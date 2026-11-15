// Dumps Ghidra's decompiler output (C) for the current program.
//
// Usage (headless):
//   -postScript DumpDecomp.java <outDir> [singleFunctionAddress] [maxSeconds]
//
// Arguments:
//   outDir                 required, folder where the .c files are written
//   singleFunctionAddress  optional, hex address (e.g. 0x08980f34). If present,
//                          only the function containing that address is dumped
//                          and its C code is also printed to the console.
//   maxSeconds             optional, hard time budget for the whole run (0 = no limit)
//
// Also writes <outDir>/functions.csv with address, size, name and output file.
// @category PSP

import java.io.File;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.List;

import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;

public class DumpDecomp extends GhidraScript {

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		if (args.length < 1) {
			println("DumpDecomp: missing output directory argument");
			return;
		}

		File outDir = new File(args[0]);
		if (!outDir.exists() && !outDir.mkdirs()) {
			println("DumpDecomp: could not create " + outDir);
			return;
		}

		String single = args.length > 1 ? args[1].trim() : "";
		long maxSeconds = 0;
		if (args.length > 2) {
			try {
				maxSeconds = Long.parseLong(args[2].trim());
			}
			catch (NumberFormatException e) {
				// keep unlimited
			}
		}

		DecompInterface decompiler = new DecompInterface();
		decompiler.setOptions(new DecompileOptions());
		if (!decompiler.openProgram(currentProgram)) {
			println("DumpDecomp: decompiler could not open the program");
			return;
		}

		long started = System.currentTimeMillis();

		if (!single.isEmpty() && !single.equalsIgnoreCase("all") && !single.equals("-")) {
			Address addr = toAddr(single);
			Function function = getFunctionAt(addr);
			if (function == null) {
				function = getFunctionContaining(addr);
			}
			if (function == null) {
				println("DumpDecomp: no function at " + single);
				decompiler.dispose();
				return;
			}
			String code = decompile(decompiler, function);
			println("==== " + function.getName() + " @ " + function.getEntryPoint() + " ====");
			println(code);
			writeFunctionFile(outDir, function, code);
			decompiler.dispose();
			return;
		}

		PrintWriter csv = new PrintWriter(new File(outDir, "functions.csv"), "UTF-8");
		csv.println("address,size,name,file");
		int done = 0;
		int failed = 0;

		List<Function> functions = new ArrayList<>();
		FunctionIterator it = currentProgram.getFunctionManager().getFunctions(true);
		while (it.hasNext()) {
			functions.add(it.next());
		}
		println("DumpDecomp: " + functions.size() + " functions found");

		for (Function function : functions) {
			if (monitor.isCancelled()) {
				break;
			}
			if (maxSeconds > 0 && (System.currentTimeMillis() - started) / 1000 > maxSeconds) {
				println("DumpDecomp: time budget reached after " + done + " functions");
				break;
			}

			String code = decompile(decompiler, function);
			if (code == null) {
				failed++;
				continue;
			}
			File out = writeFunctionFile(outDir, function, code);
			csv.println(function.getEntryPoint() + "," + function.getBody().getNumAddresses() + ","
				+ function.getName() + "," + out.getName());
			done++;
			if (done % 100 == 0) {
				println("DumpDecomp: " + done + " functions written");
			}
		}

		csv.close();
		decompiler.dispose();
		println("DumpDecomp: done, " + done + " ok / " + failed + " failed");
	}

	private String decompile(DecompInterface decompiler, Function function) {
		try {
			DecompileResults results = decompiler.decompileFunction(function, 60, monitor);
			if (results == null || !results.decompileCompleted()) {
				return null;
			}
			if (results.getDecompiledFunction() == null) {
				return null;
			}
			return results.getDecompiledFunction().getC();
		}
		catch (Exception e) {
			return null;
		}
	}

	private File writeFunctionFile(File outDir, Function function, String code) throws Exception {
		String safe = function.getName().replaceAll("[^A-Za-z0-9_.-]", "_");
		String fileName = function.getEntryPoint() + "_" + safe + ".c";
		File out = new File(outDir, fileName);
		try (PrintWriter writer = new PrintWriter(out, "UTF-8")) {
			writer.println("// " + function.getName() + " @ " + function.getEntryPoint()
				+ " (size " + function.getBody().getNumAddresses() + ")");
			writer.print(code);
		}
		return out;
	}
}

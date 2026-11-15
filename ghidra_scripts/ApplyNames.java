// Applies symbol names from a text file to the current program.
//
// Usage (headless):
//   -postScript ApplyNames.java <namesFile>
//
// namesFile format, one entry per line:
//   0x08980f34 module_start
//   0x08980ff0 user_main
//   # lines starting with '#' are ignored
//
// Existing functions get renamed (and a primary label is created). If no
// function exists at the address, a label is created instead.
// @category PSP

import java.io.BufferedReader;
import java.io.FileReader;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.SourceType;

public class ApplyNames extends GhidraScript {

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		if (args.length < 1) {
			println("ApplyNames: missing names file argument");
			return;
		}

		int renamed = 0;
		int labeled = 0;

		try (BufferedReader reader = new BufferedReader(new FileReader(args[0]))) {
			String line;
			while ((line = reader.readLine()) != null) {
				line = line.trim();
				if (line.isEmpty() || line.startsWith("#")) {
					continue;
				}

				String[] parts = line.split("\\s+", 2);
				if (parts.length < 2) {
					println("ApplyNames: skipping malformed line: " + line);
					continue;
				}

				String addressText = parts[0];
				String name = parts[1].trim();
				Address address;
				try {
					address = toAddr(addressText);
				}
				catch (Exception e) {
					println("ApplyNames: bad address: " + addressText);
					continue;
				}

				Function function = getFunctionAt(address);
				if (function != null) {
					function.setName(name, SourceType.USER_DEFINED);
					renamed++;
				}
				else {
					createLabel(address, name, true);
					labeled++;
				}
			}
		}

		println("ApplyNames: " + renamed + " functions renamed, " + labeled + " labels created");
	}
}

// module_start @ 08980f34 (size 188)

/* WARNING: Removing unreachable block (ram,0x08980fac) */
/* WARNING: Removing unreachable block (ram,0x08980f98) */
/* WARNING: Removing unreachable block (ram,0x08980fb8) */

undefined4 module_start(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  sceKernelSetCompiledSdkVersion(0x2050010);
  sceKernelSetCompilerVersion(0x30303);
  uVar1 = sceKernelCreateThread("user_main",user_main,0x20,0x40000,0x80000000,0);
  sceKernelStartThread(uVar1,param_1,param_2);
  return 0;
}


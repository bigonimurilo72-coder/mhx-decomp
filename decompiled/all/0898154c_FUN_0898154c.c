// FUN_0898154c @ 0898154c (size 248)

/* WARNING: Removing unreachable block (ram,0x08981580) */
/* WARNING: Removing unreachable block (ram,0x0898158c) */
/* WARNING: Removing unreachable block (ram,0x08981634) */
/* WARNING: Removing unreachable block (ram,0x0898163c) */

uint FUN_0898154c(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if ((DAT_089eb264 == 0) &&
     (DAT_089eb26c = sceKernelAllocPartitionMemory(2,"UserSbrk",3,0x10000,0x1000), 0 < DAT_089eb26c)
     ) {
    DAT_089eb260 = sceKernelGetBlockHeadAddr(DAT_089eb26c);
    DAT_089eb268 = DAT_089eb260 + 0x10000;
    DAT_089eb264 = DAT_089eb260;
  }
  uVar1 = DAT_089eb260;
  if (DAT_089eb264 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar3 = DAT_089eb260 + param_1;
    uVar2 = 0xffffffff;
    if ((DAT_089eb264 <= uVar3) && (uVar2 = DAT_089eb260, uVar1 = uVar3, DAT_089eb268 < uVar3)) {
      return 0xffffffff;
    }
  }
  DAT_089eb260 = uVar1;
  return uVar2;
}


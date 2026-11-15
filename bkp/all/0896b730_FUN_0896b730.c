// FUN_0896b730 @ 0896b730 (size 136)

int FUN_0896b730(int param_1)

{
  short sVar1;
  int iVar2;
  
  if (*(ushort *)(param_1 + 0x40) < 0x10) {
    iVar2 = FUN_089259b8(&DAT_08a2b3d0,0x180,0x10);
    if (iVar2 != 0) {
      sVar1 = *(short *)(param_1 + 0x40);
      *(int *)(param_1 + sVar1 * 4) = iVar2;
      *(short *)(param_1 + 0x40) = sVar1 + 1;
      FUN_0896bbd4(param_1,iVar2);
      return iVar2;
    }
  }
  return 0;
}


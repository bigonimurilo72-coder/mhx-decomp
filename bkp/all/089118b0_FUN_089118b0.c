// FUN_089118b0 @ 089118b0 (size 192)

void FUN_089118b0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_089259b8(&DAT_08a2b3d0,0x5000,0x10);
  iVar3 = 0;
  *(int *)(param_1 + 0x6c) = iVar1;
  if (0 < param_2) {
    iVar2 = 0;
    do {
      FUN_0898c314(iVar1 + iVar2,param_3,iVar3);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x14;
      iVar1 = *(int *)(param_1 + 0x6c);
    } while (iVar3 < param_2);
  }
  if (iVar3 < 0x400) {
    *(undefined1 *)(iVar1 + iVar3 * 0x14) = 0;
    iVar1 = *(int *)(param_1 + 0x6c);
  }
  *(int *)(*(int *)(param_1 + 0x4c) + 0x60) = iVar1;
  return;
}


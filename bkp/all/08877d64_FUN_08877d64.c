// FUN_08877d64 @ 08877d64 (size 208)

void FUN_08877d64(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 0x2c;
  FUN_08952de8(0,iVar2,*(undefined2 *)(param_1 + 0x66));
  FUN_08952f40(0x3f19999a,iVar2,5);
  FUN_08804544(param_1,0x10020);
  if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
    iVar1 = *(int *)(param_1 + 0xa0);
  }
  else {
    iVar1 = FUN_088407f8();
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0xa0);
    }
    else {
      FUN_0883fec8(DAT_08a27a00,0);
      iVar1 = *(int *)(param_1 + 0xa0);
    }
  }
  if (iVar1 == 0) {
    FUN_08946f10(iVar2,3);
  }
  *(undefined1 *)(param_1 + 0x31d) = 0;
  if (*(int *)(param_1 + 0x70) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x24) = 2;
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}


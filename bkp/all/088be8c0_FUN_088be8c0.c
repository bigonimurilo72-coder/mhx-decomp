// FUN_088be8c0 @ 088be8c0 (size 212)

void FUN_088be8c0(int param_1)

{
  bool bVar1;
  int iVar2;
  
  if (DAT_08a27852 == '\0') {
    iVar2 = FUN_088bf900(param_1);
    bVar1 = *(ushort *)(param_1 + 0x314) < 8;
    if (iVar2 == 1) {
      *(undefined4 *)(param_1 + 0x10) = 0x40a00000;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0x41200000;
    }
  }
  else {
    iVar2 = FUN_088bf900(param_1);
    bVar1 = *(ushort *)(param_1 + 0x314) < 8;
    if (iVar2 == 1) {
      *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0x40a00000;
    }
  }
  if (bVar1) {
    FUN_088bfbc4(param_1,1);
  }
  else {
    FUN_088bfbc4(param_1,0);
  }
  *(undefined1 *)(param_1 + 0x25) = 7;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}


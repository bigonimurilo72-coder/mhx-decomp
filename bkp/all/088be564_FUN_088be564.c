// FUN_088be564 @ 088be564 (size 216)

void FUN_088be564(int param_1)

{
  int iVar1;
  
  if (*(ushort *)(param_1 + 0x314) < 8) {
    FUN_088bfbc4(param_1,1);
  }
  else {
    FUN_088bfbc4(param_1,0);
  }
  if (DAT_08a27852 == '\0') {
    iVar1 = FUN_088bf900(param_1);
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 0x10) = 0x41700000;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
    }
  }
  else {
    iVar1 = FUN_088bf900(param_1);
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0x41700000;
    }
  }
  *(undefined1 *)(param_1 + 0x25) = 4;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}


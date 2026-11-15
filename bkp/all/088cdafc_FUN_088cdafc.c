// FUN_088cdafc @ 088cdafc (size 116)

void FUN_088cdafc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(float *)(DAT_08a27a00 + 0x2c) < *(float *)(param_1 + 0x2c) - 30.0) {
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x27) = 1;
  }
  else {
    uVar2 = FUN_088044dc(param_1);
    iVar1 = FUN_088041e8(uVar2,param_1);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  return;
}


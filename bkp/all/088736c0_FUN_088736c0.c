// FUN_088736c0 @ 088736c0 (size 96)

void FUN_088736c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(float *)(param_1 + 0x2c) < *(float *)(DAT_08a27a00 + 0x2c)) {
    uVar2 = FUN_088044dc(param_1);
    iVar1 = FUN_088041e8(uVar2,param_1);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x6c) = 1;
      *(undefined1 *)(param_1 + 0x31d) = 1;
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
  }
  return;
}


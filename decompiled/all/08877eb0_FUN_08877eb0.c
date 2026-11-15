// FUN_08877eb0 @ 08877eb0 (size 228)

void FUN_08877eb0(int param_1)

{
  int iVar1;
  float fVar2;
  
  if (*(int *)(param_1 + 0x90) == 0) {
    fVar2 = *(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c);
    if (fVar2 < 0.0) {
      fVar2 = *(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c);
    }
    if (3.0 <= fVar2) {
      *(undefined1 *)(param_1 + 0x25) = 0;
      return;
    }
    if (*(float *)(DAT_08a27a00 + 0x30) < *(float *)(param_1 + 0x30)) {
      if (*(float *)(DAT_08a27a00 + 0x30) <= *(float *)(param_1 + 0x30) - 50.0) {
        *(undefined1 *)(param_1 + 0x25) = 0;
        return;
      }
      iVar1 = FUN_088407f8();
      if (iVar1 != 0) {
        *(undefined1 *)(param_1 + 0x25) = 0;
        return;
      }
      if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
        *(undefined1 *)(param_1 + 0x25) = 0;
        return;
      }
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
      *(undefined1 *)(param_1 + 0x25) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}


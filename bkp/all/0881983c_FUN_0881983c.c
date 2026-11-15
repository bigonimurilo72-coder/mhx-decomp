// FUN_0881983c @ 0881983c (size 360)

void FUN_0881983c(int param_1)

{
  uint uVar1;
  float fVar2;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    fVar2 = *(float *)(param_1 + 0x10);
    if (fVar2 < 2.1474836e+09) {
      uVar1 = (uint)fVar2;
    }
    else {
      uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
    }
    if (0xf < uVar1) {
      fVar2 = DAT_089aa8ec + -5000.0;
      *(undefined1 *)(param_1 + 0x26) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(float *)(param_1 + 0x2c) = fVar2;
      return;
    }
    *(float *)(param_1 + 0x10) = fVar2 + DAT_089ef680;
    FUN_08804000(param_1);
    return;
  }
  if (*(byte *)(param_1 + 0x26) < 2) {
    fVar2 = *(float *)(param_1 + 0x10);
    if (fVar2 < 2.1474836e+09) {
      uVar1 = (uint)fVar2;
    }
    else {
      uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
    }
    if (0x3b < uVar1) {
      FUN_08819a10();
      return;
    }
    *(float *)(param_1 + 0x10) = fVar2 + DAT_089ef680;
  }
  return;
}


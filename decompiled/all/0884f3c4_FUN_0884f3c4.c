// FUN_0884f3c4 @ 0884f3c4 (size 148)

void FUN_0884f3c4(int param_1)

{
  uint uVar1;
  float fVar2;
  
  FUN_088073cc();
  fVar2 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar2;
  if (fVar2 < 2.1474836e+09) {
    uVar1 = (uint)fVar2;
  }
  else {
    uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
  }
  if (0x3b < uVar1) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  return;
}


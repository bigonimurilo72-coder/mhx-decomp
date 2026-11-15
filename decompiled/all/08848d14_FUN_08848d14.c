// FUN_08848d14 @ 08848d14 (size 208)

void FUN_08848d14(int param_1)

{
  bool bVar1;
  float fVar2;
  
  fVar2 = *(float *)(*(int *)(param_1 + 0xcc) + 0x18);
  if (fVar2 < 2.1474836e+09) {
    bVar1 = (int)fVar2 == 0;
  }
  else {
    bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    *(undefined1 *)(param_1 + 0x24) = 5;
    return;
  }
  if ((*(float *)(param_1 + 0x2c8) < 50.0) &&
     (fVar2 = *(float *)(param_1 + 0x2c8) + DAT_089ef680 * 2.5, *(float *)(param_1 + 0x2c8) = fVar2,
     50.0 < fVar2)) {
    *(undefined4 *)(param_1 + 0x2c8) = 0x42480000;
  }
  FUN_088073cc();
  return;
}


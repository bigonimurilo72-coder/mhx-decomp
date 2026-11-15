// FUN_08838d74 @ 08838d74 (size 104)

void FUN_08838d74(int param_1)

{
  float fVar1;
  
  FUN_088073cc();
  fVar1 = *(float *)(param_1 + 0x30) + 8.0;
  *(float *)(param_1 + 0x30) = fVar1;
  *(float *)(param_1 + 0x124) = fVar1;
  if (DAT_08a27884 + 144.0 < fVar1) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  return;
}


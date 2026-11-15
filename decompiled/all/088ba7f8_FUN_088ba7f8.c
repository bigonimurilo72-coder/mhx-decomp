// FUN_088ba7f8 @ 088ba7f8 (size 108)

void FUN_088ba7f8(int param_1)

{
  FUN_08804000();
  FUN_08804020(param_1);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_088073cc(param_1);
  if (*(float *)(param_1 + 0x30) < -20.0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}


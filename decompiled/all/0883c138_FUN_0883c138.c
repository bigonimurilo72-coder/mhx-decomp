// FUN_0883c138 @ 0883c138 (size 128)

void FUN_0883c138(int param_1)

{
  float fVar1;
  
  FUN_088073cc();
  fVar1 = *(float *)(param_1 + 0x30) - 8.0;
  *(float *)(param_1 + 0x30) = fVar1;
  *(float *)(param_1 + 0x124) = fVar1;
  if (fVar1 <= *(float *)(DAT_08a27a00 + 0x30)) {
    *(float *)(param_1 + 0x30) = *(float *)(DAT_08a27a00 + 0x30);
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(char *)(DAT_08a27a00 + 0x26) = *(char *)(DAT_08a27a00 + 0x26) + '\x01';
    FUN_0894d068(0x47,param_1 + 0x2c,0x4000);
  }
  return;
}


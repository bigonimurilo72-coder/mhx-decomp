// FUN_0883c258 @ 0883c258 (size 160)

void FUN_0883c258(int param_1)

{
  float fVar1;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0x46,param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  fVar1 = *(float *)(DAT_08a27a00 + 0x30) + 20.0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(float *)(param_1 + 0x30) = fVar1;
  *(float *)(param_1 + 0x124) = fVar1;
  FUN_08804544(param_1,0x20014);
  return;
}


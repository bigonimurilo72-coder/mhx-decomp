// FUN_08804000 @ 08804000 (size 32)

void FUN_08804000(int param_1)

{
  *(float *)(param_1 + 0x2c) =
       *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x44) * DAT_089ef680;
  return;
}


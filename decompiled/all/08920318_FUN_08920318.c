// FUN_08920318 @ 08920318 (size 52)

void FUN_08920318(int param_1,int param_2)

{
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (0x7f < param_2) {
    param_2 = 0x7f;
  }
  *(int *)(param_1 + 0x6c) = param_2;
  *(uint *)(param_1 + 0x70) = (uint)(param_2 << 0xf) / 0x7f;
  return;
}


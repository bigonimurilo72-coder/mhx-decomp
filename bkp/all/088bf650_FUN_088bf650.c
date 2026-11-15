// FUN_088bf650 @ 088bf650 (size 72)

undefined4 FUN_088bf650(float param_1,int param_2)

{
  if (*(short *)(param_2 + 0x66) == 0x4000) {
    if (param_1 < *(float *)(param_2 + 0x2c)) {
      return 1;
    }
  }
  else if (*(float *)(param_2 + 0x2c) < param_1) {
    return 1;
  }
  return 0;
}


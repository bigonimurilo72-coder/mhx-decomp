// FUN_088459ec @ 088459ec (size 72)

void FUN_088459ec(int param_1)

{
  *(char *)(DAT_08a27a00 + 0x358) = *(char *)(DAT_08a27a00 + 0x358) + -1;
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}


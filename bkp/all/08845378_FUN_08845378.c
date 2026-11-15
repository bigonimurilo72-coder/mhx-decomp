// FUN_08845378 @ 08845378 (size 96)

void FUN_08845378(int param_1)

{
  *(char *)(DAT_08a27a00 + 0x357) = *(char *)(DAT_08a27a00 + 0x357) + -1;
  FUN_088453d8(param_1);
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}


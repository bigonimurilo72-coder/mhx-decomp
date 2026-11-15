// FUN_08842cfc @ 08842cfc (size 84)

void FUN_08842cfc(int param_1)

{
  if (*(char *)(param_1 + 0x6b) == '\0') {
    *(char *)(DAT_08a27a00 + 0x350) = *(char *)(DAT_08a27a00 + 0x350) + -1;
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}


// FUN_088c7a8c @ 088c7a8c (size 56)

void FUN_088c7a8c(int param_1)

{
  if (*(char *)(param_1 + 0x7e) == '\0') {
    if (*(short *)(param_1 + 0x72) == -1) {
      *(undefined2 *)(param_1 + 0x72) = 0;
      return;
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x72) = DAT_089b373a;
  }
  return;
}


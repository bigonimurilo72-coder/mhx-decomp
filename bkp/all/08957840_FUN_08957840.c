// FUN_08957840 @ 08957840 (size 60)

void FUN_08957840(int param_1)

{
  if (*(char *)(param_1 + 0x6a) == '\0') {
    DAT_08a27858 = DAT_08a27858 | 1;
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  DAT_08a27858 = DAT_08a27858 | 2;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}


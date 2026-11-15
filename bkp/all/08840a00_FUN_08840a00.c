// FUN_08840a00 @ 08840a00 (size 52)

undefined4 FUN_08840a00(int param_1)

{
  if (((*(char *)(param_1 + 0x6c) != '\0') && (*(char *)(param_1 + 0x402) == '\0')) &&
     (*(char *)(param_1 + 0x403) == '\0')) {
    return 1;
  }
  return 0;
}


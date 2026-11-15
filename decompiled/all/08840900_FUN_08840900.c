// FUN_08840900 @ 08840900 (size 48)

undefined4 FUN_08840900(int param_1)

{
  if ((*(char *)(param_1 + 0x24) == '\x01') && ((*(uint *)(param_1 + 0x36c) & 0x4000) != 0)) {
    return 1;
  }
  return 0;
}


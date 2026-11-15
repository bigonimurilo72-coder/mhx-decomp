// FUN_08840778 @ 08840778 (size 32)

undefined4 FUN_08840778(int param_1)

{
  if (*(char *)(param_1 + 0x406) != '\0') {
    *(undefined1 *)(param_1 + 0x406) = 0;
    return 1;
  }
  return 0;
}


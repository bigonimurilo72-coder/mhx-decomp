// FUN_08840744 @ 08840744 (size 52)

undefined4 FUN_08840744(int param_1)

{
  if (*(char *)(param_1 + 0x24) == '\x02') {
    *(undefined1 *)(param_1 + 0x406) = 1;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    return 1;
  }
  return 0;
}


// FUN_089331dc @ 089331dc (size 84)

undefined4 FUN_089331dc(int param_1)

{
  if ((((param_1 != 0) && (*(char *)(param_1 + 0x68) == '\x03')) &&
      (*(char *)(param_1 + 0x69) == '\r')) && (*(char *)(param_1 + 0x24) == '\x01')) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return 1;
  }
  return 0;
}


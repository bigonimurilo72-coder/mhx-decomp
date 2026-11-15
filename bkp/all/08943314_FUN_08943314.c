// FUN_08943314 @ 08943314 (size 80)

void FUN_08943314(int param_1)

{
  if ((*(char *)(param_1 + 0x7c) != '\0') &&
     ((*(char *)(param_1 + 0x26) == '\0' || (*(char *)(param_1 + 0x26) == '\x01')))) {
    *(undefined1 *)(param_1 + 0x26) = 7;
    *(undefined2 *)(param_1 + 0xe0) = 0;
    FUN_0880701c(param_1,0xb,0,0x10);
  }
  return;
}


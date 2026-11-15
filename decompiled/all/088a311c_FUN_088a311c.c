// FUN_088a311c @ 088a311c (size 84)

void FUN_088a311c(int param_1)

{
  if (*(char *)(param_1 + 0x78) != '\0') {
    *(char *)(param_1 + 0x78) = *(char *)(param_1 + 0x78) + -1;
  }
  FUN_0880701c(param_1,9,1,0x10);
  *(undefined1 *)(param_1 + 0x25) = 8;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}


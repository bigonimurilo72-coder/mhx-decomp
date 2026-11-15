// FUN_088a30bc @ 088a30bc (size 96)

void FUN_088a30bc(int param_1)

{
  if (*(char *)(param_1 + 0x78) != '\0') {
    *(char *)(param_1 + 0x78) = *(char *)(param_1 + 0x78) + -1;
  }
  *(undefined1 *)(param_1 + 0xe4) = 10;
  FUN_0880701c(param_1,0xd,1,0x10);
  *(undefined1 *)(param_1 + 0xe4) = 0;
  *(undefined1 *)(param_1 + 0x25) = 7;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}


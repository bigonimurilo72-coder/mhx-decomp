// FUN_088aebf4 @ 088aebf4 (size 108)

void FUN_088aebf4(int param_1)

{
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_0880701c(param_1,0,0,0);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
  return;
}


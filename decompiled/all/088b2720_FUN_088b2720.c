// FUN_088b2720 @ 088b2720 (size 128)

void FUN_088b2720(int param_1)

{
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_0880701c(param_1,7,1,0);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if ((*(byte *)(param_1 + 0x26) < 2) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_0880701c(param_1,1,0,0);
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}


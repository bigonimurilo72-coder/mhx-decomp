// FUN_0886c6f0 @ 0886c6f0 (size 152)

void FUN_0886c6f0(int param_1)

{
  if (*(byte *)(param_1 + 0x26) == 0) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,1,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if ((*(byte *)(param_1 + 0x26) < 2) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_0880701c(param_1,7,0,0x10);
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}


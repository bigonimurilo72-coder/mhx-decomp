// FUN_088ea804 @ 088ea804 (size 128)

void FUN_088ea804(int param_1)

{
  if (*(byte *)(param_1 + 0x26) == 0) {
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    FUN_0880701c(param_1,0x45,1,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if ((*(byte *)(param_1 + 0x26) < 2) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_088ea978(param_1);
  }
  return;
}


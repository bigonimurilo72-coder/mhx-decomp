// FUN_08834ccc @ 08834ccc (size 108)

void FUN_08834ccc(int param_1)

{
  *(char *)(param_1 + 0x14) = *(char *)(param_1 + 0x14) + -1;
  if ((*(byte *)(param_1 + 0x14) == 0) || ((*(byte *)(param_1 + 0x14) & 0x80) != 0)) {
    *(char *)(param_1 + 0x15) = *(char *)(param_1 + 0x15) + '\x02';
    if ((&DAT_089ae0b5)[*(byte *)(param_1 + 0x15)] == -1) {
      *(undefined1 *)(param_1 + 0x15) = 0;
    }
    *(undefined *)(param_1 + 0x13) = (&DAT_089ae0b5)[*(byte *)(param_1 + 0x15)];
    *(undefined *)(param_1 + 0x14) = (&DAT_089ae0b6)[*(byte *)(param_1 + 0x15)];
  }
  return;
}


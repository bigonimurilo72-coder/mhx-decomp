// FUN_088bf59c @ 088bf59c (size 84)

void FUN_088bf59c(int param_1)

{
  if ((*(char *)(param_1 + 0x26) == '\0') && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_088bfbc4(param_1,0x2a);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  return;
}


// FUN_088bff4c @ 088bff4c (size 84)

void FUN_088bff4c(int param_1)

{
  if ((*(char *)(param_1 + 0x25) == '\f') && (*(char *)(param_1 + 0x26) == '\x02')) {
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 6;
      return;
    }
    *(undefined2 *)(param_1 + 0x316) = 8;
    return;
  }
  *(undefined2 *)(param_1 + 0x316) = 4;
  return;
}


// FUN_088763d4 @ 088763d4 (size 44)

void FUN_088763d4(int param_1)

{
  if (*(char *)(param_1 + 0x25) == '\0') {
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
    return;
  }
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  return;
}


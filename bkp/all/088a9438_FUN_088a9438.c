// FUN_088a9438 @ 088a9438 (size 244)

void FUN_088a9438(int param_1)

{
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_088040d8(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      FUN_08804544(param_1,0x30061);
      FUN_08804544(param_1,0x10024);
      FUN_0894dd34(0x49,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x3f800000;
      DAT_08a27918 = 0x41800000;
      FUN_0880701c(param_1,0x1a,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if ((*(byte *)(param_1 + 0x26) < 2) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_088a927c(param_1);
  }
  return;
}


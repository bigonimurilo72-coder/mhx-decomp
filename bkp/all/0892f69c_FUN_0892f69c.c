// FUN_0892f69c @ 0892f69c (size 244)

void FUN_0892f69c(int param_1)

{
  if (*(byte *)(param_1 + 0x26) == 0) {
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  else if ((*(byte *)(param_1 + 0x26) < 2) &&
          (FUN_088040d8(param_1),
          *(float *)(param_1 + 0x30) <=
          *(float *)(&DAT_089ba890 + (uint)*(byte *)(param_1 + 0x6b) * 4))) {
    FUN_08804544(param_1,0x1003b);
    *(undefined4 *)(param_1 + 0x30) =
         *(undefined4 *)(&DAT_089ba890 + (uint)*(byte *)(param_1 + 0x6b) * 4);
    DAT_08a27910 = 0;
    DAT_08a27914 = 0x40000000;
    DAT_08a27918 = 0x41000000;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    FUN_0894dd34(10,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
  }
  return;
}


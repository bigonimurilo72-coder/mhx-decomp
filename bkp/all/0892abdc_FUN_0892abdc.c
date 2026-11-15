// FUN_0892abdc @ 0892abdc (size 136)

void FUN_0892abdc(int param_1)

{
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffe;
    FUN_0880701c(param_1,2,0,0x10);
    *(undefined1 *)(param_1 + 0x25) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
    FUN_0883fe28(*(float *)(DAT_08a27a00 + 0x2c) + 40.0,DAT_08a27a00,0x4000);
  }
  FUN_08807100(param_1);
  return;
}


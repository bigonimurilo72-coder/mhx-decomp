// FUN_0892f3b0 @ 0892f3b0 (size 156)

void FUN_0892f3b0(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 3;
  *(undefined1 *)(param_1 + 0x69) = 6;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
    FUN_0880b30c(0x41a00000,0x437a0000,0x41200000,param_1,param_1 + 0x324,param_1 + 0x2c);
  }
  else {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffe;
  }
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}


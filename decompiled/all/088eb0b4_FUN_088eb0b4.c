// FUN_088eb0b4 @ 088eb0b4 (size 176)

void FUN_088eb0b4(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x97;
  *(undefined1 *)(param_1 + 0x6a) = 6;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  FUN_08806918(param_1);
  FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,
               *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xc4),6);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}


// FUN_088d0ebc @ 088d0ebc (size 128)

void FUN_088d0ebc(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 3;
  *(undefined1 *)(param_1 + 0x69) = 0x80;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  FUN_08806b68(param_1);
  FUN_08807364(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x6b) * '\n';
  return;
}


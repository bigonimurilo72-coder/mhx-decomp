// FUN_0888bd04 @ 0888bd04 (size 168)

void FUN_0888bd04(int param_1)

{
  *(char *)(param_1 + 0x70) = *(char *)(param_1 + 0x70) + '\x01';
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x70) & 1;
  if (*(char *)(param_1 + 0x25) == '\0') {
    FUN_088041b4(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      *(undefined1 *)(param_1 + 0x25) = 1;
      FUN_0880701c(param_1,(uint)*(byte *)(param_1 + 0x6b) * 2 + 1,1,0x10);
    }
  }
  else if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  FUN_08807100(param_1);
  return;
}


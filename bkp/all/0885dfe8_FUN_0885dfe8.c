// FUN_0885dfe8 @ 0885dfe8 (size 88)

void FUN_0885dfe8(int param_1)

{
  FUN_08807100();
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined1 *)(param_1 + 0x25) = 2;
    FUN_0880701c(param_1,7,1,0x10);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  }
  return;
}


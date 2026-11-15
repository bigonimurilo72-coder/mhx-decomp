// FUN_088b2320 @ 088b2320 (size 132)

void FUN_088b2320(int param_1)

{
  FUN_088078bc();
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_0880701c(param_1,0x18,1,0);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if ((*(byte *)(param_1 + 0x26) < 2) && (*(char *)(param_1 + 0xdb) != '\0')) {
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  FUN_08807100(param_1);
  return;
}


// FUN_088930f4 @ 088930f4 (size 108)

void FUN_088930f4(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_088078bc();
  if ((uVar1 & 1) != 0) {
    FUN_08804544(param_1,0x3003a);
  }
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 2;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_08893224(param_1);
  FUN_08807100(param_1);
  return;
}


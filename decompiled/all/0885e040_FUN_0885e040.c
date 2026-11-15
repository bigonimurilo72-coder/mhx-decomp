// FUN_0885e040 @ 0885e040 (size 164)

void FUN_0885e040(int param_1)

{
  FUN_08807100();
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined1 *)(param_1 + 0x25) = 3;
    FUN_0880701c(param_1,8,0,0x10);
    *(undefined4 *)(param_1 + 0x48) = 0x40200000;
    *(undefined4 *)(param_1 + 0x54) = 0xbe4ccccd;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0xbf800000;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_08804544(param_1,0x10092);
  }
  return;
}


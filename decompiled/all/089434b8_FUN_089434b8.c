// FUN_089434b8 @ 089434b8 (size 144)

void FUN_089434b8(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x76) == '\x01') {
    DAT_08a323e4 = 0;
    iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),9);
    *(undefined4 *)(DAT_08a27a00 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
    *(undefined4 *)(DAT_08a27a00 + 0x30) = *(undefined4 *)(iVar1 + 0x34);
    *(undefined4 *)(DAT_08a27a00 + 0x34) = 0;
    FUN_088406c8(DAT_08a27a00);
    FUN_08962fd8(*(undefined4 *)(DAT_08a27a00 + 0xc4),0);
  }
  *(undefined1 *)(param_1 + 0x76) = 0;
  return;
}


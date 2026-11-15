// FUN_088d7590 @ 088d7590 (size 180)

void FUN_088d7590(int param_1)

{
  uint uVar1;
  
  FUN_08807100();
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined1 *)(param_1 + 0x31d) = 1;
    FUN_0880701c(param_1,0,0,0x10);
    *(undefined1 *)(param_1 + 0x25) = 3;
    *(undefined4 *)(param_1 + 0x10) = 0x42b40000;
  }
  uVar1 = FUN_088078bc(param_1);
  if ((uVar1 & 0x10) == 0) {
    if ((uVar1 & 1) != 0) {
      FUN_08804544(param_1,0x10049);
    }
  }
  else {
    DAT_08a27910 = 0;
    DAT_08a27914 = 0;
    DAT_08a27918 = 0;
    if (*(int *)(param_1 + 0x94) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x70) = 1;
    }
  }
  return;
}


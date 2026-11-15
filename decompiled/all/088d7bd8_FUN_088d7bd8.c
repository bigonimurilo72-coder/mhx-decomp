// FUN_088d7bd8 @ 088d7bd8 (size 100)

void FUN_088d7bd8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),2);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x38);
  if (*(char *)(*(int *)(param_1 + 0x70) + 0x31d) == '\0') {
    *(undefined1 *)(param_1 + 0x31d) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x31d) = 1;
  }
  return;
}


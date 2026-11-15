// FUN_0894f958 @ 0894f958 (size 116)

void FUN_0894f958(int param_1)

{
  int iVar1;
  
  FUN_088041b4();
  if ((*(char *)(param_1 + 0x71) != '\0') &&
     (*(char *)(param_1 + 0x70) = *(char *)(param_1 + 0x70) + '\x01',
     *(char *)(param_1 + 0x70) == *(char *)(param_1 + 0x71))) {
    *(undefined1 *)(param_1 + 0x70) = 0;
    *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) ^ 1;
  }
  iVar1 = FUN_088041e8(0x41200000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}


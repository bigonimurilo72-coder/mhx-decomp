// FUN_089400dc @ 089400dc (size 80)

void FUN_089400dc(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_088078bc();
  if ((uVar1 & 1) != 0) {
    FUN_08804544(param_1,0x10086);
  }
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
  return;
}


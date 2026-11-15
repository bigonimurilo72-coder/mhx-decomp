// FUN_08900f94 @ 08900f94 (size 120)

void FUN_08900f94(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_088078bc();
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_0880701c(param_1,0x36,1,0);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if ((*(byte *)(param_1 + 0x26) < 2) && ((uVar1 & 1) != 0)) {
    FUN_08804544(param_1,0x300b4);
  }
  return;
}


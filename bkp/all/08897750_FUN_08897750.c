// FUN_08897750 @ 08897750 (size 180)

void FUN_08897750(int param_1)

{
  uint uVar1;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_0880701c(param_1,0x2f,1,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if ((*(byte *)(param_1 + 0x26) < 2) && (uVar1 = FUN_088078bc(param_1), (uVar1 & 0x10) != 0))
  {
    DAT_08a27910 = 0;
    DAT_08a27914 = 0x40000000;
    DAT_08a27918 = 0x41f00000;
    FUN_08804544(param_1,0x1003b);
    FUN_08804544(param_1,0x30056);
  }
  return;
}


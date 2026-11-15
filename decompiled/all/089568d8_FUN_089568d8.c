// FUN_089568d8 @ 089568d8 (size 92)

void FUN_089568d8(int param_1)

{
  uint uVar1;
  
  *(undefined4 *)(param_1 + 0x70) = 0;
  uVar1 = FUN_08821578(&DAT_08a27828);
  if ((uVar1 & 4) == 0) {
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0x42960000;
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}


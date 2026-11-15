// FUN_08912834 @ 08912834 (size 40)

void FUN_08912834(int param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = (&DAT_089b56c8)[param_2];
  *(undefined4 *)(param_1 + 0x6c) = param_3;
  *(undefined1 *)(param_1 + 0x74) = uVar1;
  *(undefined4 *)(param_1 + 0x70) = param_4;
  return;
}


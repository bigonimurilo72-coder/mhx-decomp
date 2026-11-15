// FUN_0897d6d4 @ 0897d6d4 (size 44)

void FUN_0897d6d4(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_3 + 0x104);
  uVar2 = *(undefined4 *)(param_3 + 0x108);
  *param_1 = *(undefined4 *)(param_3 + 0x100);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return;
}


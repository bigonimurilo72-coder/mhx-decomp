// FUN_0891ff44 @ 0891ff44 (size 108)

undefined4 FUN_0891ff44(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  FUN_0891f984();
  uVar1 = FUN_0891ffb0(param_1,param_2,param_3);
  *(undefined4 *)(param_1 + 0x2c) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_0891f9ac();
  return uVar1;
}


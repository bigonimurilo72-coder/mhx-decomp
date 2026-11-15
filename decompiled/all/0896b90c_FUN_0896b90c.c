// FUN_0896b90c @ 0896b90c (size 96)

undefined4 FUN_0896b90c(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x158) != 0) {
      *(undefined4 *)(param_2 + 0x158) = 0;
    }
    uVar1 = FUN_08980a1c(&DAT_08a27a18,param_3);
    *(undefined4 *)(param_2 + 0x158) = uVar1;
    return 1;
  }
  return 0;
}


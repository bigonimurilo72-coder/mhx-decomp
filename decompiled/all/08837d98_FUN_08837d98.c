// FUN_08837d98 @ 08837d98 (size 44)

undefined4 FUN_08837d98(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    uVar1 = uVar1 + 1;
    if (*(int *)(param_1 + 0x334) == param_2) {
      return 1;
    }
    param_1 = param_1 + 4;
  } while (uVar1 < 8);
  return 0;
}


// FUN_08927a08 @ 08927a08 (size 120)

void FUN_08927a08(undefined4 param_1,undefined4 *param_2)

{
  float fVar1;
  undefined4 uVar2;
  
  fVar1 = (float)FUN_0898193c();
  uVar2 = FUN_08981a70(param_1);
  param_2[1] = 0;
  *param_2 = 0x3f800000;
  param_2[2] = 0;
  param_2[4] = 0;
  param_2[5] = uVar2;
  param_2[6] = fVar1;
  param_2[8] = 0;
  param_2[9] = -fVar1;
  param_2[10] = uVar2;
  return;
}


// FUN_08927a80 @ 08927a80 (size 120)

void FUN_08927a80(undefined4 param_1,undefined4 *param_2)

{
  float fVar1;
  undefined4 uVar2;
  
  fVar1 = (float)FUN_0898193c();
  uVar2 = FUN_08981a70(param_1);
  *param_2 = uVar2;
  param_2[1] = 0;
  param_2[2] = -fVar1;
  param_2[4] = 0;
  param_2[6] = 0;
  param_2[5] = 0x3f800000;
  param_2[8] = fVar1;
  param_2[9] = 0;
  param_2[10] = uVar2;
  return;
}


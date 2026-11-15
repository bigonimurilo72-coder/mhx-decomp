// FUN_089288b4 @ 089288b4 (size 276)

void FUN_089288b4(float *param_1,undefined4 param_2,int param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  
  FUN_08926644();
  fVar3 = 1.0 / param_1[3];
  pfVar2 = param_1 + 4;
  *param_1 = *param_1 * fVar3;
  param_1[1] = param_1[1] * fVar3;
  param_1[2] = param_1[2] * fVar3;
  FUN_08926644(pfVar2,param_2,param_3 + 0x10);
  fVar3 = 1.0 / param_1[7];
  pfVar1 = param_1 + 8;
  *pfVar2 = *pfVar2 * fVar3;
  param_1[5] = param_1[5] * fVar3;
  param_1[6] = param_1[6] * fVar3;
  FUN_08926644(pfVar1,param_2,param_3 + 0x20);
  fVar3 = 1.0 / param_1[0xb];
  *pfVar1 = *pfVar1 * fVar3;
  param_1[9] = param_1[9] * fVar3;
  param_1[10] = param_1[10] * fVar3;
  *param_4 = fVar3;
  return;
}


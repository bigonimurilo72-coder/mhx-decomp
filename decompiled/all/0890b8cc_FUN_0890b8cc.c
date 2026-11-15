// FUN_0890b8cc @ 0890b8cc (size 700)

undefined4
FUN_0890b8cc(float param_1,float param_2,float *param_3,float *param_4,float *param_5,float *param_6
            )

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  fVar3 = (float)FUN_08926224(param_5);
  if (fVar3 == 0.0) {
    uVar2 = FUN_0890bb8c(param_1,param_2,param_3,param_4,param_6);
    return uVar2;
  }
  local_40 = *param_5 + *param_4;
  param_2 = param_1 + param_2;
  local_3c = param_5[1] + param_4[1];
  local_38 = param_5[2] + param_4[2];
  local_34 = param_5[3] + param_4[3];
  iVar1 = FUN_08909a48(param_2,param_4,&local_40,param_3,param_6);
  if (iVar1 != 0) {
    fVar3 = *param_3;
    fVar4 = param_3[1];
    fVar5 = param_3[2];
    if (param_2 == 0.0) {
      *param_6 = fVar3;
      param_6[1] = param_3[1];
      fVar3 = param_3[2];
      param_6[3] = 1.0;
      param_6[2] = fVar3;
    }
    else {
      *param_6 = fVar3 + ((*param_6 - fVar3) * param_1) / param_2;
      param_6[1] = param_3[1] + ((param_6[1] - fVar4) * param_1) / param_2;
      fVar3 = param_3[2];
      param_6[3] = 1.0;
      param_6[2] = fVar3 + ((param_6[2] - fVar5) * param_1) / param_2;
    }
    return 1;
  }
  fVar3 = (float)FUN_08909034(param_3,param_4,&local_40);
  if (param_2 * param_2 < fVar3) {
    return 0;
  }
  *param_6 = *param_4 + *param_5 * 0.5;
  param_6[1] = param_4[1] + param_5[1] * 0.5;
  fVar3 = param_5[2];
  fVar4 = param_4[2];
  param_6[3] = 1.0;
  param_6[2] = fVar4 + fVar3 * 0.5;
  return 1;
}


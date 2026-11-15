// FUN_0890abac @ 0890abac (size 348)

undefined4
FUN_0890abac(float param_1,float param_2,float *param_3,undefined4 *param_4,undefined4 *param_5,
            float *param_6)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_30 [6];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pfVar1 = local_30;
  local_30[0] = *param_3;
  local_30[1] = param_3[1];
  local_30[2] = param_3[2];
  local_30[3] = param_3[3];
  local_30[4] = (float)*param_4;
  local_30[5] = (float)param_4[1];
  local_18 = param_4[2];
  local_14 = param_4[3];
  local_10 = *param_5;
  local_c = param_5[1];
  local_8 = param_5[2];
  local_4 = param_5[3];
  fVar10 = *param_6;
  fVar11 = param_6[1];
  fVar9 = param_6[2];
  fVar4 = -1.0;
  iVar2 = 0;
  fVar8 = param_6[3];
  do {
    fVar6 = *pfVar1;
    fVar7 = pfVar1[2];
    fVar5 = fVar6 * fVar6 + fVar7 * fVar7;
    if ((((fVar5 <= param_1 * param_1) && (fVar3 = pfVar1[1], 0.0 <= fVar3)) && (fVar3 <= param_2))
       && ((fVar4 == -1.0 || (fVar5 < fVar4)))) {
      fVar8 = 1.0;
      fVar4 = fVar5;
      fVar9 = fVar7;
      fVar10 = fVar6;
      fVar11 = fVar3;
    }
    iVar2 = iVar2 + 1;
    pfVar1 = pfVar1 + 4;
  } while (iVar2 < 3);
  *param_6 = fVar10;
  param_6[1] = fVar11;
  param_6[2] = fVar9;
  param_6[3] = fVar8;
  if (fVar4 != -1.0) {
    return 1;
  }
  return 0;
}


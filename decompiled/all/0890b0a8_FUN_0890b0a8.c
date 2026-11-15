// FUN_0890b0a8 @ 0890b0a8 (size 308)

undefined4
FUN_0890b0a8(float param_1,float *param_2,undefined4 *param_3,undefined4 *param_4,float *param_5)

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
  float local_30 [6];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pfVar1 = local_30;
  local_30[0] = *param_2;
  local_30[1] = param_2[1];
  local_30[2] = param_2[2];
  local_30[3] = param_2[3];
  local_30[4] = (float)*param_3;
  local_30[5] = (float)param_3[1];
  local_18 = param_3[2];
  local_14 = param_3[3];
  local_10 = *param_4;
  local_c = param_4[1];
  local_8 = param_4[2];
  local_4 = param_4[3];
  fVar9 = *param_5;
  fVar7 = param_5[1];
  fVar8 = param_5[2];
  fVar10 = -1.0;
  iVar2 = 0;
  fVar6 = param_5[3];
  do {
    fVar3 = *pfVar1;
    fVar5 = pfVar1[2];
    fVar4 = fVar3 * fVar3 + fVar5 * fVar5;
    if (fVar4 <= param_1 * param_1) {
      if (fVar10 == -1.0) {
        fVar7 = pfVar1[1];
      }
      else {
        if (fVar10 <= fVar4) goto LAB_0890b1a0;
        fVar7 = pfVar1[1];
      }
      fVar6 = 1.0;
      fVar8 = fVar5;
      fVar9 = fVar3;
      fVar10 = fVar4;
    }
LAB_0890b1a0:
    iVar2 = iVar2 + 1;
    pfVar1 = pfVar1 + 4;
    if (2 < iVar2) {
      *param_5 = fVar9;
      param_5[1] = fVar7;
      param_5[2] = fVar8;
      param_5[3] = fVar6;
      if (fVar10 != -1.0) {
        return 1;
      }
      return 0;
    }
  } while( true );
}


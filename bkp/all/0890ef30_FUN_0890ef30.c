// FUN_0890ef30 @ 0890ef30 (size 952)

undefined4
FUN_0890ef30(float param_1,float param_2,float param_3,float *param_4,float *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_30 [3];
  undefined4 local_24;
  
  local_30[0] = *param_5 - *param_4;
  fVar9 = 0.0;
  local_30[1] = 0.0;
  local_24 = 0;
  local_30[2] = param_5[2] - param_4[2];
  fVar1 = (float)FUN_089261d4(local_30);
  if (fVar1 <= param_1 + param_2) {
    fVar3 = param_5[1];
    fVar6 = param_4[1];
    fVar2 = fVar3 + param_3;
    if (fVar2 < fVar6 - param_1) {
      return 0;
    }
    if (fVar6 + param_1 < fVar3) {
      return 0;
    }
    fVar5 = param_1 * param_1;
    if (fVar2 < fVar6) {
      fVar4 = fVar5 - (fVar6 - fVar2) * (fVar6 - fVar2);
      if (fVar4 < 0.0) {
        return 0;
      }
      if (fVar4 == 0.0) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = SQRT(fVar4);
      }
    }
    else {
      if (fVar3 <= fVar6) goto LAB_0890f04c;
      fVar4 = fVar5 - (fVar6 - fVar3) * (fVar6 - fVar3);
      if (fVar4 < 0.0) {
        return 0;
      }
      if (fVar4 == 0.0) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = SQRT(fVar4);
      }
    }
    if (fVar1 <= param_2 + fVar4) {
LAB_0890f04c:
      fVar4 = *param_5;
      fVar1 = *param_4;
      fVar7 = (fVar3 - fVar6) * (fVar3 - fVar6);
      fVar8 = (fVar4 - param_2) - fVar1;
      fVar8 = fVar8 * fVar8;
      fVar3 = (fVar4 + param_2) - fVar1;
      param_3 = param_3 * 0.5;
      if (fVar5 < fVar8 + fVar7) {
        fVar2 = param_5[1];
      }
      else {
        fVar7 = fVar3 * fVar3 + fVar7;
        if (fVar7 <= fVar5) {
          if (fVar8 + (fVar2 - fVar6) * (fVar2 - fVar6) <= fVar5) {
            if (fVar7 <= fVar5) {
              *param_6 = fVar4;
              param_6[1] = param_5[1] + param_3;
              param_6[2] = param_5[2];
              return 1;
            }
            fVar2 = param_5[1];
          }
          else {
            fVar2 = param_5[1];
          }
        }
        else {
          fVar2 = param_5[1];
        }
      }
      fVar3 = param_2 * param_2 + param_3 * param_3;
      if (fVar3 == 0.0) {
        fVar3 = 0.0;
      }
      else {
        fVar3 = SQRT(fVar3);
      }
      if (param_1 + fVar3 == 0.0) {
        fVar2 = 0.0;
        param_1 = 0.0;
        fVar3 = fVar9;
      }
      else {
        param_1 = param_1 / (param_1 + fVar3);
        fVar3 = (*param_5 - fVar1) * param_1;
        fVar9 = ((fVar2 + param_3) - fVar6) * param_1;
        fVar2 = (param_5[2] - param_4[2]) * param_1;
        param_1 = (param_5[3] - param_4[3]) * param_1;
      }
      *param_6 = fVar1 + fVar3;
      param_6[1] = param_4[1] + fVar9;
      param_6[2] = param_4[2] + fVar2;
      param_6[3] = param_4[3] + param_1;
      return 1;
    }
  }
  return 0;
}


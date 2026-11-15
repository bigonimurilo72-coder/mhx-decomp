// FUN_0890f2ec @ 0890f2ec (size 584)

undefined4
FUN_0890f2ec(float param_1,float param_2,float param_3,float param_4,float *param_5,float *param_6,
            float *param_7)

{
  float fVar1;
  float fVar2;
  float local_40 [3];
  undefined4 local_34;
  
  local_40[0] = *param_6 - *param_5;
  local_40[1] = 0.0;
  local_34 = 0;
  local_40[2] = param_6[2] - param_5[2];
  fVar1 = (float)FUN_089261d4(local_40);
  param_3 = param_1 + param_3;
  if (fVar1 <= param_3) {
    if ((param_6[1] <= param_5[1] + param_2) && (param_5[1] <= param_6[1] + param_4)) {
      fVar2 = param_2 + param_4;
      fVar1 = *param_5;
      if (param_3 == 0.0) {
        if (fVar2 == 0.0) {
          *param_7 = fVar1;
          param_7[1] = param_5[1];
          fVar1 = param_5[2];
          param_7[3] = 1.0;
          param_7[2] = fVar1;
        }
        else {
          *param_7 = fVar1;
          fVar1 = param_5[1] + param_2 * 0.5;
          param_7[1] = fVar1 + ((param_6[1] + param_4 * 0.5) - fVar1) * (param_2 / fVar2);
          fVar1 = param_5[2];
          param_7[3] = 1.0;
          param_7[2] = fVar1;
        }
      }
      else {
        param_1 = param_1 / param_3;
        fVar1 = fVar1 + (*param_6 - fVar1) * param_1;
        if (fVar2 == 0.0) {
          *param_7 = fVar1;
          param_7[1] = param_5[1];
          fVar2 = param_5[2];
          fVar1 = param_6[2];
          param_7[3] = 1.0;
          param_7[2] = fVar2 + (fVar1 - fVar2) * param_1;
        }
        else {
          *param_7 = fVar1;
          fVar1 = param_5[1] + param_2 * 0.5;
          param_7[1] = fVar1 + ((param_6[1] + param_4 * 0.5) - fVar1) * (param_2 / fVar2);
          fVar1 = param_5[2];
          fVar2 = param_6[2];
          param_7[3] = 1.0;
          param_7[2] = fVar1 + (fVar2 - fVar1) * param_1;
        }
      }
      return 1;
    }
  }
  return 0;
}


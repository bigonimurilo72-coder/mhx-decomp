// FUN_089091ec @ 089091ec (size 480)

undefined4 FUN_089091ec(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_30 = *param_1;
  local_50 = *param_4 - local_30;
  local_2c = param_1[1];
  local_4c = param_4[1] - local_2c;
  local_28 = param_1[2];
  local_48 = param_4[2] - local_28;
  local_24 = param_1[3];
  local_44 = param_4[3] - local_24;
  local_40 = *param_2 - local_30;
  local_3c = param_2[1] - local_2c;
  local_38 = param_2[2] - local_28;
  local_34 = param_2[3] - local_24;
  local_30 = *param_3 - local_30;
  local_2c = param_3[1] - local_2c;
  local_28 = param_3[2] - local_28;
  local_24 = param_3[3] - local_24;
  fVar1 = (float)FUN_089264a8(&local_40,&local_40);
  fVar2 = (float)FUN_089264a8(&local_30,&local_30);
  fVar3 = (float)FUN_089264a8(&local_40,&local_30);
  fVar4 = (float)FUN_089264a8(&local_50,&local_40);
  fVar5 = (float)FUN_089264a8(&local_50,&local_30);
  fVar6 = 1.0 / (fVar1 * fVar2 - fVar3 * fVar3);
  fVar2 = fVar6 * (fVar4 * fVar2 - fVar5 * fVar3);
  fVar6 = fVar6 * (fVar5 * fVar1 - fVar4 * fVar3);
  if (((0.0 <= fVar2) && (0.0 <= fVar6)) && (fVar2 + fVar6 <= 1.0)) {
    return 1;
  }
  return 0;
}


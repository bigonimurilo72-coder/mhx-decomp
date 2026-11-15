// FUN_0890dad0 @ 0890dad0 (size 532)

undefined4 FUN_0890dad0(float param_1,float param_2,float *param_3)

{
  float *in_t0;
  float *in_t1;
  float *in_t2;
  float fVar1;
  float fVar2;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  
  local_50 = *in_t0;
  local_4c = in_t0[1];
  local_48 = in_t0[2];
  local_44 = in_t0[3];
  local_44 = (float)FUN_089264a8(in_t0);
  local_44 = -local_44;
  local_30 = (float)FUN_089264a8(&local_50,param_3);
  local_30 = local_30 + local_44;
  local_40 = *param_3;
  local_3c = param_3[1] + param_2;
  local_38 = param_3[2];
  local_34 = 0;
  local_2c = (float)FUN_089264a8(&local_50,&local_40);
  local_2c = local_2c + local_44;
  if (local_30 <= local_2c) {
    local_40 = *param_3;
    local_3c = param_3[1];
    local_38 = param_3[2];
    in_t2[1] = 0.0;
    local_34 = 0;
    fVar2 = local_40 - *in_t0 * local_30;
    fVar1 = local_30;
  }
  else {
    in_t2[1] = -param_2;
    fVar2 = local_40 - *in_t0 * local_2c;
    fVar1 = local_2c;
  }
  *in_t1 = fVar2;
  in_t1[1] = local_3c - in_t0[1] * fVar1;
  fVar2 = in_t0[2];
  in_t1[3] = 1.0;
  in_t1[2] = local_38 - fVar2 * fVar1;
  fVar1 = (float)FUN_089264a8(in_t0,in_t0);
  fVar2 = *in_t0;
  param_1 = SQRT((fVar2 * fVar2 + in_t0[2] * in_t0[2]) / fVar1) * param_1;
  *in_t2 = *in_t1 + fVar2 * param_1;
  in_t2[1] = in_t1[1] + in_t0[1] * param_1 + in_t2[1];
  fVar2 = in_t0[2];
  fVar1 = in_t1[2];
  in_t2[3] = 1.0;
  in_t2[2] = fVar1 + fVar2 * param_1;
  return 1;
}


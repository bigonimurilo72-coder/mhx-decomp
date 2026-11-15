// FUN_0890af44 @ 0890af44 (size 356)

undefined4 FUN_0890af44(undefined4 param_1,float param_2,float *param_3)

{
  float *in_t0;
  float *in_t1;
  float *in_t2;
  float fVar1;
  float fVar2;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  
  local_50 = 0;
  local_4c = 0x3f800000;
  local_48 = 0;
  local_44 = 0x3f800000;
  local_40 = *in_t0;
  local_3c = in_t0[1];
  local_38 = in_t0[2];
  local_34 = in_t0[3];
  local_34 = (float)FUN_089264a8(in_t0);
  local_34 = -local_34;
  fVar1 = (float)FUN_089264a8(&local_50,in_t0);
  local_30 = *param_3;
  local_2c = param_3[1];
  local_28 = param_3[2];
  if (fVar1 < 0.0) {
    local_2c = local_2c + param_2;
  }
  local_24 = 0x3f800000;
  fVar1 = (float)FUN_089264a8(&local_40,&local_30);
  fVar1 = fVar1 + local_34;
  local_30 = local_30 - *in_t0 * fVar1;
  *in_t1 = local_30;
  in_t1[1] = local_2c - in_t0[1] * fVar1;
  fVar2 = in_t0[2];
  in_t1[3] = 1.0;
  in_t1[2] = local_28 - fVar2 * fVar1;
  *in_t2 = local_30;
  in_t2[1] = in_t1[1];
  fVar1 = in_t1[2];
  in_t2[3] = 1.0;
  in_t2[2] = fVar1;
  return 1;
}


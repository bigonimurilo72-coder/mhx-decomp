// FUN_0890ae28 @ 0890ae28 (size 284)

undefined4 FUN_0890ae28(float param_1,float *param_2)

{
  float *in_t0;
  float *in_t1;
  float *in_t2;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_30 = *in_t0;
  local_2c = in_t0[1];
  local_28 = in_t0[2];
  local_24 = in_t0[3];
  local_24 = (float)FUN_089264a8(in_t0);
  local_24 = -local_24;
  fVar1 = (float)FUN_089264a8(&local_30,param_2);
  fVar1 = fVar1 + local_24;
  fVar2 = *param_2 - *in_t0 * fVar1;
  *in_t1 = fVar2;
  in_t1[1] = param_2[1] - in_t0[1] * fVar1;
  fVar4 = in_t0[2];
  fVar3 = param_2[2];
  in_t1[3] = 1.0;
  in_t1[2] = fVar3 - fVar4 * fVar1;
  *in_t2 = fVar2 + *in_t0 * param_1;
  in_t2[1] = in_t1[1] + in_t0[1] * param_1;
  fVar2 = in_t0[2];
  fVar1 = in_t1[2];
  in_t2[3] = 1.0;
  in_t2[2] = fVar1 + fVar2 * param_1;
  return 1;
}


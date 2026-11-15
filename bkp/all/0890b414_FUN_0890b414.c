// FUN_0890b414 @ 0890b414 (size 280)

undefined4
FUN_0890b414(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  float fVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_40 = *param_5;
  local_3c = param_5[1];
  local_38 = param_5[2];
  local_34 = (float)FUN_089264a8(param_5,param_4);
  local_34 = -local_34;
  iVar1 = FUN_089095bc(&local_40,param_2,param_3,&local_30);
  if ((iVar1 != 0) &&
     (fVar2 = (float)FUN_0892630c(param_4,&local_30), fVar2 - param_1 * param_1 <= 0.0)) {
    *param_6 = local_30;
    param_6[1] = local_2c;
    param_6[2] = local_28;
    param_6[3] = 0x3f800000;
    return 1;
  }
  return 0;
}


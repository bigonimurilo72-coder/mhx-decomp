// FUN_0890e150 @ 0890e150 (size 968)

undefined4
FUN_0890e150(float param_1,float *param_2,undefined4 param_3,float *param_4,float *param_5,
            float *param_6,float *param_7,float *param_8)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  
  local_90 = *param_7;
  local_8c = param_7[1];
  local_88 = param_7[2];
  local_84 = param_7[3];
  local_84 = (float)FUN_089264a8(param_7,param_4);
  local_84 = -local_84;
  fVar2 = (float)FUN_089264a8(&local_90,param_3);
  fVar3 = (float)FUN_089264a8(&local_90,&local_90);
  fVar4 = (float)FUN_089264a8(param_3,param_3);
  if (fVar2 * fVar2 == fVar4 * fVar3) {
    fVar2 = (float)FUN_089264a8(&local_90,param_2);
    if (fVar2 + local_84 == 0.0) {
      iVar1 = FUN_089091ec(param_4,param_5,param_6,param_2);
      if (iVar1 == 0) {
        local_50 = *param_2;
        local_70 = *param_4 - local_50;
        local_4c = param_2[1];
        local_48 = param_2[2];
        local_6c = param_4[1] - local_4c;
        local_68 = param_4[2] - local_48;
        local_60 = *param_5 - local_50;
        local_5c = param_5[1] - local_4c;
        local_64 = 0x3f800000;
        local_58 = param_5[2] - local_48;
        local_50 = *param_6 - local_50;
        local_4c = param_6[1] - local_4c;
        local_48 = param_6[2] - local_48;
        local_54 = 0x3f800000;
        local_44 = 0x3f800000;
        iVar1 = FUN_0890b52c(param_1,&local_70,&local_60,&local_50,param_8);
        if ((iVar1 == 0) &&
           (iVar1 = FUN_0890b0a8(param_1,&local_70,&local_60,&local_50,param_8), iVar1 == 0)) {
          return 0;
        }
        *param_8 = *param_8 + *param_2;
        param_8[1] = param_8[1] + param_2[1];
        param_8[2] = param_8[2] + param_2[2];
      }
      return 1;
    }
  }
  else {
    fVar2 = (float)FUN_089264a8(&local_90,param_2);
    if (fVar2 + local_84 < 0.0) {
      local_90 = -local_90;
      local_8c = -local_8c;
      local_88 = -local_88;
    }
    FUN_089264f8(&local_80,param_3,&local_90);
    FUN_089264f8(&local_80,param_3,&local_80);
    FUN_089260d0(&local_80,&local_80);
    local_80 = local_80 * param_1;
    local_7c = local_7c * param_1;
    local_78 = local_78 * param_1;
    local_74 = local_74 * param_1;
    iVar1 = FUN_089096f0(param_2,&local_80,param_4,param_5,param_6,param_7,param_8,0);
    if ((iVar1 != 0) ||
       (iVar1 = FUN_0890b62c(param_1,param_4,param_5,param_6,param_2,param_3,param_8), iVar1 != 0))
    {
      return 1;
    }
  }
  return 0;
}


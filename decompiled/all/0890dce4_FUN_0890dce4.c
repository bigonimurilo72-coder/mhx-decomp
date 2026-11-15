// FUN_0890dce4 @ 0890dce4 (size 1132)

undefined4
FUN_0890dce4(float param_1,undefined4 param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6,float *param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [16];
  undefined4 local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined1 auStack_b0 [64];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 *local_3c;
  
  local_130 = *param_7;
  local_12c = param_7[1];
  local_128 = param_7[2];
  local_124 = param_7[3];
  local_124 = (float)FUN_089264a8(param_7,param_4);
  local_124 = -local_124;
  fVar3 = (float)FUN_089264a8(&local_130,param_3);
  fVar4 = (float)FUN_089264a8(&local_130,&local_130);
  fVar5 = (float)FUN_089264a8(param_3,param_3);
  local_40 = param_8;
  if (fVar3 * fVar3 == fVar5 * fVar4) {
    fVar3 = (float)FUN_089264a8(&local_130,param_2);
    if (fVar3 + local_124 == 0.0) {
      iVar2 = FUN_089091ec(param_4,param_5,param_6,param_2);
      if (iVar2 == 0) {
        local_b8 = *(float *)(param_3 + 4);
        local_3c = &local_50;
        if ((local_b8 == 0.0) && (*(float *)(param_3 + 8) == 0.0)) {
          local_bc = 1.0;
          local_b8 = 0.0;
        }
        else {
          local_bc = -*(float *)(param_3 + 8);
        }
        local_b4 = 0;
        local_c0 = 0;
        FUN_089267d8(auStack_110);
        FUN_089264f8(auStack_d0,param_3,&local_c0);
        FUN_0892617c(auStack_110,auStack_d0);
        FUN_0892617c(auStack_f0,&local_c0);
        FUN_089264f8(auStack_100,auStack_f0,auStack_110);
        FUN_08926a88(auStack_110,auStack_110,param_2);
        FUN_08926920(auStack_b0,auStack_110);
        local_70 = *param_4;
        local_6c = param_4[1];
        local_68 = param_4[2];
        local_60 = *param_5;
        local_64 = 0x3f800000;
        local_5c = param_5[1];
        local_58 = param_5[2];
        local_50 = *param_6;
        local_54 = 0x3f800000;
        local_4c = param_6[1];
        local_48 = param_6[2];
        local_44 = 0x3f800000;
        FUN_08926644(&local_70,auStack_b0,&local_70);
        FUN_08926644(&local_60,auStack_b0,&local_60);
        puVar1 = local_3c;
        FUN_08926644(local_3c,auStack_b0,local_3c);
        iVar2 = FUN_0890b52c(param_1,&local_70,&local_60,puVar1,local_40);
        if ((iVar2 == 0) &&
           (iVar2 = FUN_0890b0a8(param_1,&local_70,&local_60,puVar1,local_40), iVar2 == 0)) {
          return 0;
        }
        FUN_08926644(local_40,auStack_110);
      }
      return 1;
    }
  }
  else {
    fVar3 = (float)FUN_089264a8(&local_130,param_2);
    if (fVar3 + local_124 < 0.0) {
      local_130 = -local_130;
      local_12c = -local_12c;
      local_128 = -local_128;
    }
    FUN_089264f8(&local_120,param_3,&local_130);
    FUN_089264f8(&local_120,param_3,&local_120);
    FUN_089260d0(&local_120,&local_120);
    local_120 = local_120 * param_1;
    local_11c = local_11c * param_1;
    local_118 = local_118 * param_1;
    local_114 = local_114 * param_1;
    iVar2 = FUN_089096f0(param_2,&local_120,param_4,param_5,param_6,param_7,param_8,0);
    if ((iVar2 != 0) ||
       (iVar2 = FUN_0890b62c(param_1,param_4,param_5,param_6,param_2,param_3,param_8), iVar2 != 0))
    {
      return 1;
    }
  }
  return 0;
}


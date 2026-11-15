// FUN_0890d72c @ 0890d72c (size 932)

undefined4
FUN_0890d72c(undefined4 param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6,undefined4 *param_7,float *param_8,float *param_9)

{
  int iVar1;
  undefined4 uVar2;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  
  local_90 = 0;
  local_88 = 0;
  local_8c = 0xbf800000;
  local_80 = 0;
  local_84 = 0x3f800000;
  local_7c = 0x3f800000;
  local_78 = 0;
  local_74 = 0x3f800000;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  uVar2 = FUN_089261d4(param_3);
  local_50 = *param_3;
  local_4c = param_3[1];
  local_c0 = *param_2;
  local_48 = param_3[2];
  local_bc = param_2[1];
  local_e0 = *param_4 - local_c0;
  local_44 = 0;
  local_dc = param_4[1] - local_bc;
  local_b8 = param_2[2];
  local_d8 = param_4[2] - local_b8;
  local_d0 = *param_5 - local_c0;
  local_cc = param_5[1] - local_bc;
  local_d4 = 0x3f800000;
  local_c8 = param_5[2] - local_b8;
  local_c0 = *param_6 - local_c0;
  local_bc = param_6[1] - local_bc;
  local_c4 = 0x3f800000;
  local_b8 = param_6[2] - local_b8;
  local_70 = *param_7;
  local_b4 = 0x3f800000;
  local_6c = param_7[1];
  local_68 = param_7[2];
  local_64 = 0;
  iVar1 = FUN_089096f0(&local_60,&local_50,&local_e0,&local_d0,&local_c0,&local_70,param_8,0);
  if (((iVar1 == 0) &&
      (iVar1 = FUN_0890ad08(param_1,uVar2,&local_e0,&local_d0,&local_c0,param_8), iVar1 == 0)) &&
     (iVar1 = FUN_0890abac(param_1,uVar2,&local_e0,&local_d0,&local_c0,param_8), iVar1 == 0)) {
    local_b0 = 0;
    local_a0 = local_50 + 0.0;
    local_ac = 0;
    local_9c = local_4c + 0.0;
    local_a8 = 0;
    local_a4 = 0x3f800000;
    local_98 = local_48 + 0.0;
    local_94 = 0x3f800000;
    if (local_4c < 0.0) {
      local_8c = 0x3f800000;
      local_7c = 0xbf800000;
    }
    iVar1 = FUN_0890e150(param_1,&local_b0,&local_90,&local_e0,&local_d0,&local_c0,&local_70,param_8
                        );
    if ((iVar1 == 0) &&
       (iVar1 = FUN_0890e150(param_1,&local_a0,&local_80,&local_e0,&local_d0,&local_c0,&local_70,
                             param_8), iVar1 == 0)) {
      return 0;
    }
  }
  FUN_0890dad0(param_1,uVar2,&local_60,&local_e0,&local_d0,&local_c0,&local_70,param_8,param_9);
  *param_8 = *param_8 + *param_2;
  param_8[1] = param_8[1] + param_2[1];
  param_8[2] = param_8[2] + param_2[2];
  *param_9 = *param_9 + *param_2;
  param_9[1] = param_9[1] + param_2[1];
  param_9[2] = param_9[2] + param_2[2];
  return 1;
}


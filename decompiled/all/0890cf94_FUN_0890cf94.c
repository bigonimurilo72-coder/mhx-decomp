// FUN_0890cf94 @ 0890cf94 (size 912)

undefined4
FUN_0890cf94(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            float *param_5,float *param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  undefined1 auStack_130 [64];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [16];
  undefined4 local_a0;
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
  undefined4 *local_50;
  undefined4 local_4c;
  float *local_48;
  
  local_70 = 0;
  local_6c = 0xbf800000;
  local_68 = 0;
  local_64 = 0x3f800000;
  local_60 = 0;
  local_5c = 0x3f800000;
  local_58 = 0;
  local_140 = *param_6 + *param_5;
  local_54 = 0x3f800000;
  local_13c = param_6[1] + param_5[1];
  local_138 = param_6[2] + param_5[2];
  local_134 = param_6[3] + param_5[3];
  local_50 = param_2;
  iVar2 = FUN_0890961c(param_2,param_3,param_4,param_5,&local_140);
  if (iVar2 == 0) {
    local_98 = param_6[1];
    if ((local_98 == 0.0) && (param_6[2] == 0.0)) {
      local_9c = 1.0;
      local_98 = 0.0;
    }
    else {
      local_9c = -param_6[2];
    }
    local_94 = 0;
    local_a0 = 0;
    local_4c = param_7;
    FUN_089267d8(auStack_f0);
    local_48 = param_6;
    FUN_089264f8(auStack_b0,param_6,&local_a0);
    FUN_0892617c(auStack_f0,auStack_b0);
    FUN_0892617c(auStack_d0,&local_a0);
    FUN_089264f8(auStack_e0,auStack_d0,auStack_f0);
    FUN_08926a88(auStack_f0,auStack_f0,param_5);
    FUN_08926920(auStack_130,auStack_f0);
    local_160 = *param_3;
    local_170 = *local_50;
    local_16c = local_50[1];
    local_168 = local_50[2];
    local_164 = 0x3f800000;
    local_15c = param_3[1];
    local_158 = param_3[2];
    local_150 = *param_4;
    local_154 = 0x3f800000;
    local_14c = param_4[1];
    local_148 = param_4[2];
    local_144 = 0x3f800000;
    FUN_08926644(&local_170,auStack_130,&local_170);
    FUN_08926644(&local_160,auStack_130,&local_160);
    FUN_08926644(&local_150,auStack_130,&local_150);
    uVar3 = FUN_089261d4(local_48);
    uVar1 = local_4c;
    iVar2 = FUN_0890ad08(param_1,uVar3,&local_170,&local_160,&local_150,local_4c);
    if ((iVar2 == 0) &&
       (iVar2 = FUN_0890abac(param_1,uVar3,&local_170,&local_160,&local_150,uVar1), iVar2 == 0)) {
      local_90 = 0;
      local_8c = 0;
      local_88 = 0;
      local_84 = 0x3f800000;
      local_80 = 0;
      local_78 = 0;
      local_74 = 0x3f800000;
      local_7c = uVar3;
      iVar2 = FUN_0890b82c(param_1,&local_170,&local_160,&local_150,&local_90,&local_70,uVar1);
      if ((iVar2 == 0) &&
         (iVar2 = FUN_0890b82c(param_1,&local_170,&local_160,&local_150,&local_80,&local_60,uVar1),
         iVar2 == 0)) {
        return 0;
      }
    }
    FUN_08926644(uVar1,auStack_f0,uVar1);
  }
  return 1;
}


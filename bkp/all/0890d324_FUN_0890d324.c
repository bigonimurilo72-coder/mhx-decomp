// FUN_0890d324 @ 0890d324 (size 1032)

undefined4
FUN_0890d324(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 param_8,
            undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined1 auStack_160 [64];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [16];
  undefined4 local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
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
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  
  local_a0 = 0;
  local_98 = 0;
  local_9c = 0xbf800000;
  local_90 = 0;
  local_94 = 0x3f800000;
  local_8c = 0x3f800000;
  local_c8 = *(float *)(param_3 + 4);
  local_88 = 0;
  local_84 = 0x3f800000;
  if ((local_c8 == 0.0) && (*(float *)(param_3 + 8) == 0.0)) {
    local_cc = 1.0;
    local_c8 = 0.0;
  }
  else {
    local_cc = -*(float *)(param_3 + 8);
  }
  local_c4 = 0;
  local_d0 = 0;
  local_50 = param_5;
  local_4c = param_4;
  local_48 = param_9;
  local_44 = param_2;
  local_40 = param_8;
  FUN_089267d8(auStack_120);
  local_3c = param_3;
  FUN_089264f8(auStack_e0,param_3,&local_d0);
  FUN_0892617c(auStack_120,auStack_e0);
  FUN_0892617c(auStack_100,&local_d0);
  FUN_089264f8(auStack_110,auStack_100,auStack_120);
  FUN_08926a88(auStack_120,auStack_120,local_44);
  FUN_08926920(auStack_160,auStack_120);
  local_190 = *local_4c;
  local_18c = local_4c[1];
  local_188 = local_4c[2];
  local_180 = *local_50;
  local_184 = 0x3f800000;
  local_17c = local_50[1];
  local_178 = local_50[2];
  local_170 = *param_6;
  local_174 = 0x3f800000;
  local_16c = param_6[1];
  local_168 = param_6[2];
  local_164 = 0x3f800000;
  FUN_08926644(&local_190,auStack_160,&local_190);
  FUN_08926644(&local_180,auStack_160,&local_180);
  FUN_08926644(&local_170,auStack_160,&local_170);
  local_80 = *param_7;
  local_7c = param_7[1];
  local_78 = param_7[2];
  local_74 = 0;
  FUN_08926644(&local_80,auStack_160,&local_80);
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  uVar4 = FUN_089261d4(local_3c);
  uVar2 = local_40;
  local_60 = 0;
  local_58 = 0;
  local_54 = 0;
  local_5c = uVar4;
  iVar3 = FUN_089096f0(&local_70,&local_60,&local_190,&local_180,&local_170,&local_80,local_40,0);
  if (((iVar3 == 0) &&
      (iVar3 = FUN_0890ad08(param_1,uVar4,&local_190,&local_180,&local_170,uVar2), iVar3 == 0)) &&
     (iVar3 = FUN_0890abac(param_1,uVar4,&local_190,&local_180,&local_170,uVar2), iVar3 == 0)) {
    local_c0 = 0;
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0x3f800000;
    local_b0 = 0;
    local_a8 = 0;
    local_a4 = 0x3f800000;
    local_ac = uVar4;
    iVar3 = FUN_0890dce4(param_1,&local_c0,&local_a0,&local_190,&local_180,&local_170,&local_80,
                         uVar2);
    if ((iVar3 == 0) &&
       (iVar3 = FUN_0890dce4(param_1,&local_b0,&local_90,&local_190,&local_180,&local_170,&local_80,
                             uVar2), iVar3 == 0)) {
      return 0;
    }
  }
  uVar1 = local_48;
  FUN_0890dad0(param_1,uVar4,&local_70,&local_190,&local_180,&local_170,&local_80,uVar2,local_48);
  FUN_08926644(uVar2,auStack_120,uVar2);
  FUN_08926644(uVar1,auStack_120,uVar1);
  return 1;
}


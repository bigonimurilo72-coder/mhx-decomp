// FUN_0896a668 @ 0896a668 (size 1940)

void FUN_0896a668(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  float fVar7;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 auStack_e0 [48];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  float local_50;
  float local_4c;
  int local_48;
  int local_44;
  undefined4 *local_40;
  int local_3c;
  undefined1 *local_38;
  
  puVar4 = (undefined4 *)(param_3 + 0x40);
  local_40 = (undefined4 *)(param_3 + 0xc0);
  local_48 = param_3 + 0x80;
  puVar6 = &local_1a0;
  if ((*(uint *)(param_2 + 0x60) & 0x200) == 0) {
    local_a0 = *(float *)(param_3 + 0xc0) - *(float *)(param_3 + 0x70);
    local_9c = *(float *)(param_3 + 0xc4) - *(float *)(param_3 + 0x74);
    local_98 = *(float *)(param_3 + 200) - *(float *)(param_3 + 0x78);
    local_94 = *(float *)(param_3 + 0xcc) - *(float *)(param_3 + 0x7c);
    local_90 = *(float *)(param_3 + 0xc0) - *(float *)(param_3 + 0xd0);
    local_8c = *(float *)(param_3 + 0xc4) - *(float *)(param_3 + 0xd4);
    local_88 = *(float *)(param_3 + 200) - *(float *)(param_3 + 0xd8);
    local_84 = *(float *)(param_3 + 0xcc) - *(float *)(param_3 + 0xdc);
  }
  else {
    local_a0 = *(float *)(param_3 + 0x70) - *(float *)(param_3 + 0xc0);
    local_9c = *(float *)(param_3 + 0x74) - *(float *)(param_3 + 0xc4);
    local_98 = *(float *)(param_3 + 0x78) - *(float *)(param_3 + 200);
    local_94 = *(float *)(param_3 + 0x7c) - *(float *)(param_3 + 0xcc);
    local_90 = *(float *)(param_3 + 0xc0) - *(float *)(param_3 + 0xd0);
    local_8c = *(float *)(param_3 + 0xc4) - *(float *)(param_3 + 0xd4);
    local_88 = *(float *)(param_3 + 200) - *(float *)(param_3 + 0xd8);
    local_84 = *(float *)(param_3 + 0xcc) - *(float *)(param_3 + 0xdc);
  }
  local_3c = param_3;
  fVar7 = (float)FUN_089261d4(&local_a0);
  if (fVar7 < *(float *)(param_2 + 0x40)) {
    local_50 = (*(float *)(param_2 + 0x44) + fVar7 * fVar7) / (*(float *)(param_2 + 0x48) * fVar7);
    local_4c = (*(float *)(param_2 + 0x4c) - fVar7 * fVar7) * *(float *)(param_2 + 0x50);
    if (local_50 < -1.0) {
      local_50 = -1.0;
    }
    if (1.0 < local_50) {
      local_50 = 1.0;
    }
    if (local_4c < -1.0) {
      local_4c = -1.0;
    }
    if (1.0 < local_4c) {
      local_4c = 1.0;
    }
    local_50 = (float)FUN_089880e8(local_50);
    local_50 = -local_50;
    fVar7 = (float)FUN_089880e8(local_4c);
    local_50 = local_50 * *(float *)(param_2 + 0x54);
    uVar3 = *(uint *)(param_2 + 0x60);
    local_4c = (3.1415927 - fVar7) * *(float *)(param_2 + 0x58);
    local_44 = 0;
  }
  else {
    uVar3 = *(uint *)(param_2 + 0x60);
    local_50 = 0.0;
    local_4c = 0.0;
    local_44 = 1;
  }
  local_38 = auStack_e0;
  if ((uVar3 & 4) == 0) {
    FUN_089264f8(auStack_60,&local_a0,&local_90);
    FUN_089264f8(auStack_70,auStack_60,&local_a0);
    FUN_089260d0(auStack_1e0,&local_a0);
    FUN_089260d0(auStack_1d0,auStack_70);
    FUN_089260d0(auStack_1c0,auStack_60);
    local_1b0 = *local_40;
    local_1ac = local_40[1];
    local_1a8 = local_40[2];
    local_1a4 = local_40[3];
    FUN_089267d8(puVar6);
    FUN_08927cc8(local_4c,&local_160,puVar6);
    FUN_08927cc8(local_50,puVar6,puVar6);
  }
  else {
    FUN_089264f8(auStack_60,&local_90,&local_a0);
    FUN_089264f8(auStack_80,&local_a0,auStack_60);
    FUN_089260d0(auStack_1e0,auStack_80);
    FUN_089260d0(auStack_1d0,&local_a0);
    FUN_089260d0(auStack_1c0,auStack_60);
    local_1b0 = *local_40;
    local_1ac = local_40[1];
    local_1a8 = local_40[2];
    local_1a4 = local_40[3];
    FUN_089267d8(puVar6);
    FUN_08927c78(local_4c,&local_160,puVar6);
    FUN_08927c78(local_50,puVar6,puVar6);
  }
  puVar2 = local_38;
  local_130 = *(undefined4 *)(param_2 + 0x10);
  local_12c = *(undefined4 *)(param_2 + 0x14);
  local_128 = *(undefined4 *)(param_2 + 0x18);
  local_124 = *(undefined4 *)(param_2 + 0x1c);
  FUN_089266d4(&local_160,puVar6,&local_160);
  FUN_089266d4(puVar6,auStack_1e0,puVar6);
  FUN_089266d4(&local_160,auStack_1e0,&local_160);
  iVar1 = local_48;
  if ((*(uint *)(param_2 + 0x60) & 4) == 0) {
    iVar5 = local_3c + 0x30;
    if ((*(uint *)(param_2 + 0x60) & 0x40) == 0) {
      FUN_08926920(puVar2,local_48);
      FUN_089266d4(param_4 + *(int *)(param_2 + 0x68) * 0x40,puVar2,puVar6);
      FUN_08927f60(puVar2,iVar5);
      iVar5 = param_4 + *(int *)(param_2 + 0x68) * 0x40;
      FUN_089266d4(iVar5,iVar5,puVar2);
      FUN_089266d4(puVar6,iVar1,param_4 + *(int *)(param_2 + 0x68) * 0x40);
    }
    else {
      FUN_08926920(puVar2,local_48);
      FUN_089266d4(param_4 + *(int *)(param_2 + 0x68) * 0x40,puVar2,puVar6);
      FUN_08927f60(puVar2,iVar5);
      iVar5 = param_4 + *(int *)(param_2 + 0x68) * 0x40;
      FUN_089266d4(iVar5,iVar5,puVar2);
      local_120 = local_1a0;
      local_11c = local_19c;
      local_118 = local_198;
      local_114 = local_194;
      local_110 = local_190;
      local_10c = local_18c;
      local_108 = local_188;
      local_104 = local_184;
      local_100 = local_180;
      local_fc = local_17c;
      local_f8 = local_178;
      local_f4 = local_174;
      local_f0 = local_130;
      local_ec = local_12c;
      local_e8 = local_128;
      local_e4 = local_124;
      FUN_089266d4(puVar2,iVar1,param_4 + *(int *)(param_2 + 0x68) * 0x40);
      FUN_08926920(puVar2,puVar2);
      puVar6 = &local_120;
      FUN_089266d4(param_4 + *(int *)(param_2 + 0x7c) * 0x40,puVar2,puVar6);
    }
  }
  else {
    FUN_08926920(puVar2,local_48);
    FUN_089266d4(param_4 + *(int *)(param_2 + 0x68) * 0x40,puVar2,puVar6);
    if ((*(uint *)(param_2 + 0x60) & 0x800) == 0) {
      *puVar4 = local_160;
      *(undefined4 *)(param_3 + 0x44) = local_15c;
      *(undefined4 *)(param_3 + 0x48) = local_158;
      *(undefined4 *)(param_3 + 0x4c) = local_154;
      *(undefined4 *)(param_3 + 0x50) = local_150;
      *(undefined4 *)(param_3 + 0x54) = local_14c;
      *(undefined4 *)(param_3 + 0x58) = local_148;
      *(undefined4 *)(param_3 + 0x5c) = local_144;
      *(undefined4 *)(param_3 + 0x60) = local_140;
      *(undefined4 *)(param_3 + 100) = local_13c;
      *(undefined4 *)(param_3 + 0x68) = local_138;
      *(undefined4 *)(param_3 + 0x6c) = local_134;
    }
  }
  if (local_44 != 0) {
    FUN_08926920(puVar2,&local_160);
    FUN_089266d4(puVar2,puVar2,puVar4);
    local_b0 = *(undefined4 *)(param_2 + 0x20);
    local_ac = *(undefined4 *)(param_2 + 0x24);
    local_a8 = *(undefined4 *)(param_2 + 0x28);
    local_a4 = *(undefined4 *)(param_2 + 0x2c);
    FUN_089266d4(puVar4,&local_160,puVar2);
  }
  FUN_08926920(puVar2,puVar6);
  FUN_089266d4(param_4 + *(int *)(param_2 + 0x6c) * 0x40,puVar2,&local_160);
  FUN_08926920(puVar2,&local_160);
  FUN_089266d4(param_4 + *(int *)(param_2 + 0x70) * 0x40,puVar2,puVar4);
  return;
}


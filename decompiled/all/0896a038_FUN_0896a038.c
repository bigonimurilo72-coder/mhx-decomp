// FUN_0896a038 @ 0896a038 (size 1584)

void FUN_0896a038(int param_1,int param_2,float *param_3,int param_4)

{
  float *pfVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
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
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 auStack_d0 [48];
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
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
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  int local_40;
  float *local_3c;
  float *local_38;
  
  iVar4 = *(int *)(param_1 + 0x38);
  local_110 = *(undefined4 *)(iVar4 + 0x10);
  local_10c = *(undefined4 *)(iVar4 + 0x14);
  local_108 = *(undefined4 *)(iVar4 + 0x18);
  local_104 = *(undefined4 *)(iVar4 + 0x1c);
  local_100 = *(undefined4 *)(iVar4 + 0x20);
  local_fc = *(undefined4 *)(iVar4 + 0x24);
  local_f8 = *(undefined4 *)(iVar4 + 0x28);
  local_f4 = *(undefined4 *)(iVar4 + 0x2c);
  local_f0 = *(undefined4 *)(iVar4 + 0x30);
  local_ec = *(undefined4 *)(iVar4 + 0x34);
  local_e8 = *(undefined4 *)(iVar4 + 0x38);
  local_e4 = *(undefined4 *)(iVar4 + 0x3c);
  local_e0 = *(undefined4 *)(iVar4 + 0x40);
  local_dc = *(undefined4 *)(iVar4 + 0x44);
  local_d8 = *(undefined4 *)(iVar4 + 0x48);
  uVar2 = *(uint *)(param_2 + 0x74);
  local_d4 = *(undefined4 *)(iVar4 + 0x4c);
  pfVar3 = (float *)(param_4 + uVar2 * 0x40);
  local_90 = *pfVar3;
  local_8c = pfVar3[1];
  local_88 = pfVar3[2];
  local_84 = pfVar3[3];
  local_80 = pfVar3[4];
  local_7c = pfVar3[5];
  local_78 = pfVar3[6];
  local_74 = pfVar3[7];
  local_70 = pfVar3[8];
  local_6c = pfVar3[9];
  local_68 = pfVar3[10];
  local_64 = pfVar3[0xb];
  local_60 = pfVar3[0xc];
  local_5c = pfVar3[0xd];
  local_58 = pfVar3[0xe];
  local_54 = pfVar3[0xf];
  local_3c = param_3 + 4;
  pfVar5 = param_3 + 0x10;
  pfVar6 = param_3 + 0x20;
  pfVar3 = &local_50;
  local_40 = param_1;
  while (uVar2 != 0) {
    uVar2 = (uint)*(byte *)(*(int *)(iVar4 + 0x6c) + uVar2);
    local_38 = pfVar3;
    FUN_089266d4(&local_90,param_4 + uVar2 * 0x40,&local_90);
    pfVar3 = local_38;
  }
  FUN_089266d4(pfVar6,&local_110,&local_90);
  FUN_08926644(param_3 + 0x30,pfVar6,param_2);
  pfVar1 = local_3c;
  if ((*(uint *)(param_2 + 0x60) & 4) == 0) {
    FUN_08926920(&local_90,param_4 + *(int *)(param_2 + 0x74) * 0x40);
    FUN_089266d4(&local_90,pfVar6,&local_90);
    fVar7 = *(float *)(param_2 + 0x5c);
    *param_3 = *param_3 * fVar7;
    param_3[1] = param_3[1] * fVar7;
    param_3[2] = param_3[2] * fVar7;
    param_3[3] = param_3[3] * fVar7;
    FUN_08926644(pfVar3,&local_90,param_3);
    param_3[0x34] = param_3[0x30] + local_50;
    param_3[0x35] = param_3[0x31] + local_4c;
    param_3[0x36] = param_3[0x32] + local_48;
    param_3[0x37] = param_3[0x33] + local_44;
    FUN_08926644(pfVar3,&local_110,pfVar1);
    local_44 = 1.0;
    FUN_08927f60(&local_90,param_3 + 8);
    FUN_089266d4(&local_90,&local_110,&local_90);
    *pfVar5 = local_90;
    param_3[0x11] = local_8c;
    param_3[0x12] = local_88;
    param_3[0x13] = local_84;
    param_3[0x14] = local_80;
    param_3[0x15] = local_7c;
    param_3[0x16] = local_78;
    param_3[0x17] = local_74;
    param_3[0x18] = local_70;
    param_3[0x19] = local_6c;
    param_3[0x1a] = local_68;
    param_3[0x1b] = local_64;
    param_3[0x1c] = local_50;
    param_3[0x1d] = local_4c;
    param_3[0x1e] = local_48;
    param_3[0x1f] = local_44;
  }
  else {
    fVar7 = *(float *)(param_2 + 0x5c);
    *param_3 = *param_3 * fVar7;
    param_3[1] = param_3[1] * fVar7;
    param_3[2] = param_3[2] * fVar7;
    param_3[3] = param_3[3] * fVar7;
    FUN_08926644(pfVar3,pfVar6,param_3);
    param_3[0x34] = param_3[0x30] + local_50;
    param_3[0x35] = param_3[0x31] + local_4c;
    param_3[0x36] = param_3[0x32] + local_48;
    param_3[0x37] = param_3[0x33] + local_44;
    if (((*(uint *)(param_2 + 0x60) & 0x20) == 0) && (*(int *)(local_40 + 0x40) != 0)) {
      param_3[4] = param_3[4] * *(float *)(*(int *)(local_40 + 0x40) + 8);
      param_3[6] = param_3[6] * *(float *)(*(int *)(local_40 + 0x40) + 0xc);
    }
    FUN_08926644(pfVar3,&local_110,pfVar1);
    if ((*(uint *)(param_2 + 0x60) & 0x400) == 0) {
      if ((*(uint *)(param_2 + 0x60) & 0x800) == 0) {
        FUN_089267d8(param_4 + *(int *)(param_2 + 0x70) * 0x40);
      }
      else {
        FUN_08927f60(&local_90,param_3 + 8);
        FUN_089266d4(pfVar5,&local_110,&local_90);
      }
      param_3[0x1c] = local_50;
      param_3[0x1d] = local_4c;
      param_3[0x1e] = local_48;
      param_3[0x1f] = local_44;
    }
    else {
      FUN_08927f60(&local_90,param_3 + 0xc);
      FUN_089266d4(auStack_d0,&local_110,&local_90);
      local_a0 = local_50;
      local_9c = local_4c;
      local_98 = local_48;
      local_94 = local_44;
      FUN_08927f60(&local_90,param_3 + 8);
      FUN_089266d4(&local_90,auStack_d0,&local_90);
      FUN_08926644(pfVar3,&local_90,param_2 + 0x30);
      local_60 = local_50;
      local_5c = local_4c;
      local_58 = local_48;
      local_54 = local_44;
      *pfVar5 = local_90;
      param_3[0x11] = local_8c;
      param_3[0x12] = local_88;
      param_3[0x13] = local_84;
      param_3[0x14] = local_80;
      param_3[0x15] = local_7c;
      param_3[0x16] = local_78;
      param_3[0x17] = local_74;
      param_3[0x18] = local_70;
      param_3[0x19] = local_6c;
      param_3[0x1a] = local_68;
      param_3[0x1b] = local_64;
      param_3[0x1c] = local_50;
      param_3[0x1d] = local_4c;
      param_3[0x1e] = local_48;
      param_3[0x1f] = local_44;
      FUN_08926920(&local_90,&local_90);
      FUN_089266d4(param_4 + *(int *)(param_2 + 0x80) * 0x40,&local_90,auStack_d0);
      param_3[5] = param_3[5] + (param_3[0x1d] - local_9c);
    }
  }
  return;
}


// FUN_088134bc @ 088134bc (size 768)

undefined4
FUN_088134bc(int param_1,ushort *param_2,short param_3,undefined4 *param_4,int param_5,
            undefined4 *param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 local_b0;
  float local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  float local_8c;
  undefined4 local_88;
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
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_ac = (float)param_4[1];
  if (*(float *)(param_5 + 4) < local_ac) {
    fVar3 = *(float *)(param_2 + 0xc) + 0.5;
    local_ac = local_ac + fVar3;
    local_9c = *(float *)(param_2 + 8) - fVar3;
  }
  else {
    fVar3 = *(float *)(param_2 + 10);
    if (local_ac < *(float *)(param_5 + 4)) {
      local_ac = local_ac + fVar3;
      local_9c = (*(float *)(param_2 + 6) - 0.5) - fVar3;
    }
    else {
      local_ac = local_ac + fVar3;
      local_9c = (*(float *)(param_2 + 6) - 0.5) - fVar3;
    }
  }
  local_b0 = *param_4;
  local_a8 = param_4[2];
  local_a4 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_94 = 0;
  iVar1 = 0;
  if ((*param_2 & 0x40) != 0) {
    iVar1 = param_1;
  }
  if ((*param_2 & 0x80) != 0) {
    iVar1 = *(int *)(param_2 + 0x9a);
  }
  iVar1 = FUN_08908960(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_1 + 0x300),&local_b0,
                       &local_a0,param_7,param_8,iVar1,&local_80,auStack_40,&local_90);
  if (iVar1 != 0) {
    if (param_3 == 0x4000) {
      local_30 = 0x3f800000;
    }
    else {
      local_30 = 0xbf800000;
    }
    local_2c = 0;
    local_28 = 0;
    fVar2 = (float)FUN_08926478(&local_30,&local_58);
    if (fVar2 <= 0.0) {
      param_2[1] = param_2[1] | 0x400;
      *(undefined1 *)(param_2 + 0x76) = (undefined1)local_80;
      param_2[0x77] = local_80._2_2_;
      *(undefined4 *)(param_2 + 0x5a) = local_80;
      *(undefined4 *)(param_2 + 0x5c) = local_7c;
      *(undefined4 *)(param_2 + 0x5e) = local_78;
      *(undefined4 *)(param_2 + 0x60) = local_74;
      *(undefined4 *)(param_2 + 0x62) = local_70;
      *(undefined4 *)(param_2 + 100) = local_6c;
      *(undefined4 *)(param_2 + 0x66) = local_68;
      *(undefined4 *)(param_2 + 0x68) = local_64;
      *(undefined4 *)(param_2 + 0x6a) = local_60;
      *(undefined4 *)(param_2 + 0x6c) = local_5c;
      *(undefined4 *)(param_2 + 0x6e) = local_58;
      *(undefined4 *)(param_2 + 0x70) = local_54;
      *(undefined4 *)(param_2 + 0x72) = local_50;
      *(undefined4 *)(param_2 + 0x74) = local_4c;
    }
    else {
      param_2[1] = param_2[1] | 0x800;
      *(undefined1 *)(param_2 + 0x94) = (undefined1)local_80;
      param_2[0x95] = local_80._2_2_;
      *(undefined4 *)(param_2 + 0x78) = local_80;
      *(undefined4 *)(param_2 + 0x7a) = local_7c;
      *(undefined4 *)(param_2 + 0x7c) = local_78;
      *(undefined4 *)(param_2 + 0x7e) = local_74;
      *(undefined4 *)(param_2 + 0x80) = local_70;
      *(undefined4 *)(param_2 + 0x82) = local_6c;
      *(undefined4 *)(param_2 + 0x84) = local_68;
      *(undefined4 *)(param_2 + 0x86) = local_64;
      *(undefined4 *)(param_2 + 0x88) = local_60;
      *(undefined4 *)(param_2 + 0x8a) = local_5c;
      *(undefined4 *)(param_2 + 0x8c) = local_58;
      *(undefined4 *)(param_2 + 0x8e) = local_54;
      *(undefined4 *)(param_2 + 0x90) = local_50;
      *(undefined4 *)(param_2 + 0x92) = local_4c;
    }
    *param_6 = local_90;
    param_6[1] = local_8c - fVar3;
    param_6[2] = local_88;
    return 1;
  }
  return 0;
}


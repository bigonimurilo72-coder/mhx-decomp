// FUN_088126b0 @ 088126b0 (size 1916)

undefined4
FUN_088126b0(int param_1,ushort *param_2,short param_3,float *param_4,int param_5,float *param_6,
            undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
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
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  iVar4 = *(int *)(param_1 + 0x300);
  uVar2 = *param_2;
  local_c0 = *param_4;
  local_b8 = param_4[2];
  iVar3 = 0;
  if ((uVar2 & 0x40) != 0) {
    iVar3 = param_1;
  }
  if ((uVar2 & 0x80) != 0) {
    iVar3 = *(int *)(param_2 + 0x9a);
  }
  if (param_3 == 0x4000) {
    fVar7 = *(float *)(param_2 + 4) - 1.0;
  }
  else {
    fVar7 = 1.0 - *(float *)(param_2 + 4);
  }
  if ((uVar2 & 4) == 0) {
    local_ac = (param_4[1] + *(float *)(param_2 + 0xc)) - *(float *)(param_2 + 0xe);
  }
  else {
    local_ac = param_4[1] + *(float *)(param_2 + 0xc);
  }
  local_b4 = 0;
  local_b0 = local_c0 - local_c0;
  local_a4 = 0;
  local_a8 = local_b8 - local_b8;
  local_bc = *(float *)(param_5 + 4) + (*(float *)(param_2 + 6) + *(float *)(param_2 + 0xc)) * 0.5;
  local_ac = local_ac - local_bc;
  local_48 = param_5;
  local_44 = param_8;
  local_40 = param_7;
  iVar1 = FUN_089081b0(iVar4,&local_c0,&local_b0,param_7,param_8,iVar3,&local_a0,&local_90,&local_58
                      );
  fVar6 = 2.0;
  if (iVar1 == 0) {
    uVar2 = *param_2;
  }
  else {
    local_54 = local_b0;
    local_50 = local_ac;
    local_4c = local_a8;
    fVar5 = (float)FUN_08926478(&local_54,&local_68);
    if (fVar5 < -1e-05) {
      param_2[1] = param_2[1] | 0x200;
      *param_6 = local_a0;
      fVar6 = *(float *)(param_2 + 0xc);
      param_6[2] = local_98;
      param_6[1] = local_9c - fVar6;
      *(undefined1 *)(param_2 + 0x58) = (undefined1)local_90;
      param_2[0x59] = local_90._2_2_;
      *(undefined4 *)(param_2 + 0x3c) = local_90;
      *(undefined4 *)(param_2 + 0x3e) = local_8c;
      *(undefined4 *)(param_2 + 0x40) = local_88;
      *(undefined4 *)(param_2 + 0x42) = local_84;
      *(undefined4 *)(param_2 + 0x44) = local_80;
      *(undefined4 *)(param_2 + 0x46) = local_7c;
      *(undefined4 *)(param_2 + 0x48) = local_78;
      *(undefined4 *)(param_2 + 0x4a) = local_74;
      *(undefined4 *)(param_2 + 0x4c) = local_70;
      *(undefined4 *)(param_2 + 0x4e) = local_6c;
      *(undefined4 *)(param_2 + 0x50) = local_68;
      *(undefined4 *)(param_2 + 0x52) = local_64;
      *(undefined4 *)(param_2 + 0x54) = local_60;
      *(undefined4 *)(param_2 + 0x56) = local_5c;
      uVar2 = *param_2;
      fVar6 = local_58;
    }
    else {
      uVar2 = *param_2;
    }
  }
  local_c0 = *param_4 + fVar7;
  local_b8 = param_4[2];
  if ((uVar2 & 4) == 0) {
    local_ac = (param_4[1] + *(float *)(param_2 + 0xc)) - *(float *)(param_2 + 0xe);
  }
  else {
    local_ac = param_4[1] + *(float *)(param_2 + 0xc);
  }
  local_b4 = 0;
  local_b0 = local_c0 - local_c0;
  local_a4 = 0;
  local_a8 = local_b8 - local_b8;
  local_bc = *(float *)(local_48 + 4) + (*(float *)(param_2 + 6) + *(float *)(param_2 + 0xc)) * 0.5;
  local_ac = local_ac - local_bc;
  iVar1 = FUN_089081b0(iVar4,&local_c0,&local_b0,local_40,local_44,iVar3,&local_a0,&local_90,
                       &local_58);
  if (iVar1 == 0) {
    uVar2 = *param_2;
  }
  else {
    local_54 = local_b0;
    local_50 = local_ac;
    local_4c = local_a8;
    fVar5 = (float)FUN_08926478(&local_54,&local_68);
    if (fVar5 < -1e-05) {
      param_2[1] = param_2[1] | 0x200;
      if ((fVar6 == 2.0) || (local_58 < fVar6)) {
        *param_6 = local_a0 - fVar7;
        fVar6 = *(float *)(param_2 + 0xc);
        param_6[2] = local_98;
        param_6[1] = local_9c - fVar6;
        *(undefined1 *)(param_2 + 0x58) = (undefined1)local_90;
        param_2[0x59] = local_90._2_2_;
        *(undefined4 *)(param_2 + 0x3c) = local_90;
        *(undefined4 *)(param_2 + 0x3e) = local_8c;
        *(undefined4 *)(param_2 + 0x40) = local_88;
        *(undefined4 *)(param_2 + 0x42) = local_84;
        *(undefined4 *)(param_2 + 0x44) = local_80;
        *(undefined4 *)(param_2 + 0x46) = local_7c;
        *(undefined4 *)(param_2 + 0x48) = local_78;
        *(undefined4 *)(param_2 + 0x4a) = local_74;
        *(undefined4 *)(param_2 + 0x4c) = local_70;
        *(undefined4 *)(param_2 + 0x4e) = local_6c;
        *(undefined4 *)(param_2 + 0x50) = local_68;
        *(undefined4 *)(param_2 + 0x52) = local_64;
        *(undefined4 *)(param_2 + 0x54) = local_60;
        *(undefined4 *)(param_2 + 0x56) = local_5c;
        uVar2 = *param_2;
        fVar6 = local_58;
      }
      else {
        uVar2 = *param_2;
      }
    }
    else {
      uVar2 = *param_2;
    }
  }
  local_c0 = *param_4 - fVar7;
  local_b8 = param_4[2];
  if ((uVar2 & 4) == 0) {
    local_ac = (param_4[1] + *(float *)(param_2 + 0xc)) - *(float *)(param_2 + 0xe);
  }
  else {
    local_ac = param_4[1] + *(float *)(param_2 + 0xc);
  }
  local_b4 = 0;
  local_b0 = local_c0 - local_c0;
  local_a4 = 0;
  local_a8 = local_b8 - local_b8;
  local_bc = *(float *)(local_48 + 4) + (*(float *)(param_2 + 6) + *(float *)(param_2 + 0xc)) * 0.5;
  local_ac = local_ac - local_bc;
  iVar3 = FUN_089081b0(iVar4,&local_c0,&local_b0,local_40,local_44,iVar3,&local_a0,&local_90,
                       &local_58);
  if (iVar3 != 0) {
    local_54 = local_b0;
    local_50 = local_ac;
    local_4c = local_a8;
    fVar5 = (float)FUN_08926478(&local_54,&local_68);
    if ((fVar5 < -1e-05) && ((param_2[1] = param_2[1] | 0x200, fVar6 == 2.0 || (local_58 < fVar6))))
    {
      *param_6 = local_a0 + fVar7;
      fVar7 = *(float *)(param_2 + 0xc);
      param_6[2] = local_98;
      param_6[1] = local_9c - fVar7;
      *(undefined1 *)(param_2 + 0x58) = (undefined1)local_90;
      param_2[0x59] = local_90._2_2_;
      *(undefined4 *)(param_2 + 0x3c) = local_90;
      *(undefined4 *)(param_2 + 0x3e) = local_8c;
      *(undefined4 *)(param_2 + 0x40) = local_88;
      *(undefined4 *)(param_2 + 0x42) = local_84;
      *(undefined4 *)(param_2 + 0x44) = local_80;
      *(undefined4 *)(param_2 + 0x46) = local_7c;
      *(undefined4 *)(param_2 + 0x48) = local_78;
      *(undefined4 *)(param_2 + 0x4a) = local_74;
      *(undefined4 *)(param_2 + 0x4c) = local_70;
      *(undefined4 *)(param_2 + 0x4e) = local_6c;
      *(undefined4 *)(param_2 + 0x50) = local_68;
      *(undefined4 *)(param_2 + 0x52) = local_64;
      *(undefined4 *)(param_2 + 0x54) = local_60;
      *(undefined4 *)(param_2 + 0x56) = local_5c;
      fVar6 = local_58;
    }
  }
  if (fVar6 != 2.0) {
    *(undefined4 *)(param_2 + 0x96) = *(undefined4 *)(iVar4 + 0x1c);
    return 1;
  }
  return 0;
}


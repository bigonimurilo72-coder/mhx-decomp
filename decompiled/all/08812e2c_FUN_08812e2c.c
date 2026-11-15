// FUN_08812e2c @ 08812e2c (size 1680)

undefined4
FUN_08812e2c(int param_1,ushort *param_2,short param_3,float *param_4,int param_5,float *param_6,
            undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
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
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  
  local_58 = *(undefined4 *)(param_1 + 0x300);
  iVar2 = 0;
  if ((*param_2 & 0x40) != 0) {
    iVar2 = param_1;
  }
  if ((*param_2 & 0x80) != 0) {
    iVar2 = *(int *)(param_2 + 0x9a);
  }
  if (param_3 == 0x4000) {
    fVar5 = *(float *)(param_2 + 4) - 1.0;
  }
  else {
    fVar5 = 1.0 - *(float *)(param_2 + 4);
  }
  local_d0 = *param_4;
  local_c8 = param_4[2];
  local_c0 = local_d0 - local_d0;
  local_b8 = local_c8 - local_c8;
  local_c4 = 0;
  local_cc = *(float *)(param_5 + 4) + (*(float *)(param_2 + 6) + *(float *)(param_2 + 0xc)) * 0.5;
  local_bc = (param_4[1] + *(float *)(param_2 + 6)) - local_cc;
  local_b4 = 0;
  local_54 = param_8;
  local_50 = param_7;
  local_4c = param_5;
  iVar1 = FUN_089081b0(local_58,&local_d0,&local_c0,param_7,param_8,iVar2,&local_b0,&local_a0,
                       &local_68);
  fVar4 = 2.0;
  if (iVar1 == 0) {
    local_d0 = *param_4;
  }
  else {
    local_64 = local_c0;
    local_60 = local_bc;
    local_5c = local_b8;
    fVar3 = (float)FUN_08926478(&local_64,&local_78);
    if (fVar3 < -1e-05) {
      param_2[1] = param_2[1] | 0x100;
      *param_6 = local_b0;
      fVar4 = *(float *)(param_2 + 6);
      param_6[2] = local_a8;
      param_6[1] = local_ac - fVar4;
      *(undefined1 *)(param_2 + 0x3a) = (undefined1)local_a0;
      param_2[0x3b] = local_a0._2_2_;
      *(undefined4 *)(param_2 + 0x1e) = local_a0;
      *(undefined4 *)(param_2 + 0x20) = local_9c;
      *(undefined4 *)(param_2 + 0x22) = local_98;
      *(undefined4 *)(param_2 + 0x24) = local_94;
      *(undefined4 *)(param_2 + 0x26) = local_90;
      *(undefined4 *)(param_2 + 0x28) = local_8c;
      *(undefined4 *)(param_2 + 0x2a) = local_88;
      *(undefined4 *)(param_2 + 0x2c) = local_84;
      *(undefined4 *)(param_2 + 0x2e) = local_80;
      *(undefined4 *)(param_2 + 0x30) = local_7c;
      *(undefined4 *)(param_2 + 0x32) = local_78;
      *(undefined4 *)(param_2 + 0x34) = local_74;
      *(undefined4 *)(param_2 + 0x36) = local_70;
      *(undefined4 *)(param_2 + 0x38) = local_6c;
      local_d0 = *param_4;
      fVar4 = local_68;
    }
    else {
      local_d0 = *param_4;
    }
  }
  local_d0 = local_d0 + fVar5;
  local_c8 = param_4[2];
  local_c0 = local_d0 - local_d0;
  local_c4 = 0;
  local_b8 = local_c8 - local_c8;
  local_b4 = 0;
  local_cc = *(float *)(local_4c + 4) + (*(float *)(param_2 + 6) + *(float *)(param_2 + 0xc)) * 0.5;
  local_bc = (param_4[1] + *(float *)(param_2 + 6)) - local_cc;
  iVar1 = FUN_089081b0(local_58,&local_d0,&local_c0,local_50,local_54,iVar2,&local_b0,&local_a0,
                       &local_68);
  if (iVar1 == 0) {
    local_d0 = *param_4;
  }
  else {
    local_64 = local_c0;
    local_60 = local_bc;
    local_5c = local_b8;
    fVar3 = (float)FUN_08926478(&local_64,&local_78);
    if (fVar3 < -1e-05) {
      param_2[1] = param_2[1] | 0x100;
      if ((fVar4 == 2.0) || (local_68 < fVar4)) {
        *param_6 = local_b0 - fVar5;
        fVar4 = *(float *)(param_2 + 6);
        param_6[2] = local_a8;
        param_6[1] = local_ac - fVar4;
        *(undefined1 *)(param_2 + 0x3a) = (undefined1)local_a0;
        param_2[0x3b] = local_a0._2_2_;
        *(undefined4 *)(param_2 + 0x1e) = local_a0;
        *(undefined4 *)(param_2 + 0x20) = local_9c;
        *(undefined4 *)(param_2 + 0x22) = local_98;
        *(undefined4 *)(param_2 + 0x24) = local_94;
        *(undefined4 *)(param_2 + 0x26) = local_90;
        *(undefined4 *)(param_2 + 0x28) = local_8c;
        *(undefined4 *)(param_2 + 0x2a) = local_88;
        *(undefined4 *)(param_2 + 0x2c) = local_84;
        *(undefined4 *)(param_2 + 0x2e) = local_80;
        *(undefined4 *)(param_2 + 0x30) = local_7c;
        *(undefined4 *)(param_2 + 0x32) = local_78;
        *(undefined4 *)(param_2 + 0x34) = local_74;
        *(undefined4 *)(param_2 + 0x36) = local_70;
        *(undefined4 *)(param_2 + 0x38) = local_6c;
        local_d0 = *param_4;
        fVar4 = local_68;
      }
      else {
        local_d0 = *param_4;
      }
    }
    else {
      local_d0 = *param_4;
    }
  }
  local_d0 = local_d0 - fVar5;
  local_c8 = param_4[2];
  local_c0 = local_d0 - local_d0;
  local_c4 = 0;
  local_b8 = local_c8 - local_c8;
  local_b4 = 0;
  local_cc = *(float *)(local_4c + 4) + (*(float *)(param_2 + 6) + *(float *)(param_2 + 0xc)) * 0.5;
  local_bc = (param_4[1] + *(float *)(param_2 + 6)) - local_cc;
  iVar2 = FUN_089081b0(local_58,&local_d0,&local_c0,local_50,local_54,iVar2,&local_b0,&local_a0,
                       &local_68);
  if (iVar2 != 0) {
    local_64 = local_c0;
    local_60 = local_bc;
    local_5c = local_b8;
    fVar3 = (float)FUN_08926478(&local_64,&local_78);
    if ((fVar3 < -1e-05) && ((param_2[1] = param_2[1] | 0x100, fVar4 == 2.0 || (local_68 < fVar4))))
    {
      *param_6 = local_b0 + fVar5;
      fVar5 = *(float *)(param_2 + 6);
      param_6[2] = local_a8;
      param_6[1] = local_ac - fVar5;
      *(undefined1 *)(param_2 + 0x3a) = (undefined1)local_a0;
      param_2[0x3b] = local_a0._2_2_;
      *(undefined4 *)(param_2 + 0x1e) = local_a0;
      *(undefined4 *)(param_2 + 0x20) = local_9c;
      *(undefined4 *)(param_2 + 0x22) = local_98;
      *(undefined4 *)(param_2 + 0x24) = local_94;
      *(undefined4 *)(param_2 + 0x26) = local_90;
      *(undefined4 *)(param_2 + 0x28) = local_8c;
      *(undefined4 *)(param_2 + 0x2a) = local_88;
      *(undefined4 *)(param_2 + 0x2c) = local_84;
      *(undefined4 *)(param_2 + 0x2e) = local_80;
      *(undefined4 *)(param_2 + 0x30) = local_7c;
      *(undefined4 *)(param_2 + 0x32) = local_78;
      *(undefined4 *)(param_2 + 0x34) = local_74;
      *(undefined4 *)(param_2 + 0x36) = local_70;
      *(undefined4 *)(param_2 + 0x38) = local_6c;
      fVar4 = local_68;
    }
  }
  if (fVar4 != 2.0) {
    return 1;
  }
  return 0;
}


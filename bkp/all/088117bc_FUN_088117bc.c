// FUN_088117bc @ 088117bc (size 1636)

undefined4
FUN_088117bc(int param_1,int param_2,short param_3,float *param_4,int param_5,float *param_6,
            undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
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
  
  local_58 = *(undefined4 *)(param_1 + 0x2fc);
  if (param_3 == 0x4000) {
    fVar4 = *(float *)(param_2 + 8) - 1.0;
  }
  else {
    fVar4 = 1.0 - *(float *)(param_2 + 8);
  }
  local_d0 = *param_4;
  local_c8 = param_4[2];
  local_c0 = local_d0 - local_d0;
  local_b8 = local_c8 - local_c8;
  local_c4 = 0;
  local_cc = *(float *)(param_5 + 4) +
             (*(float *)(param_2 + 0xc) + *(float *)(param_2 + 0x18)) * 0.5;
  local_bc = (param_4[1] + *(float *)(param_2 + 0xc)) - local_cc;
  local_b4 = 0;
  local_54 = param_8;
  local_50 = param_7;
  local_4c = param_5;
  iVar1 = FUN_08905a08(local_58,&local_d0,&local_c0,param_7,param_8,&local_b0,&local_a0,&local_68);
  fVar3 = 2.0;
  if (iVar1 == 0) {
    local_d0 = *param_4;
  }
  else {
    local_64 = local_c0;
    local_60 = local_bc;
    local_5c = local_b8;
    fVar2 = (float)FUN_08926478(&local_64,&local_78);
    if (fVar2 < -1e-05) {
      *(ushort *)(param_2 + 2) = *(ushort *)(param_2 + 2) | 0x10;
      *param_6 = local_b0;
      fVar3 = *(float *)(param_2 + 0xc);
      param_6[2] = local_a8;
      param_6[1] = local_ac - fVar3;
      *(undefined1 *)(param_2 + 0x74) = (undefined1)local_a0;
      *(undefined2 *)(param_2 + 0x76) = local_a0._2_2_;
      *(undefined4 *)(param_2 + 0x3c) = local_a0;
      *(undefined4 *)(param_2 + 0x40) = local_9c;
      *(undefined4 *)(param_2 + 0x44) = local_98;
      *(undefined4 *)(param_2 + 0x48) = local_94;
      *(undefined4 *)(param_2 + 0x4c) = local_90;
      *(undefined4 *)(param_2 + 0x50) = local_8c;
      *(undefined4 *)(param_2 + 0x54) = local_88;
      *(undefined4 *)(param_2 + 0x58) = local_84;
      *(undefined4 *)(param_2 + 0x5c) = local_80;
      *(undefined4 *)(param_2 + 0x60) = local_7c;
      *(undefined4 *)(param_2 + 100) = local_78;
      *(undefined4 *)(param_2 + 0x68) = local_74;
      *(undefined4 *)(param_2 + 0x6c) = local_70;
      *(undefined4 *)(param_2 + 0x70) = local_6c;
      local_d0 = *param_4;
      fVar3 = local_68;
    }
    else {
      local_d0 = *param_4;
    }
  }
  local_d0 = local_d0 + fVar4;
  local_c8 = param_4[2];
  local_c0 = local_d0 - local_d0;
  local_c4 = 0;
  local_b8 = local_c8 - local_c8;
  local_b4 = 0;
  local_cc = *(float *)(local_4c + 4) +
             (*(float *)(param_2 + 0xc) + *(float *)(param_2 + 0x18)) * 0.5;
  local_bc = (param_4[1] + *(float *)(param_2 + 0xc)) - local_cc;
  iVar1 = FUN_08905a08(local_58,&local_d0,&local_c0,local_50,local_54,&local_b0,&local_a0,&local_68)
  ;
  if (iVar1 == 0) {
    local_d0 = *param_4;
  }
  else {
    local_64 = local_c0;
    local_60 = local_bc;
    local_5c = local_b8;
    fVar2 = (float)FUN_08926478(&local_64,&local_78);
    if (fVar2 < -1e-05) {
      *(ushort *)(param_2 + 2) = *(ushort *)(param_2 + 2) | 0x10;
      if ((fVar3 == 2.0) || (local_68 < fVar3)) {
        *param_6 = local_b0 - fVar4;
        fVar3 = *(float *)(param_2 + 0xc);
        param_6[2] = local_a8;
        param_6[1] = local_ac - fVar3;
        *(undefined1 *)(param_2 + 0x74) = (undefined1)local_a0;
        *(undefined2 *)(param_2 + 0x76) = local_a0._2_2_;
        *(undefined4 *)(param_2 + 0x3c) = local_a0;
        *(undefined4 *)(param_2 + 0x40) = local_9c;
        *(undefined4 *)(param_2 + 0x44) = local_98;
        *(undefined4 *)(param_2 + 0x48) = local_94;
        *(undefined4 *)(param_2 + 0x4c) = local_90;
        *(undefined4 *)(param_2 + 0x50) = local_8c;
        *(undefined4 *)(param_2 + 0x54) = local_88;
        *(undefined4 *)(param_2 + 0x58) = local_84;
        *(undefined4 *)(param_2 + 0x5c) = local_80;
        *(undefined4 *)(param_2 + 0x60) = local_7c;
        *(undefined4 *)(param_2 + 100) = local_78;
        *(undefined4 *)(param_2 + 0x68) = local_74;
        *(undefined4 *)(param_2 + 0x6c) = local_70;
        *(undefined4 *)(param_2 + 0x70) = local_6c;
        local_d0 = *param_4;
        fVar3 = local_68;
      }
      else {
        local_d0 = *param_4;
      }
    }
    else {
      local_d0 = *param_4;
    }
  }
  local_d0 = local_d0 - fVar4;
  local_c8 = param_4[2];
  local_c0 = local_d0 - local_d0;
  local_c4 = 0;
  local_b8 = local_c8 - local_c8;
  local_b4 = 0;
  local_cc = *(float *)(local_4c + 4) +
             (*(float *)(param_2 + 0xc) + *(float *)(param_2 + 0x18)) * 0.5;
  local_bc = (param_4[1] + *(float *)(param_2 + 0xc)) - local_cc;
  iVar1 = FUN_08905a08(local_58,&local_d0,&local_c0,local_50,local_54,&local_b0,&local_a0,&local_68)
  ;
  if (iVar1 != 0) {
    local_64 = local_c0;
    local_60 = local_bc;
    local_5c = local_b8;
    fVar2 = (float)FUN_08926478(&local_64,&local_78);
    if ((fVar2 < -1e-05) &&
       ((*(ushort *)(param_2 + 2) = *(ushort *)(param_2 + 2) | 0x10, fVar3 == 2.0 ||
        (local_68 < fVar3)))) {
      *param_6 = local_b0 + fVar4;
      fVar4 = *(float *)(param_2 + 0xc);
      param_6[2] = local_a8;
      param_6[1] = local_ac - fVar4;
      *(undefined1 *)(param_2 + 0x74) = (undefined1)local_a0;
      *(undefined2 *)(param_2 + 0x76) = local_a0._2_2_;
      *(undefined4 *)(param_2 + 0x3c) = local_a0;
      *(undefined4 *)(param_2 + 0x40) = local_9c;
      *(undefined4 *)(param_2 + 0x44) = local_98;
      *(undefined4 *)(param_2 + 0x48) = local_94;
      *(undefined4 *)(param_2 + 0x4c) = local_90;
      *(undefined4 *)(param_2 + 0x50) = local_8c;
      *(undefined4 *)(param_2 + 0x54) = local_88;
      *(undefined4 *)(param_2 + 0x58) = local_84;
      *(undefined4 *)(param_2 + 0x5c) = local_80;
      *(undefined4 *)(param_2 + 0x60) = local_7c;
      *(undefined4 *)(param_2 + 100) = local_78;
      *(undefined4 *)(param_2 + 0x68) = local_74;
      *(undefined4 *)(param_2 + 0x6c) = local_70;
      *(undefined4 *)(param_2 + 0x70) = local_6c;
      fVar3 = local_68;
    }
  }
  if (fVar3 != 2.0) {
    return 1;
  }
  return 0;
}


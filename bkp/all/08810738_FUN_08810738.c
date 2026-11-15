// FUN_08810738 @ 08810738 (size 2292)

undefined4
FUN_08810738(int param_1,int param_2,short param_3,float *param_4,float *param_5,float *param_6,
            undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  
  uVar2 = *(undefined4 *)(param_1 + 0x2fc);
  local_10c = param_4[1];
  local_fc = param_5[1];
  if (local_fc < local_10c) {
    fVar4 = *(float *)(param_2 + 0x18) + 0.5;
    local_10c = local_10c + fVar4;
    local_ec = *(float *)(param_2 + 0x10) - fVar4;
    local_fc = local_fc + fVar4;
  }
  else {
    local_ec = *(float *)(param_2 + 0xc) - 0.5;
    if (local_10c < local_fc) {
      fVar4 = *(float *)(param_2 + 0x14);
      local_10c = local_10c + fVar4;
      local_ec = local_ec - fVar4;
      local_fc = local_fc + fVar4;
    }
    else {
      fVar4 = *(float *)(param_2 + 0x18) + 0.5;
      local_10c = local_10c + fVar4;
      local_ec = local_ec - fVar4;
      local_fc = local_fc + fVar4;
    }
  }
  local_110 = *param_4;
  local_108 = param_4[2];
  local_104 = 0.0;
  local_f0 = 0.0;
  local_e8 = 0.0;
  local_e4 = 0;
  fVar3 = *(float *)(param_2 + 8);
  local_100 = *param_5;
  local_f8 = param_5[2];
  local_f4 = 0.0;
  local_4c = param_8;
  local_48 = param_7;
  iVar1 = FUN_08907120(fVar3,uVar2,&local_110,&local_100,&local_f0,param_7,param_8,&local_d0,
                       &local_90,&local_e0);
  if (iVar1 != 0) {
    if (param_3 == 0x4000) {
      local_80 = 0x3f800000;
    }
    else {
      local_80 = 0xbf800000;
    }
    local_7c = 0;
    local_78 = 0;
    fVar3 = (float)FUN_08926478(&local_80,&local_a8);
    if (fVar3 <= 0.0) {
      *(ushort *)(param_2 + 2) = *(ushort *)(param_2 + 2) | 0x40;
      *(undefined1 *)(param_2 + 0xec) = (undefined1)local_d0;
      *(undefined2 *)(param_2 + 0xee) = local_d0._2_2_;
      *(undefined4 *)(param_2 + 0xb4) = local_d0;
      *(undefined4 *)(param_2 + 0xb8) = local_cc;
      *(undefined4 *)(param_2 + 0xbc) = local_c8;
      *(undefined4 *)(param_2 + 0xc0) = local_c4;
      *(undefined4 *)(param_2 + 0xc4) = local_c0;
      *(undefined4 *)(param_2 + 200) = local_bc;
      *(undefined4 *)(param_2 + 0xcc) = local_b8;
      *(undefined4 *)(param_2 + 0xd0) = local_b4;
      *(undefined4 *)(param_2 + 0xd4) = local_b0;
      *(undefined4 *)(param_2 + 0xd8) = local_ac;
      *(float *)(param_2 + 0xdc) = local_a8;
      *(undefined4 *)(param_2 + 0xe0) = local_a4;
      *(undefined4 *)(param_2 + 0xe4) = local_a0;
      *(undefined4 *)(param_2 + 0xe8) = local_9c;
    }
    else {
      *(ushort *)(param_2 + 2) = *(ushort *)(param_2 + 2) | 0x80;
      *(undefined1 *)(param_2 + 0x128) = (undefined1)local_d0;
      *(undefined2 *)(param_2 + 0x12a) = local_d0._2_2_;
      *(undefined4 *)(param_2 + 0xf0) = local_d0;
      *(undefined4 *)(param_2 + 0xf4) = local_cc;
      *(undefined4 *)(param_2 + 0xf8) = local_c8;
      *(undefined4 *)(param_2 + 0xfc) = local_c4;
      *(undefined4 *)(param_2 + 0x100) = local_c0;
      *(undefined4 *)(param_2 + 0x104) = local_bc;
      *(undefined4 *)(param_2 + 0x108) = local_b8;
      *(undefined4 *)(param_2 + 0x10c) = local_b4;
      *(undefined4 *)(param_2 + 0x110) = local_b0;
      *(undefined4 *)(param_2 + 0x114) = local_ac;
      *(float *)(param_2 + 0x118) = local_a8;
      *(undefined4 *)(param_2 + 0x11c) = local_a4;
      *(undefined4 *)(param_2 + 0x120) = local_a0;
      *(undefined4 *)(param_2 + 0x124) = local_9c;
    }
    *param_6 = local_e0;
    param_6[1] = local_dc - fVar4;
    param_6[2] = local_d8;
    return 1;
  }
  local_70 = local_100;
  local_60 = local_110 - local_100;
  local_6c = local_fc;
  local_68 = local_f8;
  local_5c = local_10c - local_fc;
  local_64 = local_f4;
  local_58 = local_108 - local_f8;
  local_54 = local_104 - local_f4;
  iVar1 = FUN_08905a08(uVar2,&local_70,&local_60,local_48,local_4c,&local_90,&local_d0,&local_50);
  fVar4 = 2.0;
  if (iVar1 != 0) {
    if (param_3 == 0x4000) {
      local_80 = 0x3f800000;
    }
    else {
      local_80 = 0xbf800000;
    }
    local_7c = 0;
    local_78 = 0;
    fVar4 = (float)FUN_08926478(&local_80,&local_a8);
    if (fVar4 <= 0.0) {
      *(ushort *)(param_2 + 2) = *(ushort *)(param_2 + 2) | 0x40;
      *(undefined1 *)(param_2 + 0xec) = (undefined1)local_d0;
      *(undefined2 *)(param_2 + 0xee) = local_d0._2_2_;
      *(undefined4 *)(param_2 + 0xb4) = local_d0;
      *(undefined4 *)(param_2 + 0xb8) = local_cc;
      *(undefined4 *)(param_2 + 0xbc) = local_c8;
      *(undefined4 *)(param_2 + 0xc0) = local_c4;
      *(undefined4 *)(param_2 + 0xc4) = local_c0;
      *(undefined4 *)(param_2 + 200) = local_bc;
      *(undefined4 *)(param_2 + 0xcc) = local_b8;
      *(undefined4 *)(param_2 + 0xd0) = local_b4;
      *(undefined4 *)(param_2 + 0xd4) = local_b0;
      *(undefined4 *)(param_2 + 0xd8) = local_ac;
      *(float *)(param_2 + 0xdc) = local_a8;
      *(undefined4 *)(param_2 + 0xe0) = local_a4;
      *(undefined4 *)(param_2 + 0xe4) = local_a0;
      *(undefined4 *)(param_2 + 0xe8) = local_9c;
    }
    else {
      *(ushort *)(param_2 + 2) = *(ushort *)(param_2 + 2) | 0x80;
      *(undefined1 *)(param_2 + 0x128) = (undefined1)local_d0;
      *(undefined2 *)(param_2 + 0x12a) = local_d0._2_2_;
      *(undefined4 *)(param_2 + 0xf0) = local_d0;
      *(undefined4 *)(param_2 + 0xf4) = local_cc;
      *(undefined4 *)(param_2 + 0xf8) = local_c8;
      *(undefined4 *)(param_2 + 0xfc) = local_c4;
      *(undefined4 *)(param_2 + 0x100) = local_c0;
      *(undefined4 *)(param_2 + 0x104) = local_bc;
      *(undefined4 *)(param_2 + 0x108) = local_b8;
      *(undefined4 *)(param_2 + 0x10c) = local_b4;
      *(undefined4 *)(param_2 + 0x110) = local_b0;
      *(undefined4 *)(param_2 + 0x114) = local_ac;
      *(float *)(param_2 + 0x118) = local_a8;
      *(undefined4 *)(param_2 + 0x11c) = local_a4;
      *(undefined4 *)(param_2 + 0x120) = local_a0;
      *(undefined4 *)(param_2 + 0x124) = local_9c;
    }
    fVar4 = local_50;
    if (0.0 <= local_a8) {
      param_6[1] = local_8c;
      param_6[2] = local_88;
      *param_6 = local_90 + fVar3;
    }
    else {
      param_6[1] = local_8c;
      param_6[2] = local_88;
      *param_6 = local_90 - fVar3;
    }
  }
  local_70 = local_100 + local_f0;
  local_6c = local_fc + local_ec;
  local_68 = local_f8 + local_e8;
  local_60 = local_110 - local_100;
  local_5c = local_10c - local_fc;
  local_64 = local_f4;
  local_58 = local_108 - local_f8;
  local_54 = local_104 - local_f4;
  iVar1 = FUN_08905a08(uVar2,&local_70,&local_60,local_48,local_4c,&local_90,&local_d0,&local_50);
  if ((iVar1 != 0) && (fVar4 < local_50)) {
    if (param_3 == 0x4000) {
      local_80 = 0x3f800000;
    }
    else {
      local_80 = 0xbf800000;
    }
    local_7c = 0;
    local_78 = 0;
    fVar4 = (float)FUN_08926478(&local_80,&local_a8);
    if (fVar4 <= 0.0) {
      *(ushort *)(param_2 + 2) = *(ushort *)(param_2 + 2) | 0x40;
      *(undefined1 *)(param_2 + 0xec) = (undefined1)local_d0;
      *(undefined2 *)(param_2 + 0xee) = local_d0._2_2_;
      *(undefined4 *)(param_2 + 0xb4) = local_d0;
      *(undefined4 *)(param_2 + 0xb8) = local_cc;
      *(undefined4 *)(param_2 + 0xbc) = local_c8;
      *(undefined4 *)(param_2 + 0xc0) = local_c4;
      *(undefined4 *)(param_2 + 0xc4) = local_c0;
      *(undefined4 *)(param_2 + 200) = local_bc;
      *(undefined4 *)(param_2 + 0xcc) = local_b8;
      *(undefined4 *)(param_2 + 0xd0) = local_b4;
      *(undefined4 *)(param_2 + 0xd4) = local_b0;
      *(undefined4 *)(param_2 + 0xd8) = local_ac;
      *(float *)(param_2 + 0xdc) = local_a8;
      *(undefined4 *)(param_2 + 0xe0) = local_a4;
      *(undefined4 *)(param_2 + 0xe4) = local_a0;
      *(undefined4 *)(param_2 + 0xe8) = local_9c;
    }
    else {
      *(ushort *)(param_2 + 2) = *(ushort *)(param_2 + 2) | 0x80;
      *(undefined1 *)(param_2 + 0x128) = (undefined1)local_d0;
      *(undefined2 *)(param_2 + 0x12a) = local_d0._2_2_;
      *(undefined4 *)(param_2 + 0xf0) = local_d0;
      *(undefined4 *)(param_2 + 0xf4) = local_cc;
      *(undefined4 *)(param_2 + 0xf8) = local_c8;
      *(undefined4 *)(param_2 + 0xfc) = local_c4;
      *(undefined4 *)(param_2 + 0x100) = local_c0;
      *(undefined4 *)(param_2 + 0x104) = local_bc;
      *(undefined4 *)(param_2 + 0x108) = local_b8;
      *(undefined4 *)(param_2 + 0x10c) = local_b4;
      *(undefined4 *)(param_2 + 0x110) = local_b0;
      *(undefined4 *)(param_2 + 0x114) = local_ac;
      *(float *)(param_2 + 0x118) = local_a8;
      *(undefined4 *)(param_2 + 0x11c) = local_a4;
      *(undefined4 *)(param_2 + 0x120) = local_a0;
      *(undefined4 *)(param_2 + 0x124) = local_9c;
    }
    if (0.0 <= local_a8) {
      param_6[1] = local_8c;
      local_90 = local_90 + fVar3;
      param_6[2] = local_88;
      fVar3 = param_6[1];
      fVar4 = param_6[2];
      *param_6 = local_90;
    }
    else {
      param_6[1] = local_8c;
      local_90 = local_90 - fVar3;
      param_6[2] = local_88;
      fVar3 = param_6[1];
      fVar4 = param_6[2];
      *param_6 = local_90;
    }
    *param_6 = local_90 - local_f0;
    param_6[1] = fVar3 - local_ec;
    param_6[2] = fVar4 - local_e8;
    fVar4 = local_50;
  }
  if (fVar4 != 2.0) {
    return 1;
  }
  return 0;
}


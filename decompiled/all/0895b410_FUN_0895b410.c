// FUN_0895b410 @ 0895b410 (size 3068)

void FUN_0895b410(float *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float local_210;
  float local_20c;
  float local_208;
  undefined4 local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  undefined4 local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  undefined4 local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  undefined4 local_1d4;
  undefined1 auStack_1d0 [64];
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_160;
  float local_15c;
  float local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  float local_148;
  float local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  float local_130;
  float local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  float local_118;
  float local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  float local_100;
  float local_fc;
  undefined4 local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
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
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  fVar12 = param_1[6];
  if (fVar12 < 2.1474836e+09) {
    bVar3 = (int)fVar12 == 0;
  }
  else {
    bVar3 = (int)(fVar12 - 2.1474836e+09) == -0x80000000;
  }
  if ((((!bVar3) && (*(char *)(param_2 + 0x1e) != '\0')) && (*(char *)(param_2 + 0x1f) != '\0')) &&
     (*(char *)(param_2 + 0x20) != '\x01')) {
    pfVar11 = (float *)param_1[0x1a];
    if (pfVar11 == (float *)0x0) {
      local_e8 = *(float *)(param_2 + 0x24);
      local_e4 = *(float *)(param_2 + 0x28);
      local_e0 = *(float *)(param_2 + 0x2c);
      fVar12 = param_1[8];
    }
    else {
      local_c0 = *pfVar11;
      local_bc = pfVar11[1];
      local_b8 = pfVar11[2];
      local_b4 = pfVar11[3];
      local_b0 = pfVar11[4];
      local_ac = pfVar11[5];
      local_a8 = pfVar11[6];
      local_a4 = pfVar11[7];
      local_a0 = pfVar11[8];
      local_9c = pfVar11[9];
      local_98 = pfVar11[10];
      local_94 = pfVar11[0xb];
      local_90 = pfVar11[0xc];
      local_8c = pfVar11[0xd];
      local_88 = pfVar11[0xe];
      local_84 = pfVar11[0xf];
      if (*(char *)(param_2 + 0x1c) == '\x01') {
        local_c0 = -local_c0;
        local_bc = -local_bc;
        local_b8 = -local_b8;
      }
      if (*(char *)(param_2 + 0x1d) == '\x01') {
        local_b0 = -local_b0;
        local_ac = -local_ac;
        local_a8 = -local_a8;
      }
      if (param_1[7] != 0.0) {
        FUN_08927f10(param_1[7] * 3.1415927 * 0.0055555557,&local_c0,&local_c0);
      }
      local_e8 = *(float *)(param_2 + 0x24);
      local_e4 = *(float *)(param_2 + 0x28);
      local_e0 = *(float *)(param_2 + 0x2c);
      FUN_08926608(&local_e8,&local_c0,&local_e8);
      fVar12 = param_1[8];
    }
    if (fVar12 == 0.0) {
      FUN_0897d72c(&local_74,&DAT_089ef690,&DAT_089ef690 + DAT_089f2290 * 0x1600);
      local_184 = local_74;
      local_180 = local_70;
      local_17c = local_6c;
      FUN_0897d6d4(&local_68,&DAT_089ef690,&DAT_089ef690 + DAT_089f2290 * 0x1600);
      local_f4 = local_68;
      local_178 = local_68 - local_e8;
      local_174 = local_64 - local_e4;
      local_f0 = local_64;
      local_170 = local_60 - local_e0;
      local_ec = local_60;
      FUN_08926070(&local_178,&local_178);
      FUN_089263a8(&local_190,&local_184,&local_178);
      FUN_08926070(&local_190,&local_190);
      FUN_089263a8(&local_184,&local_178,&local_190);
      FUN_08926070(&local_184,&local_184);
      local_210 = local_190;
      local_20c = local_18c;
      local_208 = local_188;
      local_204 = 0;
      local_200 = local_184;
      local_1fc = local_180;
      local_1f8 = local_17c;
      local_1f4 = 0;
      local_1f0 = local_178;
      local_1ec = local_174;
      local_1e8 = local_170;
      local_1e4 = 0;
      local_1e0 = local_e8;
      local_1dc = local_e4;
      local_1d8 = local_e0;
      local_1d4 = 0x3f800000;
      cVar1 = *(char *)(param_2 + 0x1c);
      cVar2 = *(char *)(param_2 + 0x1d);
    }
    else {
      FUN_089267d8(&local_210);
      local_1e0 = local_e8;
      local_1dc = local_e4;
      local_1d8 = local_e0;
      FUN_0897d6d4(&local_80,&DAT_089ef690,&DAT_089ef690 + DAT_089f2290 * 0x1600);
      local_f4 = local_80;
      local_f0 = local_7c;
      local_ec = local_78;
      cVar1 = *(char *)(param_2 + 0x1c);
      cVar2 = *(char *)(param_2 + 0x1d);
    }
    fVar5 = local_ec;
    fVar4 = local_f0;
    fVar12 = local_f4;
    if (cVar1 == '\x01') {
      local_210 = -local_210;
      local_20c = -local_20c;
      local_208 = -local_208;
    }
    if (cVar2 == '\x01') {
      local_200 = -local_200;
      local_1fc = -local_1fc;
      local_1f8 = -local_1f8;
    }
    FUN_08926920(auStack_1d0,&local_210);
    fVar13 = param_1[7];
    if ((*(uint *)(param_2 + 4) & 0x10) == 0) {
      if (fVar13 != 0.0) {
        FUN_08927d18(fVar13 * -3.1415927 * 0.0055555557,auStack_1d0,auStack_1d0);
      }
    }
    else {
      FUN_08927d18(((*(float *)(param_2 + 0x4c) + *(float *)(param_2 + 0xac)) - fVar13) * 3.1415927
                   * 0.0055555557,auStack_1d0,auStack_1d0);
    }
    FUN_08926920(&local_210,auStack_1d0);
    local_16c = *param_1;
    local_168 = param_1[1];
    if ((*(uint *)(param_2 + 4) & 4) != 0) {
      local_16c = *(float *)(param_2 + 0x50) * *(float *)(param_2 + 0xa4) * local_16c;
    }
    if ((*(uint *)(param_2 + 4) & 8) != 0) {
      local_168 = *(float *)(param_2 + 0x54) * *(float *)(param_2 + 0xa8) * local_168;
    }
    FUN_089268dc(local_16c,local_168,0x3f800000,&local_210);
    local_158 = *(float *)(param_2 + 0x48);
    local_160 = 0.0;
    local_15c = 0.0;
    FUN_08926608(&local_160,&local_210,&local_160);
    local_1e0 = local_160;
    local_1dc = local_15c;
    local_1d8 = local_158;
    local_e8 = local_160;
    uVar6 = *(uint *)(param_2 + 4);
    local_e4 = local_15c;
    local_e0 = local_158;
    if ((uVar6 & 0x100) != 0) {
      local_1e0 = local_160 + *(float *)(param_2 + 0x9c);
      local_1dc = local_15c + *(float *)(param_2 + 0xa0);
    }
    if ((uVar6 & 0x40) == 0) {
      local_14c = 0xffffffff;
      local_134 = 0xffffffff;
      local_11c = 0xffffffff;
      local_104 = 0xffffffff;
    }
    else {
      local_14c = *(undefined4 *)(param_2 + 0x70);
      local_134 = *(undefined4 *)(param_2 + 0x74);
      local_11c = *(undefined4 *)(param_2 + 0x78);
      local_104 = *(undefined4 *)(param_2 + 0x7c);
    }
    if ((uVar6 & 0x20) == 0) {
      local_160 = *(float *)(param_2 + 0x40) * -0.5;
      local_15c = *(float *)(param_2 + 0x44) * 0.5;
    }
    else {
      local_15c = *(float *)(param_2 + 0x44) * *(float *)(param_2 + 0x5c);
      local_160 = -(*(float *)(param_2 + 0x40) * *(float *)(param_2 + 0x58));
    }
    local_158 = 0.0;
    FUN_08926608(&local_160,&local_210,&local_160);
    local_154 = *(undefined4 *)(param_2 + 0x30);
    local_150 = *(undefined4 *)(param_2 + 0x34);
    local_148 = local_160;
    local_144 = local_15c;
    local_140 = local_158;
    if ((*(uint *)(param_2 + 4) & 0x20) == 0) {
      local_160 = *(float *)(param_2 + 0x40) * -0.5;
      local_15c = *(float *)(param_2 + 0x44) * -0.5;
    }
    else {
      local_160 = -(*(float *)(param_2 + 0x40) * *(float *)(param_2 + 0x58));
      local_15c = -(*(float *)(param_2 + 0x44) * (1.0 - *(float *)(param_2 + 0x5c)));
    }
    local_158 = 0.0;
    FUN_08926608(&local_160,&local_210,&local_160);
    local_13c = *(undefined4 *)(param_2 + 0x30);
    local_138 = *(undefined4 *)(param_2 + 0x3c);
    local_130 = local_160;
    local_12c = local_15c;
    local_128 = local_158;
    if ((*(uint *)(param_2 + 4) & 0x20) == 0) {
      local_160 = *(float *)(param_2 + 0x40) * 0.5;
      local_15c = *(float *)(param_2 + 0x44) * 0.5;
    }
    else {
      local_15c = *(float *)(param_2 + 0x44) * *(float *)(param_2 + 0x5c);
      local_160 = *(float *)(param_2 + 0x40) * (1.0 - *(float *)(param_2 + 0x58));
    }
    local_158 = 0.0;
    FUN_08926608(&local_160,&local_210,&local_160);
    local_124 = *(undefined4 *)(param_2 + 0x38);
    local_120 = *(undefined4 *)(param_2 + 0x34);
    local_118 = local_160;
    local_114 = local_15c;
    local_110 = local_158;
    if ((*(uint *)(param_2 + 4) & 0x20) == 0) {
      local_160 = *(float *)(param_2 + 0x40) * 0.5;
      local_15c = *(float *)(param_2 + 0x44) * -0.5;
    }
    else {
      local_160 = *(float *)(param_2 + 0x40) * (1.0 - *(float *)(param_2 + 0x58));
      local_15c = -(*(float *)(param_2 + 0x44) * (1.0 - *(float *)(param_2 + 0x5c)));
    }
    local_158 = 0.0;
    FUN_08926608(&local_160,&local_210,&local_160);
    local_f4 = fVar12 - local_e8;
    local_10c = *(undefined4 *)(param_2 + 0x38);
    local_f0 = fVar4 - local_e4;
    local_108 = *(undefined4 *)(param_2 + 0x3c);
    local_ec = fVar5 - local_e0;
    local_100 = local_160;
    local_fc = local_15c;
    local_f8 = local_158;
    local_d0 = local_e8;
    local_cc = local_e4;
    local_c8 = local_e0;
    local_c4 = 0x3f800000;
    iVar10 = 0;
    if (0.1 < SQRT(local_f4 * local_f4 + local_f0 * local_f0 + local_ec * local_ec)) {
      iVar10 = FUN_08928750(&local_d0,&local_d0,0x3ff);
    }
    if (-1 < iVar10) {
      if ((*(uint *)(param_2 + 4) & 0x2000) == 0) {
        FUN_0897bc90(iVar10,1,7,1,0xffffffff,0xffffffff);
      }
      else {
        FUN_0897bc90(iVar10,0,7,1,0xffffffff,0xffffffff);
      }
      FUN_0897c038(iVar10,0);
      FUN_0897cc18(iVar10,0,0xffffffff);
      FUN_0897bb30(iVar10,0,0,1,1,1,1,0xffffffff,0xffffffff,0,1,0);
      FUN_0897ca10(0x3f800000,0x3f800000,0,0,iVar10);
      FUN_0897bf84(iVar10,1,6,0,0xff);
      FUN_0897bdfc(iVar10,1,3,0,0,0,0xff,0xff,0xff);
      FUN_0897c524(iVar10,0,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      FUN_0897c398(iVar10,0);
      if ((*(uint *)(param_2 + 4) & 0x1000) == 0) {
        FUN_0897c1a0(iVar10,0,0xffffffff,0xffffffff,0xffffffff);
        uVar7 = *(undefined4 *)(param_2 + 100);
        uVar8 = *(undefined4 *)(param_2 + 0x68);
        uVar9 = *(undefined4 *)(param_2 + 0x6c);
      }
      else {
        FUN_089292c8(*(undefined4 *)(param_2 + 0x10),auStack_5c,&local_54,&local_4c,&local_44);
        FUN_089292c8(*(undefined4 *)(param_2 + 0x18),auStack_58,&local_50,&local_48,&local_40);
        FUN_0897c254(iVar10,1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x14),
                     *(undefined4 *)(param_2 + 8),local_54,local_4c,local_44,local_50,local_48,
                     local_40);
        uVar7 = *(undefined4 *)(param_2 + 100);
        uVar8 = *(undefined4 *)(param_2 + 0x68);
        uVar9 = *(undefined4 *)(param_2 + 0x6c);
      }
      FUN_0897b368(iVar10,&local_154,&local_13c,&local_124,&local_10c,uVar7,uVar8,uVar9);
      FUN_0897cc18(iVar10,1,0xffffffff);
      if ((*(uint *)(param_2 + 4) & 0x2000) != 0) {
        FUN_0897bc90(iVar10,1,7,1,0xffffffff,0xffffffff);
      }
    }
  }
  return;
}


// FUN_0896d54c @ 0896d54c (size 3528)

undefined4 FUN_0896d54c(int *param_1)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 local_270;
  undefined4 local_26c;
  uint local_268;
  float local_264;
  float local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  uint local_250;
  float local_24c;
  float local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  uint local_238;
  float local_234;
  float local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  uint local_220;
  float local_21c;
  float local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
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
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  float local_150;
  float local_14c;
  float local_148;
  undefined4 local_144;
  float local_140;
  float local_13c;
  float local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  float local_120;
  float local_11c;
  float local_118;
  undefined4 local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  float local_100;
  float local_fc;
  float local_f8;
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  int local_60;
  int local_5c;
  int local_58;
  int *local_54;
  int *local_50;
  uint local_4c;
  undefined4 local_48;
  
  iVar6 = (int)(short)param_1[0x10];
  local_58 = 0;
  if (0 < iVar6) {
    local_64 = local_b0;
    local_68 = local_ac;
    local_6c = local_a8;
    local_70 = local_a4;
    uVar15 = 0x3f800000;
    uVar13 = 0xffffffff;
    local_54 = param_1;
    local_50 = param_1;
    do {
      iVar12 = *local_54;
      if (((*(uint *)(iVar12 + 0xc0) & 0x80000000) == 0) &&
         (local_60 = 0, *(char *)(iVar12 + 0xcf) != '\0')) {
        local_5c = iVar12 + 0x110;
        iVar6 = 0;
        do {
          iVar8 = local_5c;
          iVar7 = *(int *)(iVar12 + 0x15c) + iVar6;
          if (*(int *)(iVar12 + 0x15c) == 0) break;
          if (*(char *)(iVar7 + 0xea) != '\0') {
            if ((*(uint *)(iVar12 + 0xc0) & 0x800) == 0) {
              local_140 = *(float *)(iVar7 + 0x20);
              local_13c = *(float *)(iVar7 + 0x24);
              local_138 = *(float *)(iVar7 + 0x28);
              local_134 = *(undefined4 *)(iVar7 + 0x2c);
              iVar8 = *(int *)(iVar12 + 0x15c) + iVar6;
              local_130 = *(undefined4 *)(iVar8 + 0x30);
              local_12c = *(undefined4 *)(iVar8 + 0x34);
              local_128 = *(undefined4 *)(iVar8 + 0x38);
              local_124 = *(undefined4 *)(iVar8 + 0x3c);
            }
            else {
              FUN_08926644(&local_140,local_5c,(float *)(iVar7 + 0x20));
              FUN_08926644(&local_130,iVar8,*(int *)(iVar12 + 0x15c) + iVar6 + 0x30);
            }
            local_4c = uVar13;
            FUN_0897d72c(&local_e0,&DAT_089ef690,&DAT_089ef690 + DAT_089f2290 * 0x1600);
            local_1ac = local_e0;
            local_1a8 = local_dc;
            local_1a4 = local_d8;
            FUN_0897d6d4(&local_d4,&DAT_089ef690,&DAT_089ef690 + DAT_089f2290 * 0x1600);
            fVar4 = local_cc;
            fVar3 = local_d0;
            fVar2 = local_d4;
            local_1a0 = local_d4 - *(float *)(*(int *)(iVar12 + 0x15c) + iVar6 + 0x10);
            local_19c = local_d0 - *(float *)(*(int *)(iVar12 + 0x15c) + iVar6 + 0x14);
            local_198 = local_cc - *(float *)(*(int *)(iVar12 + 0x15c) + iVar6 + 0x18);
            FUN_08926070(&local_1a0,&local_1a0);
            FUN_089263a8(&local_1b8,&local_1ac,&local_1a0);
            FUN_08926070(&local_1b8,&local_1b8);
            FUN_089263a8(&local_1ac,&local_1a0,&local_1b8);
            FUN_08926070(&local_1ac,&local_1ac);
            local_120 = local_1b8;
            local_11c = local_1b4;
            local_118 = local_1b0;
            local_114 = 0;
            local_110 = local_1ac;
            local_10c = local_1a8;
            local_108 = local_1a4;
            local_104 = 0;
            local_100 = local_1a0;
            local_fc = local_19c;
            local_f8 = local_198;
            local_f4 = 0;
            local_f0 = *(float *)(*(int *)(iVar12 + 0x15c) + iVar6 + 0x10) + local_140;
            local_ec = *(float *)(*(int *)(iVar12 + 0x15c) + iVar6 + 0x14) + local_13c;
            local_e8 = *(float *)(*(int *)(iVar12 + 0x15c) + iVar6 + 0x18) + local_138;
            local_e4 = uVar15;
            FUN_08926920(&local_210,&local_120);
            uVar13 = local_4c;
            if (((*(uint *)(iVar12 + 0xc0) & 0x80) != 0) ||
               ((*(uint *)(iVar12 + 0xc0) & 0x400) != 0)) {
              local_190 = local_210;
              local_18c = local_20c;
              local_188 = local_208;
              local_180 = local_200;
              local_17c = local_1fc;
              local_178 = local_1f8;
              local_170 = local_1f0;
              local_16c = local_1ec;
              local_168 = local_1e8;
              iVar8 = *(int *)(iVar12 + 0x15c) + iVar6;
              if ((*(uint *)(iVar12 + 0xc0) & 0x400) == 0) {
                local_c0 = *(float *)(iVar12 + 0x20) - *(float *)(iVar8 + 0x20);
                local_bc = *(float *)(iVar12 + 0x24) - *(float *)(iVar8 + 0x24);
                local_b8 = *(float *)(iVar12 + 0x28) - *(float *)(iVar8 + 0x28);
                local_b4 = *(float *)(iVar12 + 0x2c) - *(float *)(iVar8 + 0x2c);
                iVar8 = *(int *)(iVar12 + 0x15c) + iVar6;
                local_64 = *(float *)(iVar8 + 0x40) + local_c0;
                local_68 = *(float *)(iVar8 + 0x44) + local_bc;
                local_6c = *(float *)(iVar8 + 0x48) + local_b8;
                local_70 = *(float *)(iVar8 + 0x4c) + local_b4;
                local_c0 = local_c0 - local_64;
                local_bc = local_bc - local_68;
                local_b8 = local_b8 - local_6c;
                local_b4 = local_b4 - local_70;
              }
              else {
                iVar7 = *(int *)(iVar12 + 0x15c) + iVar6;
                local_64 = *(float *)(iVar12 + 0x20) - *(float *)(iVar7 + 0x30);
                local_68 = *(float *)(iVar12 + 0x24) - *(float *)(iVar7 + 0x34);
                local_c0 = (*(float *)(iVar12 + 0x20) - *(float *)(iVar8 + 0x20)) - local_64;
                local_bc = (*(float *)(iVar12 + 0x24) - *(float *)(iVar8 + 0x24)) - local_68;
                local_6c = *(float *)(iVar12 + 0x28) - *(float *)(iVar7 + 0x38);
                local_70 = *(float *)(iVar12 + 0x2c) - *(float *)(iVar7 + 0x3c);
                local_b8 = (*(float *)(iVar12 + 0x28) - *(float *)(iVar8 + 0x28)) - local_6c;
                local_b4 = (*(float *)(iVar12 + 0x2c) - *(float *)(iVar8 + 0x2c)) - local_70;
              }
              local_160 = 0;
              local_15c = 0;
              local_158 = 0;
              local_184 = 0;
              local_174 = 0;
              local_164 = 0;
              local_154 = uVar15;
              FUN_08926644(&local_c0,&local_190,&local_c0);
              if ((*(uint *)(iVar12 + 0xc0) & 0x800) == 0) {
                if (local_bc == 0.0) {
                  if (0.0 < local_c0) {
                    uVar14 = 0x3fc90fdb;
                  }
                  else if (local_c0 == 0.0) {
                    uVar14 = 0;
                  }
                  else {
                    if (0.0 <= local_c0) goto LAB_0896dc04;
                    uVar14 = 0xbfc90fdb;
                  }
                }
                else {
LAB_0896dc04:
                  uVar14 = FUN_08981ba4(local_c0 / local_bc);
                }
              }
              else if (-local_bc == 0.0) {
                if (0.0 < local_c0) {
                  uVar14 = 0x3fc90fdb;
                }
                else if (local_c0 == 0.0) {
                  uVar14 = 0;
                }
                else {
                  if (0.0 <= local_c0) goto LAB_0896db90;
                  uVar14 = 0xbfc90fdb;
                }
              }
              else {
LAB_0896db90:
                uVar14 = FUN_08981ba4(local_c0 / -local_bc);
              }
              FUN_08927d18(uVar14,&local_210,&local_210);
            }
            FUN_08926920(&local_120,&local_210);
            iVar8 = *(int *)(iVar12 + 0x15c) + iVar6;
            if (*(char *)(iVar8 + 0xe8) == '\0') {
              cVar1 = *(char *)(iVar8 + 0xe9);
            }
            else {
              local_120 = -local_120;
              local_11c = -local_11c;
              local_118 = -local_118;
              iVar8 = *(int *)(iVar12 + 0x15c) + iVar6;
              cVar1 = *(char *)(iVar8 + 0xe9);
            }
            if (cVar1 == '\0') {
              uVar10 = *(uint *)(iVar12 + 0xc0);
            }
            else {
              local_110 = -local_110;
              local_10c = -local_10c;
              local_108 = -local_108;
              iVar8 = *(int *)(iVar12 + 0x15c) + iVar6;
              uVar10 = *(uint *)(iVar12 + 0xc0);
            }
            local_1c4 = *(float *)(iVar8 + 0x70);
            if ((uVar10 & 0x100) == 0) {
              local_1c0 = *(float *)(*(int *)(iVar12 + 0x15c) + iVar6 + 0x74);
            }
            else {
              local_1c0 = *(float *)(*(int *)(iVar12 + 0x15c) + iVar6 + 0x74);
            }
            FUN_089268dc(local_1c4,local_1c0,uVar15,&local_120);
            local_1c4 = 0.0;
            local_1c0 = 0.0;
            local_1bc = *(float *)(iVar12 + 0xec);
            FUN_08926608(&local_1c4,&local_120,&local_1c4);
            local_f0 = local_1c4;
            local_ec = local_1c0;
            local_e8 = local_1bc;
            local_150 = local_1c4;
            local_14c = local_1c0;
            local_148 = local_1bc;
            if ((*(uint *)(iVar12 + 0xc0) & 0x10) == 0) {
              local_268 = uVar13;
              local_250 = uVar13;
              local_238 = uVar13;
              local_220 = uVar13;
              local_1c4 = *(float *)(iVar12 + 0x88);
            }
            else {
              iVar8 = *(int *)(iVar12 + 0x15c) + iVar6;
              local_268 = (uint)CONCAT11(*(undefined1 *)(iVar8 + 0x62),*(undefined1 *)(iVar8 + 99))
                          | (uint)*(byte *)(iVar8 + 0x60) << 0x18 |
                          (uint)*(byte *)(iVar8 + 0x61) << 0x10;
              iVar8 = *(int *)(iVar12 + 0x15c) + iVar6;
              local_250 = (uint)CONCAT11(*(undefined1 *)(iVar8 + 0x66),*(undefined1 *)(iVar8 + 0x67)
                                        ) | (uint)*(byte *)(iVar8 + 100) << 0x18 |
                          (uint)*(byte *)(iVar8 + 0x65) << 0x10;
              iVar8 = *(int *)(iVar12 + 0x15c) + iVar6;
              local_238 = (uint)CONCAT11(*(undefined1 *)(iVar8 + 0x6a),*(undefined1 *)(iVar8 + 0x6b)
                                        ) | (uint)*(byte *)(iVar8 + 0x68) << 0x18 |
                          (uint)*(byte *)(iVar8 + 0x69) << 0x10;
              iVar8 = *(int *)(iVar12 + 0x15c) + iVar6;
              local_220 = (uint)CONCAT11(*(undefined1 *)(iVar8 + 0x6e),*(undefined1 *)(iVar8 + 0x6f)
                                        ) | (uint)*(byte *)(iVar8 + 0x6c) << 0x18 |
                          (uint)*(byte *)(iVar8 + 0x6d) << 0x10;
              local_1c4 = *(float *)(iVar12 + 0x88);
            }
            local_1c4 = local_1c4 * -0.5;
            local_1bc = 0.0;
            local_1c0 = *(float *)(iVar12 + 0x8c) * 0.5;
            local_144 = uVar15;
            local_48 = uVar15;
            FUN_08926608(&local_1c4,&local_120,&local_1c4);
            local_270 = *(undefined4 *)(iVar12 + 0x78);
            local_26c = *(undefined4 *)(iVar12 + 0x7c);
            local_264 = local_1c4;
            local_260 = local_1c0;
            local_25c = local_1bc;
            local_1c4 = *(float *)(iVar12 + 0x88) * -0.5;
            local_1bc = 0.0;
            local_1c0 = *(float *)(iVar12 + 0x8c) * -0.5;
            FUN_08926608(&local_1c4,&local_120,&local_1c4);
            local_258 = *(undefined4 *)(iVar12 + 0x78);
            local_254 = *(undefined4 *)(iVar12 + 0x84);
            local_24c = local_1c4;
            local_248 = local_1c0;
            local_244 = local_1bc;
            local_1c4 = *(float *)(iVar12 + 0x88) * 0.5;
            local_1bc = 0.0;
            local_1c0 = *(float *)(iVar12 + 0x8c) * 0.5;
            FUN_08926608(&local_1c4,&local_120,&local_1c4);
            local_240 = *(undefined4 *)(iVar12 + 0x80);
            local_23c = *(undefined4 *)(iVar12 + 0x7c);
            local_234 = local_1c4;
            local_230 = local_1c0;
            local_22c = local_1bc;
            local_1c4 = *(float *)(iVar12 + 0x88) * 0.5;
            local_1bc = 0.0;
            local_1c0 = *(float *)(iVar12 + 0x8c) * -0.5;
            FUN_08926608(&local_1c4,&local_120,&local_1c4);
            uVar15 = local_48;
            local_228 = *(undefined4 *)(iVar12 + 0x80);
            local_224 = *(undefined4 *)(iVar12 + 0x84);
            local_21c = local_1c4;
            local_218 = local_1c0;
            local_214 = local_1bc;
            uVar14 = 0;
            if (0.1 < SQRT((fVar2 - local_150) * (fVar2 - local_150) +
                           (fVar3 - local_14c) * (fVar3 - local_14c) +
                           (fVar4 - local_148) * (fVar4 - local_148))) {
              uVar14 = FUN_08928750(&local_150,&local_150,0x3ff);
            }
            if ((*(uint *)(iVar12 + 0xc0) & 1) == 0) {
              FUN_0897bc90(uVar14,1,7,1,0xffffffff,0xffffffff);
              uVar10 = *(uint *)(iVar12 + 0xc0);
            }
            else {
              FUN_0897bc90(uVar14,0,7,1,0xffffffff,0xffffffff);
              uVar10 = *(uint *)(iVar12 + 0xc0);
            }
            if ((uVar10 & 4) == 0) {
              FUN_0897c398(uVar14,0);
            }
            else {
              FUN_0897c398(uVar14,1);
            }
            local_4c = uVar13;
            FUN_0897bdfc(uVar14,1,3,0,0,0,0xff,0xff,0xff);
            FUN_0897bb30(uVar14,0,0,1,1,1,1,0xffffffff,0xffffffff,0,1,0);
            FUN_0897ca10(uVar15,uVar15,0,0,uVar14);
            FUN_0897cc18(uVar14,0,0xffffffff);
            FUN_0897bf84(uVar14,1,6,0,0xff);
            FUN_0897bdfc(uVar14,1,3,0,0,0,0xff,0xff,0xff);
            FUN_0897c038(uVar14,0);
            FUN_0897c524(uVar14,0,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
            uVar13 = local_4c;
            if ((*(uint *)(iVar12 + 0xc0) & 2) == 0) {
              FUN_0897c1a0(uVar14,0,0xffffffff,0xffffffff,0xffffffff);
              uVar5 = *(undefined4 *)(iVar12 + 0x158);
              uVar11 = *(undefined4 *)(iVar12 + 0x94);
              uVar9 = *(undefined4 *)(iVar12 + 0x98);
            }
            else {
              FUN_089292c8(*(undefined4 *)(iVar12 + 0xd8),auStack_90,&local_88,&local_80,&local_78);
              FUN_089292c8(*(undefined4 *)(iVar12 + 0xe0),auStack_8c,&local_84,&local_7c,&local_74);
              FUN_0897c254(uVar14,1,*(undefined4 *)(iVar12 + 0xd4),*(undefined4 *)(iVar12 + 0xdc),
                           *(undefined4 *)(iVar12 + 0xd0),local_88,local_80,local_78,local_84,
                           local_7c,local_74);
              uVar5 = *(undefined4 *)(iVar12 + 0x158);
              uVar11 = *(undefined4 *)(iVar12 + 0x94);
              uVar9 = *(undefined4 *)(iVar12 + 0x98);
            }
            FUN_0897b368(uVar14,&local_270,&local_258,&local_240,&local_228,uVar5,uVar11,uVar9);
          }
          local_60 = local_60 + 1;
          iVar6 = iVar6 + 0xf0;
        } while (local_60 < (int)(uint)*(byte *)(iVar12 + 0xcf));
        iVar6 = (int)(short)local_50[0x10];
      }
      local_58 = local_58 + 1;
      local_54 = local_54 + 1;
    } while (local_58 < iVar6);
  }
  return 0;
}


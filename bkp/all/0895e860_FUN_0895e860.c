// FUN_0895e860 @ 0895e860 (size 4484)

/* WARNING: Removing unreachable block (ram,0x0895ef50) */
/* WARNING: Removing unreachable block (ram,0x0895f880) */
/* WARNING: Removing unreachable block (ram,0x0895f860) */
/* WARNING: Removing unreachable block (ram,0x0895f840) */
/* WARNING: Removing unreachable block (ram,0x0895f3b4) */
/* WARNING: Removing unreachable block (ram,0x0895ef30) */
/* WARNING: Removing unreachable block (ram,0x0895eb04) */
/* WARNING: Removing unreachable block (ram,0x0895eb24) */
/* WARNING: Removing unreachable block (ram,0x0895ef70) */
/* WARNING: Removing unreachable block (ram,0x0895f3d4) */
/* WARNING: Removing unreachable block (ram,0x0895eb44) */
/* WARNING: Removing unreachable block (ram,0x0895f3f4) */
/* WARNING: Type propagation algorithm not settling */

uint FUN_0895e860(int param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5,
                 undefined4 param_6)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  byte bVar4;
  float *pfVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_1e0 [32];
  undefined4 local_1c0;
  undefined4 local_1bc;
  uint local_1b8;
  uint local_1b4;
  uint local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  uint local_194;
  uint local_190;
  uint local_18c;
  uint local_188;
  undefined4 local_184;
  uint local_180;
  undefined1 local_17c [140];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0 [4];
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0 [4];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0 [3];
  uint local_94;
  uint local_90;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float *local_70;
  uint local_6c;
  float *local_68;
  float local_64;
  undefined4 local_60;
  undefined1 *local_5c;
  undefined *local_58;
  undefined *local_54;
  undefined *local_50;
  undefined *local_4c;
  float *local_48;
  
  fVar15 = 1.0;
  local_180 = 0;
  FUN_0898c634(local_17c,0,0x80);
  local_60 = param_6;
  if (*(int *)(param_1 + 0xc00) != 0) {
    fVar15 = (float)FUN_0895f9ec(param_1,&local_180,param_1 + 0xc00,param_2,param_5);
  }
  local_64 = fVar15;
  if (*(int *)(param_1 + 0xc84) != 0) {
    pfVar5 = *(float **)(*(int *)(param_1 + 0xc84) + 8);
    iVar10 = (int)((*param_2 - *pfVar5) * pfVar5[2]);
    iVar11 = (int)((param_2[2] - pfVar5[1]) * pfVar5[3]);
    if (iVar10 < 0) {
      fVar15 = pfVar5[6];
    }
    else if (iVar10 < (int)pfVar5[4]) {
      if (iVar11 < 0) {
        fVar15 = pfVar5[6];
      }
      else if (iVar11 < (int)pfVar5[5]) {
        fVar15 = pfVar5[iVar11 * (int)pfVar5[4] + iVar10 + 6];
      }
      else {
        fVar15 = pfVar5[6];
      }
    }
    else {
      fVar15 = pfVar5[6];
    }
    local_64 = (float)FUN_0895f9ec(param_1,&local_180,fVar15,param_2,param_5);
  }
  local_6c = 0;
  uVar12 = local_180;
  local_48 = param_4;
  if (local_180 != 0) {
    local_4c = &DAT_089c9470;
    local_50 = &DAT_089c9480;
    local_54 = &DAT_089c9490;
    local_58 = &DAT_089c94a0;
    pfVar5 = param_4;
    pfVar13 = param_3;
    local_5c = auStack_1e0;
    do {
      pbVar7 = *(byte **)(local_5c + 100);
      bVar4 = *pbVar7 & 7;
      if (bVar4 < 3) {
        local_70 = param_3;
        local_68 = pfVar5;
        if (bVar4 != 0) {
          if (bVar4 < 2) {
            FUN_0898c5f4(&local_f0,local_4c,0x10);
            fVar15 = *(float *)(pbVar7 + 0x1c);
            *param_3 = *(float *)(pbVar7 + 0x10) * fVar15;
            param_3[1] = *(float *)(pbVar7 + 0x14) * fVar15;
            param_3[2] = *(float *)(pbVar7 + 0x18) * fVar15;
            param_3[3] = *(float *)(pbVar7 + 0x1c) * fVar15;
            local_f0 = (float)(*(uint *)(pbVar7 + 8) & 0xff);
            local_ec = (float)(*(uint *)(pbVar7 + 8) >> 8 & 0xff);
            local_e8 = (float)(*(uint *)(pbVar7 + 8) >> 0x10 & 0xff);
            fVar15 = local_64 * *(float *)(pbVar7 + 0xc) * 0.003921569;
            *pfVar5 = local_f0 * fVar15;
            pfVar5[1] = local_ec * fVar15;
            pfVar5[2] = local_e8 * fVar15;
            pfVar5[3] = local_e4 * fVar15;
            pfVar1 = local_e0 + 1;
            pfVar2 = local_e0 + 2;
            param_4[3] = fVar15 * *(float *)(pbVar7 + 0x1c);
            fVar15 = *(float *)(pbVar7 + 0x1c);
            local_e0[1] = 0.0;
            local_e0[2] = 255.0;
            pfVar13[3] = 1.0 - fVar15;
            local_e0[0] = *param_4 * 255.0 * (1.0 - fVar15);
            local_68 = pfVar5;
            fVar15 = (float)FUN_089a4c3c(local_e0,pfVar1,pfVar2);
            local_e0[2] = param_4[1] * 255.0 * pfVar13[3];
            if (fVar15 < 2.1474836e+09) {
              uVar12 = (uint)fVar15;
            }
            else {
              uVar12 = (int)(fVar15 - 2.1474836e+09) + 0x80000000;
            }
            local_e0[1] = 0.0;
            local_e0[0] = 255.0;
            fVar15 = (float)FUN_089a4c3c(pfVar2,pfVar1,local_e0);
            local_e0[2] = param_4[2] * 255.0 * pfVar13[3];
            if (fVar15 < 2.1474836e+09) {
              iVar11 = (int)fVar15;
            }
            else {
              iVar11 = (int)(fVar15 - 2.1474836e+09) + -0x80000000;
            }
            local_e0[1] = 0.0;
            local_e0[0] = 255.0;
            fVar15 = (float)FUN_089a4c3c(pfVar2,pfVar1,local_e0);
            if (fVar15 < 2.1474836e+09) {
              iVar10 = (int)fVar15;
            }
            else {
              iVar10 = (int)(fVar15 - 2.1474836e+09) + -0x80000000;
            }
            local_e0[2] = *param_4 * 255.0 * *(float *)(pbVar7 + 0x1c);
            local_e0[1] = 0.0;
            local_e0[0] = 255.0;
            fVar15 = (float)FUN_089a4c3c(pfVar2,local_e0 + 1,local_e0);
            if (fVar15 < 2.1474836e+09) {
              uVar9 = (uint)fVar15;
            }
            else {
              uVar9 = (int)(fVar15 - 2.1474836e+09) + 0x80000000;
            }
            local_e0[2] = param_4[1] * 255.0 * *(float *)(pbVar7 + 0x1c);
            local_e0[1] = 0.0;
            local_e0[0] = 255.0;
            local_70 = param_3;
            fVar15 = (float)FUN_089a4c3c(local_e0 + 2,local_e0 + 1,local_e0);
            if (fVar15 < 2.1474836e+09) {
              iVar8 = (int)fVar15;
            }
            else {
              iVar8 = (int)(fVar15 - 2.1474836e+09) + -0x80000000;
            }
            local_e0[2] = param_4[2] * 255.0 * *(float *)(pbVar7 + 0x1c);
            local_e0[1] = 0.0;
            local_e0[0] = 255.0;
            fVar15 = (float)FUN_089a4c3c(local_e0 + 2,local_e0 + 1,local_e0);
            if (fVar15 < 2.1474836e+09) {
              iVar6 = (int)fVar15;
            }
            else {
              iVar6 = (int)(fVar15 - 2.1474836e+09) + -0x80000000;
            }
            local_1c0 = 0x18000001;
            local_1bc = 0x5f000000;
            local_1b8 = *(uint *)(pbVar7 + 0x10) >> 8 | 0x63000000;
            local_1b4 = *(uint *)(pbVar7 + 0x14) >> 8 | 0x64000000;
            local_1b0 = *(uint *)(pbVar7 + 0x18) >> 8 | 0x65000000;
            local_1ac = 0x6f000000;
            local_1a8 = 0x70000000;
            local_1a4 = 0x71000000;
            local_1a0 = 0x7b000000;
            local_19c = 0x7c000000;
            local_198 = 0x7d000000;
            local_194 = 0x87000000;
            local_190 = 0x8b000000;
            local_18c = iVar11 << 8 | uVar12 | iVar10 << 0x10 | 0x8f000000;
            local_188 = iVar8 << 8 | uVar9 | iVar6 << 0x10 | 0x90000000;
            local_184 = 0x91000000;
            FUN_08961408(local_60,local_6c,&local_1c0);
            uVar12 = local_180;
          }
          else {
            FUN_0898c5f4(&local_d0,local_50,0x10);
            if (*(float *)(pbVar7 + 0x3c) - *(float *)(pbVar7 + 0x14) <= 0.0) {
              fVar15 = 1.0;
            }
            else {
              fVar15 = 1.0 - (*(float *)(pbVar7 + 0x3c) - *(float *)(pbVar7 + 0x14)) *
                             *(float *)(pbVar7 + 0x10);
            }
            FUN_089260d0(param_3,pbVar7 + 0x30);
            fVar14 = *(float *)(pbVar7 + 0x1c);
            *param_3 = *param_3 * fVar14;
            param_3[1] = param_3[1] * fVar14;
            param_3[2] = param_3[2] * fVar14;
            param_3[3] = param_3[3] * fVar14;
            local_d0 = (float)(*(uint *)(pbVar7 + 8) & 0xff);
            local_cc = (float)(*(uint *)(pbVar7 + 8) >> 8 & 0xff);
            local_c8 = (float)(*(uint *)(pbVar7 + 8) >> 0x10 & 0xff);
            fVar15 = local_64 * fVar15 * *(float *)(pbVar7 + 0xc) * 0.003921569;
            *pfVar5 = local_d0 * fVar15;
            pfVar5[1] = local_cc * fVar15;
            pfVar5[2] = local_c8 * fVar15;
            pfVar5[3] = local_c4 * fVar15;
            pfVar1 = local_c0 + 1;
            pfVar2 = local_c0 + 2;
            param_4[3] = fVar15 * *(float *)(pbVar7 + 0x1c);
            fVar15 = *(float *)(pbVar7 + 0x1c);
            local_c0[1] = 0.0;
            local_c0[2] = 255.0;
            pfVar13[3] = 1.0 - fVar15;
            local_c0[0] = *param_4 * 255.0 * (1.0 - fVar15);
            local_68 = pfVar5;
            fVar15 = (float)FUN_089a4c3c(local_c0,pfVar1,pfVar2);
            local_c0[2] = param_4[1] * 255.0 * pfVar13[3];
            if (fVar15 < 2.1474836e+09) {
              uVar12 = (uint)fVar15;
            }
            else {
              uVar12 = (int)(fVar15 - 2.1474836e+09) + 0x80000000;
            }
            local_c0[1] = 0.0;
            local_c0[0] = 255.0;
            fVar15 = (float)FUN_089a4c3c(pfVar2,pfVar1,local_c0);
            local_c0[2] = param_4[2] * 255.0 * pfVar13[3];
            if (fVar15 < 2.1474836e+09) {
              iVar11 = (int)fVar15;
            }
            else {
              iVar11 = (int)(fVar15 - 2.1474836e+09) + -0x80000000;
            }
            local_c0[1] = 0.0;
            local_c0[0] = 255.0;
            fVar15 = (float)FUN_089a4c3c(pfVar2,pfVar1,local_c0);
            if (fVar15 < 2.1474836e+09) {
              iVar10 = (int)fVar15;
            }
            else {
              iVar10 = (int)(fVar15 - 2.1474836e+09) + -0x80000000;
            }
            local_c0[2] = *param_4 * 255.0 * *(float *)(pbVar7 + 0x1c);
            local_c0[1] = 0.0;
            local_c0[0] = 255.0;
            fVar15 = (float)FUN_089a4c3c(pfVar2,local_c0 + 1,local_c0);
            if (fVar15 < 2.1474836e+09) {
              uVar9 = (uint)fVar15;
            }
            else {
              uVar9 = (int)(fVar15 - 2.1474836e+09) + 0x80000000;
            }
            local_c0[2] = param_4[1] * 255.0 * *(float *)(pbVar7 + 0x1c);
            local_c0[1] = 0.0;
            local_c0[0] = 255.0;
            local_70 = param_3;
            fVar15 = (float)FUN_089a4c3c(local_c0 + 2,local_c0 + 1,local_c0);
            if (fVar15 < 2.1474836e+09) {
              iVar8 = (int)fVar15;
            }
            else {
              iVar8 = (int)(fVar15 - 2.1474836e+09) + -0x80000000;
            }
            local_c0[2] = param_4[2] * 255.0 * *(float *)(pbVar7 + 0x1c);
            local_c0[1] = 0.0;
            local_c0[0] = 255.0;
            fVar15 = (float)FUN_089a4c3c(local_c0 + 2,local_c0 + 1,local_c0);
            if (fVar15 < 2.1474836e+09) {
              iVar6 = (int)fVar15;
            }
            else {
              iVar6 = (int)(fVar15 - 2.1474836e+09) + -0x80000000;
            }
            local_1c0 = 0x18000001;
            local_1bc = 0x5f000100;
            local_1b8 = *(uint *)(pbVar7 + 0x20) >> 8 | 0x63000000;
            local_1b4 = *(uint *)(pbVar7 + 0x24) >> 8 | 0x64000000;
            local_1b0 = *(uint *)(pbVar7 + 0x28) >> 8 | 0x65000000;
            local_1ac = *(uint *)(pbVar7 + 0x20) >> 8 | 0x6f000000;
            local_1a8 = *(uint *)(pbVar7 + 0x24) >> 8 | 0x70000000;
            local_1a4 = *(uint *)(pbVar7 + 0x28) >> 8 | 0x71000000;
            local_1a0 = 0x7b000000;
            local_19c = 0x7c000000;
            local_198 = 0x7d000000;
            local_194 = 0x87000000;
            local_190 = 0x8b000000;
            local_18c = iVar11 << 8 | uVar12 | iVar10 << 0x10 | 0x8f000000;
            local_188 = iVar8 << 8 | uVar9 | iVar6 << 0x10 | 0x90000000;
            local_184 = 0x91000000;
            FUN_08961408(local_60,local_6c,&local_1c0);
            uVar12 = local_180;
          }
        }
      }
      else if (bVar4 < 4) {
        FUN_0898c5f4(&local_b0,local_54,0x10);
        fVar15 = *(float *)(pbVar7 + 0x1c);
        if (*(float *)(pbVar7 + 0x4c) - *(float *)(pbVar7 + 0x14) <= 0.0) {
          fVar14 = 1.0;
        }
        else {
          fVar14 = 1.0 - (*(float *)(pbVar7 + 0x4c) - *(float *)(pbVar7 + 0x14)) *
                         *(float *)(pbVar7 + 0x10);
        }
        if (*(float *)(pbVar7 + 0x5c) < *(float *)(pbVar7 + 0x54)) {
          fVar14 = fVar14 * (1.0 - (*(float *)(pbVar7 + 0x5c) - *(float *)(pbVar7 + 0x54)) *
                                   *(float *)(pbVar7 + 0x50));
        }
        *param_3 = *(float *)(pbVar7 + 0x40) * fVar15;
        param_3[1] = *(float *)(pbVar7 + 0x44) * fVar15;
        param_3[2] = *(float *)(pbVar7 + 0x48) * fVar15;
        param_3[3] = *(float *)(pbVar7 + 0x4c) * fVar15;
        local_b0 = (float)(*(uint *)(pbVar7 + 8) & 0xff);
        local_ac = (float)(*(uint *)(pbVar7 + 8) >> 8 & 0xff);
        local_a8 = (float)(*(uint *)(pbVar7 + 8) >> 0x10 & 0xff);
        fVar15 = local_64 * fVar14 * *(float *)(pbVar7 + 0xc) * 0.003921569;
        *pfVar5 = local_b0 * fVar15;
        pfVar5[1] = local_ac * fVar15;
        pfVar5[2] = local_a8 * fVar15;
        pfVar5[3] = local_a4 * fVar15;
        pfVar1 = local_a0 + 1;
        pfVar2 = local_a0 + 2;
        param_4[3] = fVar15 * *(float *)(pbVar7 + 0x1c);
        fVar15 = *(float *)(pbVar7 + 0x1c);
        local_a0[1] = 0.0;
        local_a0[2] = 255.0;
        pfVar13[3] = 1.0 - fVar15;
        local_a0[0] = *param_4 * 255.0 * (1.0 - fVar15);
        local_68 = pfVar5;
        fVar15 = (float)FUN_089a4c3c(local_a0,pfVar1,pfVar2);
        local_a0[2] = param_4[1] * 255.0 * pfVar13[3];
        if (fVar15 < 2.1474836e+09) {
          uVar12 = (uint)fVar15;
        }
        else {
          uVar12 = (int)(fVar15 - 2.1474836e+09) + 0x80000000;
        }
        local_a0[1] = 0.0;
        local_a0[0] = 255.0;
        fVar15 = (float)FUN_089a4c3c(pfVar2,pfVar1,local_a0);
        local_a0[2] = param_4[2] * 255.0 * pfVar13[3];
        if (fVar15 < 2.1474836e+09) {
          iVar11 = (int)fVar15;
        }
        else {
          iVar11 = (int)(fVar15 - 2.1474836e+09) + -0x80000000;
        }
        local_a0[1] = 0.0;
        local_a0[0] = 255.0;
        fVar15 = (float)FUN_089a4c3c(pfVar2,pfVar1,local_a0);
        if (fVar15 < 2.1474836e+09) {
          iVar10 = (int)fVar15;
        }
        else {
          iVar10 = (int)(fVar15 - 2.1474836e+09) + -0x80000000;
        }
        local_a0[2] = *param_4 * 255.0 * *(float *)(pbVar7 + 0x1c);
        local_a0[1] = 0.0;
        local_a0[0] = 255.0;
        fVar15 = (float)FUN_089a4c3c(pfVar2,local_a0 + 1,local_a0);
        if (fVar15 < 2.1474836e+09) {
          uVar9 = (uint)fVar15;
        }
        else {
          uVar9 = (int)(fVar15 - 2.1474836e+09) + 0x80000000;
        }
        local_a0[2] = param_4[1] * 255.0 * *(float *)(pbVar7 + 0x1c);
        local_a0[1] = 0.0;
        local_a0[0] = 255.0;
        local_70 = param_3;
        fVar15 = (float)FUN_089a4c3c(local_a0 + 2,local_a0 + 1,local_a0);
        if (fVar15 < 2.1474836e+09) {
          iVar8 = (int)fVar15;
        }
        else {
          iVar8 = (int)(fVar15 - 2.1474836e+09) + -0x80000000;
        }
        local_a0[2] = param_4[2] * 255.0 * *(float *)(pbVar7 + 0x1c);
        local_a0[1] = 0.0;
        local_a0[0] = 255.0;
        fVar15 = (float)FUN_089a4c3c(local_a0 + 2,local_a0 + 1,local_a0);
        local_90 = *(uint *)(pbVar7 + 0x1c);
        if (fVar15 < 2.1474836e+09) {
          iVar6 = (int)fVar15;
        }
        else {
          iVar6 = (int)(fVar15 - 2.1474836e+09) + -0x80000000;
        }
        local_94 = *(uint *)(pbVar7 + 0x58);
        local_1c0 = 0x18000001;
        local_1bc = 0x5f000200;
        local_1b8 = *(uint *)(pbVar7 + 0x20) >> 8 | 0x63000000;
        local_1b4 = *(uint *)(pbVar7 + 0x24) >> 8 | 0x64000000;
        local_1b0 = *(uint *)(pbVar7 + 0x28) >> 8 | 0x65000000;
        local_1ac = *(uint *)(pbVar7 + 0x30) >> 8 | 0x6f000000;
        local_1a8 = *(uint *)(pbVar7 + 0x34) >> 8 | 0x70000000;
        local_1a4 = *(uint *)(pbVar7 + 0x38) >> 8 | 0x71000000;
        local_1a0 = 0x7b3f8000;
        local_19c = 0x7c000000;
        local_198 = 0x7d000000;
        local_194 = local_90 >> 8 | 0x87000000;
        local_190 = local_94 >> 8 | 0x8b000000;
        local_18c = iVar11 << 8 | uVar12 | iVar10 << 0x10 | 0x8f000000;
        local_188 = iVar8 << 8 | uVar9 | iVar6 << 0x10 | 0x90000000;
        local_184 = 0x91000000;
        FUN_08961408(local_60,local_6c,&local_1c0);
        uVar12 = local_180;
      }
      else {
        local_70 = param_3;
        local_68 = pfVar5;
        if (bVar4 < 5) {
          FUN_0898c5f4(&local_80,local_58,0x10);
          if (*(float *)(pbVar7 + 0x4c) - *(float *)(pbVar7 + 0x14) <= 0.0) {
            fVar15 = 1.0;
          }
          else {
            fVar15 = 1.0 - (*(float *)(pbVar7 + 0x4c) - *(float *)(pbVar7 + 0x14)) *
                           *(float *)(pbVar7 + 0x10);
          }
          FUN_089260d0(param_3,pbVar7 + 0x40);
          fVar14 = *(float *)(pbVar7 + 0x1c);
          *param_3 = *param_3 * fVar14;
          param_3[1] = param_3[1] * fVar14;
          param_3[2] = param_3[2] * fVar14;
          param_3[3] = param_3[3] * fVar14;
          local_80 = (float)(*(uint *)(pbVar7 + 8) & 0xff);
          local_7c = (float)(*(uint *)(pbVar7 + 8) >> 8 & 0xff);
          local_78 = (float)(*(uint *)(pbVar7 + 8) >> 0x10 & 0xff);
          fVar15 = local_64 * fVar15 * *(float *)(pbVar7 + 0xc) * 0.003921569;
          *pfVar5 = local_80 * fVar15;
          pfVar5[1] = local_7c * fVar15;
          pfVar5[2] = local_78 * fVar15;
          pfVar5[3] = local_74 * fVar15;
          param_4[3] = fVar15 * *(float *)(pbVar7 + 0x1c);
          pfVar13[3] = 1.0 - *(float *)(pbVar7 + 0x1c);
          uVar12 = local_180;
          local_70 = param_3;
          local_68 = pfVar5;
        }
      }
      local_5c = local_5c + 4;
      local_6c = local_6c + 1;
      param_3 = local_70 + 4;
      pfVar5 = local_68 + 4;
      param_4 = param_4 + 4;
      pfVar13 = pfVar13 + 4;
    } while (local_6c < uVar12);
  }
  uVar3 = local_60;
  uVar9 = uVar12;
  if (uVar12 < 4) {
    pfVar5 = local_48 + uVar12 * 4;
    do {
      *pfVar5 = 0.0;
      pfVar5[1] = 0.0;
      pfVar5[2] = 0.0;
      pfVar5[3] = 0.0;
      FUN_08961408(uVar3,uVar12,&DAT_089c9420);
      uVar12 = uVar12 + 1;
      pfVar5 = pfVar5 + 4;
      uVar9 = local_180;
    } while (uVar12 < 4);
  }
  return uVar9;
}


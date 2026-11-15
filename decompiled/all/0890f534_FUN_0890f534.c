// FUN_0890f534 @ 0890f534 (size 1524)

undefined4
FUN_0890f534(float param_1,float param_2,float param_3,float *param_4,float *param_5,float *param_6,
            float *param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_140 [32];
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
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0 [4];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [20];
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_6c;
  float local_64;
  float local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  
  puVar5 = auStack_140;
  local_e0 = 0;
  local_d8 = 0;
  local_dc = 0xbf800000;
  local_d0 = 0;
  local_d4 = 0x3f800000;
  local_cc = 0x3f800000;
  local_c8 = 0;
  local_c4 = 0x3f800000;
  local_60 = -1.0;
  fVar7 = (float)FUN_08926224(param_6);
  if (fVar7 == 0.0) {
    uVar2 = FUN_0890ef30(param_3,param_1,param_2,param_5,param_4,param_7);
    return uVar2;
  }
  local_100 = *param_4;
  local_fc = param_4[1] - param_3;
  local_f8 = param_4[2];
  fVar7 = param_1 + param_3;
  local_f4 = 0;
  param_3 = param_2 + param_3 + param_3;
  local_120 = *param_5;
  local_11c = param_5[1];
  local_118 = param_5[2];
  local_ec = local_fc + param_3;
  local_e4 = 0;
  local_110 = local_120 + *param_6;
  local_10c = local_11c + param_6[1];
  local_108 = local_118 + param_6[2];
  local_114 = 0;
  local_104 = 0;
  local_f0 = local_100;
  local_e8 = local_f8;
  iVar1 = FUN_0890a6a8(fVar7,param_3,&local_120,&local_110,&local_100,local_c0);
  uVar4 = (uint)(iVar1 != 0);
  iVar1 = FUN_0890b414(fVar7,&local_120,&local_110,&local_100,&local_e0,auStack_b0);
  if (iVar1 != 0) {
    uVar4 = uVar4 | 2;
  }
  iVar1 = FUN_0890b414(fVar7,&local_120,&local_110,&local_f0,&local_d0,auStack_a0);
  if (iVar1 != 0) {
    uVar4 = uVar4 | 4;
  }
  iVar1 = FUN_0890aab0(fVar7,param_3,&local_120,&local_110,&local_100,auStack_90);
  if (iVar1 != 0) {
    uVar4 = uVar4 | 8;
  }
  if (uVar4 == 0) {
    return 0;
  }
  local_48 = param_2 * 0.5;
  local_54 = local_7c;
  local_58 = local_78;
  local_5c = local_74;
  local_4c = local_6c;
  uVar3 = 0;
  pfVar6 = local_c0;
  local_50 = local_64;
  do {
    if (((uVar4 & 1 << (uVar3 & 0x1f)) != 0) &&
       ((fVar7 = (float)FUN_0892630c(pfVar6,&local_120), local_60 == -1.0 || (fVar7 < local_60)))) {
      fVar10 = *param_4;
      local_60 = fVar7;
      local_54 = param_4[1] + local_48;
      local_58 = param_4[2];
      fVar9 = *pfVar6 - fVar10;
      local_5c = 0x3f800000;
      local_4c = pfVar6[1] - (param_4[1] + local_48);
      fVar7 = pfVar6[2] - param_4[2];
      local_50 = pfVar6[3] - 1.0;
      if ((int)uVar3 < 2) {
        if (-1 < (int)uVar3) {
          fVar8 = fVar9 * fVar9 + fVar7 * fVar7;
          if ((int)uVar3 < 1) {
            if (fVar8 == 0.0) {
              *param_7 = fVar10;
              param_7[2] = param_4[2];
            }
            else {
              *param_7 = fVar10 + (param_1 * fVar9) / SQRT(fVar8);
              param_7[2] = param_4[2] + (param_1 * fVar7) / SQRT(fVar8);
            }
            fVar9 = *(float *)(puVar5 + 0x84);
            param_7[1] = fVar9;
            fVar7 = param_4[1];
            if (fVar7 + param_2 < fVar9) {
              param_7[1] = fVar7 + param_2;
              fVar7 = param_4[1];
              fVar9 = param_7[1];
            }
            else {
              fVar9 = param_7[1];
            }
            if (fVar9 < fVar7) {
              param_7[1] = fVar7;
            }
            param_7[3] = 1.0;
          }
          else {
            if (fVar8 == 0.0) {
              *param_7 = fVar10;
              param_7[2] = param_4[2];
              fVar7 = param_4[1];
            }
            else {
              fVar8 = SQRT(fVar8);
              if (param_1 < fVar8) {
                *param_7 = fVar10 + (param_1 * fVar9) / fVar8;
                param_7[2] = param_4[2] + (param_1 * fVar7) / fVar8;
                fVar7 = param_4[1];
              }
              else {
                fVar7 = *(float *)(puVar5 + 0x88);
                *param_7 = *(float *)(puVar5 + 0x80);
                param_7[2] = fVar7;
                fVar7 = param_4[1];
              }
            }
            param_7[1] = fVar7;
            param_7[3] = 1.0;
          }
        }
      }
      else if ((int)uVar3 < 3) {
        fVar8 = fVar9 * fVar9 + fVar7 * fVar7;
        if (fVar8 == 0.0) {
          *param_7 = fVar10;
          param_7[2] = param_4[2];
          fVar7 = param_4[1] + param_2;
        }
        else {
          fVar8 = SQRT(fVar8);
          if (param_1 < fVar8) {
            *param_7 = fVar10 + (param_1 * fVar9) / fVar8;
            param_7[2] = param_4[2] + (param_1 * fVar7) / fVar8;
            fVar7 = param_4[1] + param_2;
          }
          else {
            fVar7 = *(float *)(puVar5 + 0x88);
            *param_7 = *(float *)(puVar5 + 0x80);
            param_7[2] = fVar7;
            fVar7 = param_4[1] + param_2;
          }
        }
        param_7[1] = fVar7;
        param_7[3] = 1.0;
      }
      else if ((int)uVar3 < 4) {
        fVar7 = *(float *)(puVar5 + 0x84);
        *param_7 = *(float *)(puVar5 + 0x80);
        fVar9 = *(float *)(puVar5 + 0x88);
        param_7[1] = fVar7;
        param_7[2] = fVar9;
        param_7[3] = 1.0;
      }
    }
    uVar3 = uVar3 + 1;
    puVar5 = puVar5 + 0x10;
    pfVar6 = pfVar6 + 4;
  } while ((int)uVar3 < 4);
  return 1;
}


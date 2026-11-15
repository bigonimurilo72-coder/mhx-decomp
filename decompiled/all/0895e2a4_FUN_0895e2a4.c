// FUN_0895e2a4 @ 0895e2a4 (size 1460)

float FUN_0895e2a4(int param_1,float *param_2)

{
  byte bVar1;
  float *pfVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  fVar14 = 0.0;
  if (*(int *)(param_1 + 0xc84) == 0) {
    return 0.0;
  }
  pfVar2 = *(float **)(*(int *)(param_1 + 0xc84) + 8);
  iVar12 = (int)((*param_2 - *pfVar2) * pfVar2[2]);
  iVar11 = (int)((param_2[2] - pfVar2[1]) * pfVar2[3]);
  if (iVar12 < 0) {
    puVar4 = (uint *)pfVar2[6];
  }
  else if (iVar12 < (int)pfVar2[4]) {
    if (iVar11 < 0) {
      puVar4 = (uint *)pfVar2[6];
    }
    else {
      if (iVar11 < (int)pfVar2[5]) {
        puVar4 = (uint *)pfVar2[iVar11 * (int)pfVar2[4] + iVar12 + 6];
        uVar3 = *puVar4;
        goto LAB_0895e3d4;
      }
      puVar4 = (uint *)pfVar2[6];
    }
  }
  else {
    puVar4 = (uint *)pfVar2[6];
  }
  uVar3 = *puVar4;
LAB_0895e3d4:
  uVar5 = 0;
  if (uVar3 != 0) {
    puVar6 = puVar4;
    do {
      pbVar7 = (byte *)puVar6[1];
      fVar13 = fVar14;
      if ((pbVar7[1] & 2) == 0) goto LAB_0895e7f8;
      if ((pbVar7[1] & 1) == 0) {
        bVar1 = *pbVar7 & 7;
        if (bVar1 < 3) {
          if (bVar1 == 0) {
LAB_0895e7f8:
            uVar3 = *puVar4;
            fVar14 = fVar13;
          }
          else if (bVar1 < 2) {
            fVar13 = *(float *)(pbVar7 + 0xc);
            if (fVar14 < fVar13) goto LAB_0895e7f8;
            uVar3 = *puVar4;
          }
          else {
            *(float *)(pbVar7 + 0x30) = *(float *)(pbVar7 + 0x20) - *param_2;
            *(float *)(pbVar7 + 0x34) = *(float *)(pbVar7 + 0x24) - param_2[1];
            *(float *)(pbVar7 + 0x38) = *(float *)(pbVar7 + 0x28) - param_2[2];
            *(float *)(pbVar7 + 0x3c) = *(float *)(pbVar7 + 0x2c) - param_2[3];
            fVar9 = (float)FUN_089261d4(pbVar7 + 0x30);
            if (fVar9 <= *(float *)(pbVar7 + 0x18)) {
              fVar13 = *(float *)(pbVar7 + 0xc);
              if (0.0 < fVar9 - *(float *)(pbVar7 + 0x14)) {
                fVar13 = fVar13 * (1.0 - (fVar9 - *(float *)(pbVar7 + 0x14)) *
                                         *(float *)(pbVar7 + 0x10));
              }
              if (fVar14 < fVar13) goto LAB_0895e7f8;
              uVar3 = *puVar4;
            }
            else {
              uVar3 = *puVar4;
            }
          }
        }
        else if (bVar1 < 4) {
          *(float *)(pbVar7 + 0x40) = *(float *)(pbVar7 + 0x20) - *param_2;
          pbVar8 = pbVar7 + 0x40;
          *(float *)(pbVar7 + 0x44) = *(float *)(pbVar7 + 0x24) - param_2[1];
          *(float *)(pbVar7 + 0x48) = *(float *)(pbVar7 + 0x28) - param_2[2];
          *(float *)(pbVar7 + 0x4c) = *(float *)(pbVar7 + 0x2c) - param_2[3];
          fVar9 = (float)FUN_089261d4(pbVar8);
          if (*(float *)(pbVar7 + 0x18) < fVar9) goto LAB_0895e7f8;
          FUN_089260d0(pbVar8,pbVar8);
          fVar10 = (float)FUN_089264a8(pbVar8,pbVar7 + 0x30);
          if (*(float *)(pbVar7 + 0x58) <= fVar10) {
            if (fVar9 - *(float *)(pbVar7 + 0x14) <= 0.0) {
              fVar13 = 1.0;
            }
            else {
              fVar13 = 1.0 - (fVar9 - *(float *)(pbVar7 + 0x14)) * *(float *)(pbVar7 + 0x10);
            }
            if (fVar10 < *(float *)(pbVar7 + 0x54)) {
              fVar13 = fVar13 * (1.0 - (fVar10 - *(float *)(pbVar7 + 0x54)) *
                                       *(float *)(pbVar7 + 0x50));
            }
            fVar13 = fVar13 * *(float *)(pbVar7 + 0xc);
            if (fVar14 < fVar13) goto LAB_0895e7f8;
            uVar3 = *puVar4;
          }
          else {
            uVar3 = *puVar4;
          }
        }
        else if (bVar1 < 5) {
          local_60 = *(float *)(pbVar7 + 0x30) - *(float *)(pbVar7 + 0x20);
          local_5c = *(float *)(pbVar7 + 0x34) - *(float *)(pbVar7 + 0x24);
          local_58 = *(float *)(pbVar7 + 0x38) - *(float *)(pbVar7 + 0x28);
          local_54 = *(float *)(pbVar7 + 0x3c) - *(float *)(pbVar7 + 0x2c);
          fVar13 = (float)FUN_089264a8(&local_60,&local_60);
          local_50 = *param_2 - *(float *)(pbVar7 + 0x20);
          local_4c = param_2[1] - *(float *)(pbVar7 + 0x24);
          local_48 = param_2[2] - *(float *)(pbVar7 + 0x28);
          local_44 = param_2[3] - *(float *)(pbVar7 + 0x2c);
          if (0.0 < fVar13) {
            fVar9 = (float)FUN_089264a8(&local_60,&local_50);
            fVar9 = fVar9 / fVar13;
          }
          else {
            fVar9 = 0.0;
          }
          if (fVar9 < 0.0) {
            fVar9 = 0.0;
          }
          if (1.0 < fVar9) {
            fVar9 = 1.0;
          }
          local_60 = local_60 * fVar9;
          local_5c = local_5c * fVar9;
          local_58 = local_58 * fVar9;
          local_54 = local_54 * fVar9;
          *(float *)(pbVar7 + 0x40) = *(float *)(pbVar7 + 0x20) + local_60;
          *(float *)(pbVar7 + 0x44) = *(float *)(pbVar7 + 0x24) + local_5c;
          *(float *)(pbVar7 + 0x48) = *(float *)(pbVar7 + 0x28) + local_58;
          *(float *)(pbVar7 + 0x4c) = *(float *)(pbVar7 + 0x2c) + local_54;
          *(float *)(pbVar7 + 0x40) = *(float *)(pbVar7 + 0x40) - *param_2;
          *(float *)(pbVar7 + 0x44) = *(float *)(pbVar7 + 0x44) - param_2[1];
          *(float *)(pbVar7 + 0x48) = *(float *)(pbVar7 + 0x48) - param_2[2];
          *(float *)(pbVar7 + 0x4c) = *(float *)(pbVar7 + 0x4c) - param_2[3];
          fVar9 = (float)FUN_089261d4(pbVar7 + 0x40);
          if (fVar9 <= *(float *)(pbVar7 + 0x18)) {
            fVar13 = *(float *)(pbVar7 + 0xc);
            if (0.0 < fVar9 - *(float *)(pbVar7 + 0x14)) {
              fVar13 = fVar13 * (1.0 - (fVar9 - *(float *)(pbVar7 + 0x14)) *
                                       *(float *)(pbVar7 + 0x10));
            }
            if (fVar14 < fVar13) goto LAB_0895e7f8;
            uVar3 = *puVar4;
          }
          else {
            uVar3 = *puVar4;
          }
        }
        else {
          uVar3 = *puVar4;
        }
      }
      else {
        uVar3 = *puVar4;
      }
      uVar5 = uVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar5 < uVar3);
  }
  if (1.0 <= fVar14) {
    fVar14 = 0.0;
  }
  else {
    fVar14 = 1.0 - fVar14;
  }
  return fVar14;
}


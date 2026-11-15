// FUN_0895f9ec @ 0895f9ec (size 1768)

float FUN_0895f9ec(undefined4 param_1,uint *param_2,uint *param_3,float *param_4,uint param_5)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  uint *local_50;
  uint *local_4c;
  uint local_48;
  
  uVar7 = 0;
  fVar11 = 0.0;
  if (*param_3 != 0) {
    local_50 = param_3;
    local_4c = param_3;
    local_48 = param_5;
    do {
      pcVar6 = (char *)local_50[1];
      if ((pcVar6[1] & 0x21U) == 0) {
        uVar2 = (int)*pcVar6 & 7;
        fVar9 = fVar11;
        if ((((int)*pcVar6 & 0xf8U) >> 3 & local_48) != 0) {
          if (2 < uVar2) {
            if (uVar2 < 4) {
              *(float *)(pcVar6 + 0x40) = *(float *)(pcVar6 + 0x20) - *param_4;
              pcVar5 = pcVar6 + 0x40;
              *(float *)(pcVar6 + 0x44) = *(float *)(pcVar6 + 0x24) - param_4[1];
              *(float *)(pcVar6 + 0x48) = *(float *)(pcVar6 + 0x28) - param_4[2];
              *(float *)(pcVar6 + 0x4c) = *(float *)(pcVar6 + 0x2c) - param_4[3];
              fVar8 = (float)FUN_089261d4(pcVar5);
              if (*(float *)(pcVar6 + 0x18) < fVar8) goto LAB_08960060;
              FUN_089260d0(pcVar5,pcVar5);
              fVar10 = (float)FUN_089264a8(pcVar5,pcVar6 + 0x30);
              if (*(float *)(pcVar6 + 0x58) <= fVar10) {
                if ((pcVar6[1] & 2U) != 0) {
                  if (fVar8 - *(float *)(pcVar6 + 0x14) <= 0.0) {
                    fVar9 = 1.0;
                  }
                  else {
                    fVar9 = 1.0 - (fVar8 - *(float *)(pcVar6 + 0x14)) * *(float *)(pcVar6 + 0x10);
                  }
                  if (fVar10 < *(float *)(pcVar6 + 0x54)) {
                    fVar9 = fVar9 * (1.0 - (fVar10 - *(float *)(pcVar6 + 0x54)) *
                                           *(float *)(pcVar6 + 0x50));
                  }
                  fVar9 = fVar9 * *(float *)(pcVar6 + 0xc);
                  goto joined_r0x0895fd48;
                }
                if (fVar8 < 2.1474836e+09) {
                  uVar2 = (uint)fVar8;
                }
                else {
                  uVar2 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
                }
                *(uint *)(pcVar6 + 4) = *(uint *)(pcVar6 + 4) & 0xff000000 | uVar2 ^ 0xffffff;
                *(float *)(pcVar6 + 0x4c) = fVar8;
                *(float *)(pcVar6 + 0x5c) = fVar10;
                uVar2 = *param_2;
                bVar1 = uVar2 < 4;
                goto LAB_08960000;
              }
            }
            else if (uVar2 < 5) {
              local_70 = *(float *)(pcVar6 + 0x30) - *(float *)(pcVar6 + 0x20);
              local_6c = *(float *)(pcVar6 + 0x34) - *(float *)(pcVar6 + 0x24);
              local_68 = *(float *)(pcVar6 + 0x38) - *(float *)(pcVar6 + 0x28);
              local_64 = *(float *)(pcVar6 + 0x3c) - *(float *)(pcVar6 + 0x2c);
              fVar8 = (float)FUN_089264a8(&local_70,&local_70);
              local_60 = *param_4 - *(float *)(pcVar6 + 0x20);
              local_5c = param_4[1] - *(float *)(pcVar6 + 0x24);
              local_58 = param_4[2] - *(float *)(pcVar6 + 0x28);
              local_54 = param_4[3] - *(float *)(pcVar6 + 0x2c);
              if (0.0 < fVar8) {
                fVar10 = (float)FUN_089264a8(&local_70,&local_60);
                fVar10 = fVar10 / fVar8;
              }
              else {
                fVar10 = 0.0;
              }
              if (fVar10 < 0.0) {
                fVar10 = 0.0;
              }
              if (1.0 < fVar10) {
                fVar10 = 1.0;
              }
              local_70 = local_70 * fVar10;
              local_6c = local_6c * fVar10;
              local_68 = local_68 * fVar10;
              local_64 = local_64 * fVar10;
              *(float *)(pcVar6 + 0x40) = *(float *)(pcVar6 + 0x20) + local_70;
              *(float *)(pcVar6 + 0x44) = *(float *)(pcVar6 + 0x24) + local_6c;
              *(float *)(pcVar6 + 0x48) = *(float *)(pcVar6 + 0x28) + local_68;
              *(float *)(pcVar6 + 0x4c) = *(float *)(pcVar6 + 0x2c) + local_64;
              *(float *)(pcVar6 + 0x40) = *(float *)(pcVar6 + 0x40) - *param_4;
              *(float *)(pcVar6 + 0x44) = *(float *)(pcVar6 + 0x44) - param_4[1];
              *(float *)(pcVar6 + 0x48) = *(float *)(pcVar6 + 0x48) - param_4[2];
              *(float *)(pcVar6 + 0x4c) = *(float *)(pcVar6 + 0x4c) - param_4[3];
              fVar8 = (float)FUN_089261d4(pcVar6 + 0x40);
              if (fVar8 <= *(float *)(pcVar6 + 0x18)) {
                if ((pcVar6[1] & 2U) == 0) {
                  if (fVar8 < 2.1474836e+09) {
                    uVar2 = (uint)fVar8;
                  }
                  else {
                    uVar2 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
                  }
                  *(uint *)(pcVar6 + 4) = *(uint *)(pcVar6 + 4) & 0xff000000 | uVar2 ^ 0xffffff;
                  *(float *)(pcVar6 + 0x4c) = fVar8;
                  uVar2 = *param_2;
                  bVar1 = uVar2 < 4;
                  goto LAB_08960000;
                }
                fVar9 = *(float *)(pcVar6 + 0xc);
                if (0.0 < fVar8 - *(float *)(pcVar6 + 0x14)) {
                  fVar9 = fVar9 * (1.0 - (fVar8 - *(float *)(pcVar6 + 0x14)) *
                                         *(float *)(pcVar6 + 0x10));
                }
joined_r0x0895fd48:
                if (fVar11 < fVar9) goto LAB_08960060;
              }
            }
            goto LAB_08960064;
          }
          if (uVar2 != 0) {
            if (uVar2 < 2) {
              if ((pcVar6[1] & 2U) == 0) {
                *(uint *)(pcVar6 + 4) = *(uint *)(pcVar6 + 4) & 0xff000000 | 1;
                uVar2 = *param_2;
                bVar1 = uVar2 < 4;
LAB_08960000:
                uVar3 = 0;
                puVar4 = param_2;
                if (uVar2 != 0) {
                  do {
                    pcVar5 = (char *)puVar4[1];
                    if (*(uint *)(pcVar5 + 4) < *(uint *)(pcVar6 + 4)) {
                      puVar4[1] = (uint)pcVar6;
                      pcVar6 = pcVar5;
                    }
                    uVar3 = uVar3 + 1;
                    puVar4 = puVar4 + 1;
                  } while (uVar3 < uVar2);
                }
                if (!bVar1) goto LAB_08960064;
                uVar2 = *param_2;
                *param_2 = uVar2 + 1;
                param_2[uVar2 + 1] = (uint)pcVar6;
                goto LAB_08960060;
              }
              fVar9 = *(float *)(pcVar6 + 0xc);
            }
            else {
              *(float *)(pcVar6 + 0x30) = *(float *)(pcVar6 + 0x20) - *param_4;
              *(float *)(pcVar6 + 0x34) = *(float *)(pcVar6 + 0x24) - param_4[1];
              *(float *)(pcVar6 + 0x38) = *(float *)(pcVar6 + 0x28) - param_4[2];
              *(float *)(pcVar6 + 0x3c) = *(float *)(pcVar6 + 0x2c) - param_4[3];
              fVar8 = (float)FUN_089261d4(pcVar6 + 0x30);
              if (*(float *)(pcVar6 + 0x18) < fVar8) goto LAB_08960064;
              if ((pcVar6[1] & 2U) == 0) {
                if (fVar8 < 2.1474836e+09) {
                  uVar2 = (uint)fVar8;
                }
                else {
                  uVar2 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
                }
                *(uint *)(pcVar6 + 4) = *(uint *)(pcVar6 + 4) & 0xff000000 | uVar2 ^ 0xffffff;
                *(float *)(pcVar6 + 0x3c) = fVar8;
                uVar2 = *param_2;
                bVar1 = uVar2 < 4;
                goto LAB_08960000;
              }
              fVar9 = *(float *)(pcVar6 + 0xc);
              if (0.0 < fVar8 - *(float *)(pcVar6 + 0x14)) {
                fVar9 = fVar9 * (1.0 - (fVar8 - *(float *)(pcVar6 + 0x14)) *
                                       *(float *)(pcVar6 + 0x10));
              }
            }
            if (fVar9 <= fVar11) goto LAB_08960064;
          }
        }
LAB_08960060:
        fVar11 = fVar9;
      }
LAB_08960064:
      uVar7 = uVar7 + 1;
      local_50 = local_50 + 1;
    } while (uVar7 < *local_4c);
  }
  if (1.0 <= fVar11) {
    fVar11 = 0.0;
  }
  else {
    fVar11 = 1.0 - fVar11;
  }
  return fVar11;
}


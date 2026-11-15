// FUN_0896bd18 @ 0896bd18 (size 4516)

/* WARNING: Removing unreachable block (ram,0x0896c8d4) */
/* WARNING: Removing unreachable block (ram,0x0896c918) */
/* WARNING: Removing unreachable block (ram,0x0896c960) */
/* WARNING: Removing unreachable block (ram,0x0896cdd0) */

void FUN_0896bd18(int *param_1)

{
  char cVar1;
  undefined *puVar2;
  byte bVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int *piVar6;
  undefined1 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  undefined *puVar16;
  undefined4 uVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [64];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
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
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  byte local_70 [16];
  undefined *local_60;
  uint local_5c;
  int local_58;
  int *local_54;
  int local_50;
  int local_4c;
  uint local_48;
  
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0x3f800000;
  local_50 = 0;
  if (0 < (short)param_1[0x10]) {
    local_60 = &DAT_08a27878;
    local_54 = param_1;
    do {
      iVar11 = *param_1;
      if (*(char *)(iVar11 + 0x9c) == '\0') {
LAB_0896be24:
        uVar10 = *(uint *)(iVar11 + 0xc0);
      }
      else {
        *(float *)(iVar11 + 0x160) = *(float *)(iVar11 + 0x160) + DAT_089ef680;
        iVar11 = *param_1;
        if ((float)*(byte *)(iVar11 + 0x9c) <= *(float *)(iVar11 + 0x160)) {
          *(uint *)(iVar11 + 0xc0) = *(uint *)(iVar11 + 0xc0) | 0x40000000;
          iVar11 = *param_1;
          goto LAB_0896be24;
        }
        uVar10 = *(uint *)(iVar11 + 0xc0);
      }
      if ((uVar10 & 0x40000000) == 0) {
        puVar4 = *(undefined4 **)(iVar11 + 0x150);
        if (puVar4 == (undefined4 *)0x0) {
          cVar1 = *(char *)(iVar11 + 0xce);
        }
        else {
          local_d0 = *puVar4;
          local_cc = puVar4[1];
          local_c8 = puVar4[2];
          local_c4 = puVar4[3];
          local_c0 = puVar4[4];
          local_bc = puVar4[5];
          local_b8 = puVar4[6];
          local_b4 = puVar4[7];
          local_b0 = puVar4[8];
          local_ac = puVar4[9];
          local_a8 = puVar4[10];
          local_a4 = puVar4[0xb];
          local_a0 = puVar4[0xc];
          local_9c = puVar4[0xd];
          local_98 = puVar4[0xe];
          local_94 = puVar4[0xf];
          FUN_08926644(&local_90,&local_d0,&local_80);
          iVar11 = *param_1;
          cVar1 = *(char *)(iVar11 + 0xce);
        }
        if ((cVar1 == '\0') &&
           (*(short *)(iVar11 + 0x17e) < (short)(ushort)*(byte *)(iVar11 + 0xcf))) {
          *(float *)(iVar11 + 0x164) = *(float *)(iVar11 + 0x164) + DAT_089ef680;
          iVar11 = *param_1;
          pfVar5 = (float *)(iVar11 + 0x164);
          if (60.0 <= *pfVar5) {
            *pfVar5 = *pfVar5 - 60.0;
            *(float *)(*param_1 + 0x178) = *(float *)(*param_1 + 0x178) - 60.0;
            iVar11 = *param_1;
            bVar3 = *(byte *)(iVar11 + 0xcf);
          }
          else {
            bVar3 = *(byte *)(iVar11 + 0xcf);
          }
          uVar10 = (uint)bVar3;
          local_5c = 0;
          if (uVar10 != 0) {
            local_58 = 0;
            do {
              piVar6 = local_54;
              puVar16 = local_60;
              if ((0x1ff < local_5c) || (*(float *)(iVar11 + 0x164) < *(float *)(iVar11 + 0x178)))
              break;
              if (*(char *)(*(int *)(iVar11 + 0x15c) + local_58 + 0xea) == '\0') {
                piVar15 = (int *)(*(int *)(iVar11 + 0x15c) + local_58);
                *(short *)(local_54 + 0x11) = (short)local_54[0x11] + 1;
                *(short *)(iVar11 + 0x17e) = *(short *)(iVar11 + 0x17e) + 1;
                *(undefined1 *)((int)piVar15 + 0xea) = 1;
                iVar11 = *param_1;
                piVar15[0x38] = 0;
                *piVar15 = iVar11;
                piVar15[4] = local_90;
                piVar15[5] = local_8c;
                piVar15[6] = local_88;
                piVar15[7] = local_84;
                piVar15[0x20] = *(int *)(*param_1 + 0x5c);
                if (*(int *)(*param_1 + 0x60) == 0) {
                  uVar10 = *(uint *)(*param_1 + 100);
LAB_0896c090:
                  if (uVar10 < (uint)piVar15[0x20]) {
                    piVar15[0x21] = piVar15[0x20] - uVar10;
                    uVar10 = *(uint *)(*param_1 + 0xc0);
                  }
                  else {
                    piVar15[0x21] = 1;
                    uVar10 = *(uint *)(*param_1 + 0xc0);
                  }
                  if ((uVar10 & 0x40000) == 0) {
                    *(undefined1 *)(piVar15 + 0x3a) = 0;
                    *(undefined1 *)((int)piVar15 + 0xe9) = 0;
                    iVar11 = *param_1;
                    fVar18 = *(float *)(iVar11 + 0x70);
                  }
                  else {
                    bVar3 = FUN_08922efc(puVar16);
                    *(byte *)(piVar15 + 0x3a) = bVar3 & 1;
                    bVar3 = FUN_08922efc(puVar16);
                    *(byte *)((int)piVar15 + 0xe9) = bVar3 & 1;
                    iVar11 = *param_1;
                    fVar18 = *(float *)(iVar11 + 0x70);
                  }
                  fVar18 = fVar18 * 1000.0;
                  if (fVar18 < 2.1474836e+09) {
                    uVar10 = (uint)fVar18;
                  }
                  else {
                    uVar10 = (int)(fVar18 - 2.1474836e+09) + 0x80000000;
                  }
                  if (uVar10 == 0) {
                    uVar19 = *(undefined4 *)(iVar11 + 0x68);
                    uVar9 = 0;
                  }
                  else {
                    uVar9 = FUN_08922efc(puVar16);
                    uVar9 = uVar9 % uVar10;
                    uVar19 = *(undefined4 *)(*param_1 + 0x68);
                  }
                  uVar22 = FUN_08992534(uVar19);
                  fVar18 = (float)(int)uVar9;
                  if ((int)uVar9 < 0) {
                    fVar18 = fVar18 + 4.2949673e+09;
                  }
                  uVar23 = FUN_08992534(fVar18);
                  uVar17 = DAT_089c9d64;
                  uVar19 = DAT_089c9d60;
                  uVar23 = FUN_089929a4((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),DAT_089c9d60,
                                        DAT_089c9d64);
                  uVar22 = FUN_089928c8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                                        (int)((ulonglong)uVar23 >> 0x20));
                  iVar11 = FUN_089931c4((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
                  piVar15[0x1c] = iVar11;
                  iVar11 = *param_1;
                  if ((*(uint *)(iVar11 + 0xc0) & 0x20000) == 0) {
                    fVar18 = *(float *)(iVar11 + 0x74) * 1000.0;
                    if (fVar18 < 2.1474836e+09) {
                      uVar10 = (uint)fVar18;
                    }
                    else {
                      uVar10 = (int)(fVar18 - 2.1474836e+09) + 0x80000000;
                    }
                    if (uVar10 == 0) {
                      uVar20 = *(undefined4 *)(iVar11 + 0x6c);
                      uVar9 = 0;
                    }
                    else {
                      uVar9 = FUN_08922efc(puVar16);
                      uVar9 = uVar9 % uVar10;
                      uVar20 = *(undefined4 *)(*param_1 + 0x6c);
                    }
                    uVar22 = FUN_08992534(uVar20);
                    fVar18 = (float)(int)uVar9;
                    if ((int)uVar9 < 0) {
                      fVar18 = fVar18 + 4.2949673e+09;
                    }
                    uVar23 = FUN_08992534(fVar18);
                    uVar23 = FUN_089929a4((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar19,uVar17
                                         );
                    uVar22 = FUN_089928c8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                                          (int)((ulonglong)uVar23 >> 0x20));
                    iVar11 = FUN_089931c4((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
                    piVar15[0x1d] = iVar11;
                    iVar11 = *param_1;
                    uVar10 = *(uint *)(iVar11 + 0xc0);
                  }
                  else {
                    piVar15[0x1d] = piVar15[0x1c];
                    iVar11 = *param_1;
                    uVar10 = *(uint *)(iVar11 + 0xc0);
                  }
                  if ((uVar10 & 0x10000) == 0) {
                    piVar15[0x36] = 0;
                    piVar15[0x37] = 0;
                    iVar11 = *param_1;
                  }
                  else {
                    fVar21 = *(float *)(iVar11 + 0xc4) - *(float *)(iVar11 + 0x68);
                    piVar15[0x36] = (int)fVar21;
                    fVar18 = (float)piVar15[0x20];
                    if (piVar15[0x20] < 0) {
                      fVar18 = fVar18 + 4.2949673e+09;
                    }
                    piVar15[0x36] = (int)(fVar21 / fVar18);
                    fVar18 = (float)piVar15[0x20];
                    fVar21 = *(float *)(*param_1 + 200) - *(float *)(*param_1 + 0x6c);
                    piVar15[0x37] = (int)fVar21;
                    if (piVar15[0x20] < 0) {
                      fVar18 = fVar18 + 4.2949673e+09;
                    }
                    piVar15[0x37] = (int)(fVar21 / fVar18);
                    iVar11 = *param_1;
                  }
                  iVar13 = 0;
                  iVar12 = 0;
                  piVar6 = piVar15;
                  do {
                    *(char *)(piVar6 + 0x18) =
                         (char)((uint)*(undefined4 *)(iVar11 + iVar12 + 0xa0) >> 0x18);
                    *(char *)((int)piVar6 + 0x61) =
                         (char)((uint)*(undefined4 *)(*param_1 + iVar12 + 0xa0) >> 0x10);
                    *(char *)((int)piVar6 + 0x62) =
                         (char)((uint)*(undefined4 *)(*param_1 + iVar12 + 0xa0) >> 8);
                    iVar13 = iVar13 + 1;
                    iVar11 = *param_1 + iVar12;
                    iVar12 = iVar12 + 4;
                    *(char *)((int)piVar6 + 99) = (char)*(undefined4 *)(iVar11 + 0xa0);
                    piVar6 = piVar6 + 1;
                    iVar11 = *param_1;
                  } while (iVar13 < 4);
                  iVar12 = 0;
                  puVar7 = auStack_140;
                  do {
                    puVar7[0xd0] = (char)((uint)*(undefined4 *)(iVar11 + 0xb0) >> 0x18);
                    puVar7[0xd1] = (char)((uint)*(undefined4 *)(iVar11 + 0xb0) >> 0x10);
                    iVar12 = iVar12 + 1;
                    puVar7[0xd2] = (char)((uint)*(undefined4 *)(iVar11 + 0xb0) >> 8);
                    puVar4 = (undefined4 *)(iVar11 + 0xb0);
                    iVar11 = iVar11 + 4;
                    puVar7[0xd3] = (char)*puVar4;
                    puVar16 = local_60;
                    puVar7 = puVar7 + 4;
                  } while (iVar12 < 4);
                  iVar11 = 0;
                  piVar6 = piVar15;
                  puVar7 = auStack_140;
                  piVar14 = piVar15;
                  do {
                    iVar12 = 0;
                    piVar8 = piVar14;
                    do {
                      if ((*(uint *)(*param_1 + 0xc0) & 0x8000) == 0) {
                        piVar8[0x26] = 0;
                      }
                      else {
                        fVar21 = (float)(byte)puVar7[iVar12 + 0xd0] -
                                 (float)*(byte *)((int)piVar6 + iVar12 + 0x60);
                        piVar8[0x26] = (int)fVar21;
                        fVar18 = (float)piVar15[0x20];
                        if (piVar15[0x20] < 0) {
                          fVar18 = fVar18 + 4.2949673e+09;
                        }
                        piVar8[0x26] = (int)(fVar21 / fVar18);
                      }
                      iVar12 = iVar12 + 1;
                      piVar8 = piVar8 + 1;
                    } while (iVar12 < 4);
                    if (piVar15[0x21] == 0) {
                      piVar6[0x22] = 0;
                    }
                    else {
                      if ((*(uint *)(*param_1 + 0xc0) & 0x8000) == 0) {
                        bVar3 = *(byte *)(piVar6 + 0x18);
                      }
                      else {
                        bVar3 = puVar7[0xd0];
                      }
                      iVar12 = piVar15[0x20] - piVar15[0x21];
                      fVar18 = (float)iVar12;
                      if (iVar12 < 0) {
                        fVar18 = fVar18 + 4.2949673e+09;
                      }
                      if (((float)bVar3 <= 0.0) || (fVar18 <= 0.0)) {
                        piVar6[0x22] = 0;
                      }
                      else {
                        piVar6[0x22] = (int)((float)bVar3 / fVar18);
                      }
                    }
                    iVar11 = iVar11 + 1;
                    piVar6 = piVar6 + 1;
                    puVar7 = puVar7 + 4;
                    piVar14 = piVar14 + 4;
                  } while (iVar11 < 4);
                  iVar11 = -0x80000000;
                  if (0.01 < *(float *)(*param_1 + 0x30)) {
                    uVar10 = FUN_08922efc(local_60);
                    fVar21 = *(float *)(*param_1 + 0x30);
                    fVar18 = fVar21 * 1000.0;
                    if (fVar18 < 2.1474836e+09) {
                      uVar9 = (uint)fVar18;
                    }
                    else {
                      uVar9 = (int)(fVar18 - 2.1474836e+09) + 0x80000000;
                    }
                    uVar22 = FUN_08992534(*(undefined4 *)(*param_1 + 0x10));
                    fVar18 = (float)(int)(uVar10 % uVar9);
                    if ((int)(uVar10 % uVar9) < 0) {
                      fVar18 = fVar18 + 4.2949673e+09;
                    }
                    uVar23 = FUN_08992534(fVar18);
                    uVar17 = DAT_089c9d64;
                    uVar19 = DAT_089c9d60;
                    uVar23 = FUN_089929a4((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),DAT_089c9d60,
                                          DAT_089c9d64);
                    uVar22 = FUN_089928c8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                                          (int)((ulonglong)uVar23 >> 0x20));
                    uVar23 = FUN_08992534(fVar21 * 0.5);
                    uVar22 = FUN_08992930((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                                          (int)((ulonglong)uVar23 >> 0x20));
                    iVar12 = FUN_089931c4((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
                    piVar15[8] = iVar12;
                    iVar12 = *param_1;
                    fVar18 = *(float *)(iVar12 + 0x34);
                  }
                  else {
                    piVar15[8] = *(int *)(*param_1 + 0x10);
                    iVar12 = *param_1;
                    fVar18 = *(float *)(iVar12 + 0x34);
                    uVar19 = DAT_089c9d60;
                    uVar17 = DAT_089c9d64;
                  }
                  if (0.01 < fVar18) {
                    uVar10 = FUN_08922efc(puVar16);
                    fVar21 = *(float *)(*param_1 + 0x34);
                    fVar18 = fVar21 * 1000.0;
                    if (fVar18 < 2.1474836e+09) {
                      uVar9 = (uint)fVar18;
                    }
                    else {
                      uVar9 = (int)(fVar18 - 2.1474836e+09) + 0x80000000;
                    }
                    local_4c = -0x80000000;
                    uVar10 = uVar10 % uVar9;
                    uVar22 = FUN_08992534(*(undefined4 *)(*param_1 + 0x14));
                    iVar11 = local_4c;
                    fVar18 = (float)(int)uVar10;
                    if ((int)uVar10 < 0) {
                      fVar18 = fVar18 + 4.2949673e+09;
                    }
                    local_48 = uVar10;
                    uVar23 = FUN_08992534(fVar18);
                    uVar23 = FUN_089929a4((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar19,uVar17
                                         );
                    uVar22 = FUN_089928c8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                                          (int)((ulonglong)uVar23 >> 0x20));
                    uVar23 = FUN_08992534(fVar21 * 0.5);
                    uVar22 = FUN_08992930((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                                          (int)((ulonglong)uVar23 >> 0x20));
                    iVar12 = FUN_089931c4((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
                    piVar15[9] = iVar12;
                    iVar12 = *param_1;
                    fVar18 = *(float *)(iVar12 + 0x38);
                  }
                  else {
                    piVar15[9] = *(int *)(iVar12 + 0x14);
                    iVar12 = *param_1;
                    fVar18 = *(float *)(iVar12 + 0x38);
                  }
                  if (0.01 < fVar18) {
                    uVar10 = FUN_08922efc(puVar16);
                    fVar21 = *(float *)(*param_1 + 0x38);
                    fVar18 = fVar21 * 1000.0;
                    if (fVar18 < 2.1474836e+09) {
                      uVar9 = (uint)fVar18;
                    }
                    else {
                      uVar9 = (int)(fVar18 - 2.1474836e+09) + iVar11;
                    }
                    uVar22 = FUN_08992534(*(undefined4 *)(*param_1 + 0x18));
                    fVar18 = (float)(int)(uVar10 % uVar9);
                    if ((int)(uVar10 % uVar9) < 0) {
                      fVar18 = fVar18 + 4.2949673e+09;
                    }
                    uVar23 = FUN_08992534(fVar18);
                    uVar23 = FUN_089929a4((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar19,uVar17
                                         );
                    uVar22 = FUN_089928c8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                                          (int)((ulonglong)uVar23 >> 0x20));
                    uVar23 = FUN_08992534(fVar21 * 0.5);
                    uVar22 = FUN_08992930((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                                          (int)((ulonglong)uVar23 >> 0x20));
                    iVar11 = FUN_089931c4((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
                    piVar15[10] = iVar11;
                  }
                  else {
                    piVar15[10] = *(int *)(iVar12 + 0x18);
                  }
                  piVar15[0xb] = 0;
                  FUN_089267d8(auStack_130);
                  puVar4 = (undefined4 *)*param_1;
                  fVar18 = (float)puVar4[0x16];
                  if (fVar18 == 0.0) {
                    fVar18 = (float)puVar4[0xf];
                  }
                  else {
                    uVar10 = FUN_08922efc(puVar16);
                    local_f0 = fVar18 * (float)(uVar10 % 0x7fffffff) * -9.313226e-10 +
                               *(float *)(*param_1 + 0x58);
                    fVar18 = *(float *)(*param_1 + 0x58);
                    uVar10 = FUN_08922efc(puVar16);
                    local_ec = fVar18 * (float)(uVar10 % 0x7fffffff) * -9.313226e-10 +
                               *(float *)(*param_1 + 0x58);
                    fVar18 = *(float *)(*param_1 + 0x58);
                    uVar10 = FUN_08922efc(puVar16);
                    local_e8 = fVar18 * (float)(uVar10 % 0x7fffffff) * -9.313226e-10 +
                               *(float *)(*param_1 + 0x58);
                    FUN_08927c78(local_f0,auStack_130,auStack_130);
                    FUN_08927cc8(local_ec,auStack_130,auStack_130);
                    FUN_08927d18(local_e8,auStack_130,auStack_130);
                    puVar4 = (undefined4 *)*param_1;
                    fVar18 = (float)puVar4[0xf];
                  }
                  if (0.01 < fVar18) {
                    uVar10 = FUN_08922efc(puVar16);
                    fVar18 = (float)((undefined4 *)*param_1)[0xf] * 1000.0;
                    uVar22 = FUN_08992534(*(undefined4 *)*param_1);
                    uVar19 = (undefined4)((ulonglong)uVar22 >> 0x20);
                    if (fVar18 < 2.1474836e+09) {
                      uVar9 = (uint)fVar18;
                    }
                    else {
                      uVar9 = (int)(fVar18 - 2.1474836e+09) + 0x80000000;
                    }
                    uVar23 = FUN_0898bf8c(uVar10 % uVar9);
                    uVar23 = FUN_089929a4((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),DAT_089c9d60,
                                          DAT_089c9d64);
                    uVar17 = (undefined4)((ulonglong)uVar23 >> 0x20);
                    uVar10 = FUN_08922efc(puVar16);
                    puVar4 = (undefined4 *)*param_1;
                    if ((uVar10 & 1) == 0) {
                      uVar23 = FUN_089929a4((int)uVar23,uVar17,DAT_089c9d70,DAT_089c9d74);
                      uVar22 = FUN_089928c8((int)uVar22,uVar19,(int)uVar23,
                                            (int)((ulonglong)uVar23 >> 0x20));
                      local_e0 = FUN_089931c4((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
                    }
                    else {
                      uVar23 = FUN_089929a4((int)uVar23,uVar17,DAT_089c9d68,DAT_089c9d6c);
                      uVar22 = FUN_089928c8((int)uVar22,uVar19,(int)uVar23,
                                            (int)((ulonglong)uVar23 >> 0x20));
                      local_e0 = FUN_089931c4((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
                    }
                    fVar18 = (float)puVar4[0x10];
                  }
                  else {
                    local_e0 = *puVar4;
                    fVar18 = (float)puVar4[0x10];
                  }
                  if (0.01 < fVar18) {
                    uVar10 = FUN_08922efc(puVar16);
                    fVar18 = *(float *)(*param_1 + 0x40) * 1000.0;
                    uVar22 = FUN_08992534(*(undefined4 *)(*param_1 + 4));
                    uVar19 = (undefined4)((ulonglong)uVar22 >> 0x20);
                    if (fVar18 < 2.1474836e+09) {
                      uVar9 = (uint)fVar18;
                    }
                    else {
                      uVar9 = (int)(fVar18 - 2.1474836e+09) + 0x80000000;
                    }
                    uVar23 = FUN_0898bf8c(uVar10 % uVar9);
                    uVar23 = FUN_089929a4((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),DAT_089c9d60,
                                          DAT_089c9d64);
                    uVar17 = (undefined4)((ulonglong)uVar23 >> 0x20);
                    uVar10 = FUN_08922efc(puVar16);
                    puVar4 = (undefined4 *)*param_1;
                    if ((uVar10 & 1) == 0) {
                      uVar23 = FUN_089929a4((int)uVar23,uVar17,DAT_089c9d70,DAT_089c9d74);
                      uVar22 = FUN_089928c8((int)uVar22,uVar19,(int)uVar23,
                                            (int)((ulonglong)uVar23 >> 0x20));
                      local_dc = FUN_089931c4((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
                    }
                    else {
                      uVar23 = FUN_089929a4((int)uVar23,uVar17,DAT_089c9d68,DAT_089c9d6c);
                      uVar22 = FUN_089928c8((int)uVar22,uVar19,(int)uVar23,
                                            (int)((ulonglong)uVar23 >> 0x20));
                      local_dc = FUN_089931c4((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
                    }
                    fVar18 = (float)puVar4[0x11];
                  }
                  else {
                    local_dc = puVar4[1];
                    fVar18 = (float)puVar4[0x11];
                  }
                  puVar2 = local_60;
                  if (0.01 < fVar18) {
                    uVar10 = FUN_08922efc(local_60);
                    fVar18 = *(float *)(*param_1 + 0x44) * 1000.0;
                    uVar22 = FUN_08992534(*(undefined4 *)(*param_1 + 8));
                    uVar17 = DAT_089c9d64;
                    uVar19 = DAT_089c9d60;
                    uVar20 = (undefined4)((ulonglong)uVar22 >> 0x20);
                    if (fVar18 < 2.1474836e+09) {
                      uVar9 = (uint)fVar18;
                    }
                    else {
                      uVar9 = (int)(fVar18 - 2.1474836e+09) + 0x80000000;
                    }
                    uVar23 = FUN_0898bf8c(uVar10 % uVar9);
                    uVar23 = FUN_089929a4((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar19,uVar17
                                         );
                    uVar19 = (undefined4)((ulonglong)uVar23 >> 0x20);
                    uVar10 = FUN_08922efc(puVar2);
                    if ((uVar10 & 1) == 0) {
                      uVar23 = FUN_089929a4((int)uVar23,uVar19,DAT_089c9d70,DAT_089c9d74);
                      uVar22 = FUN_089928c8((int)uVar22,uVar20,(int)uVar23,
                                            (int)((ulonglong)uVar23 >> 0x20));
                      local_d8 = FUN_089931c4((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
                      puVar16 = local_60;
                    }
                    else {
                      uVar23 = FUN_089929a4((int)uVar23,uVar19,DAT_089c9d68,DAT_089c9d6c);
                      uVar22 = FUN_089928c8((int)uVar22,uVar20,(int)uVar23,
                                            (int)((ulonglong)uVar23 >> 0x20));
                      local_d8 = FUN_089931c4((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
                      puVar16 = local_60;
                    }
                  }
                  else {
                    local_d8 = puVar4[2];
                  }
                  local_d4 = 0;
                  FUN_08926644(&local_f0,auStack_130,&local_e0);
                  fVar18 = *(float *)(*param_1 + 0x48);
                  fVar21 = *(float *)(*param_1 + 0x4c);
                  uVar10 = FUN_08922efc(puVar16);
                  fVar18 = fVar18 + fVar21 * (float)(uVar10 % 0x7fffffff) * 4.656613e-10;
                  piVar15[0x10] = (int)(local_f0 * fVar18);
                  piVar15[0x11] = (int)(local_ec * fVar18);
                  piVar15[0x12] = (int)(local_e8 * fVar18);
                  piVar15[0x13] = (int)(local_e4 * fVar18);
                  iVar11 = *param_1;
                  *(float *)(iVar11 + 0x178) =
                       *(float *)(iVar11 + 0x178) + *(float *)(iVar11 + 0xe8);
                  iVar11 = *param_1;
                  bVar3 = *(byte *)(iVar11 + 0xcf);
                }
                else {
                  uVar10 = FUN_08922efc(local_60);
                  iVar11 = piVar15[0x20] +
                           (uVar10 % *(uint *)(*param_1 + 0x60) - (*(uint *)(*param_1 + 0x60) >> 1))
                  ;
                  if (-1 < iVar11) {
                    piVar15[0x20] = iVar11;
                    uVar10 = *(uint *)(*param_1 + 100);
                    goto LAB_0896c090;
                  }
                  *(undefined1 *)((int)piVar15 + 0xea) = 0;
                  iVar11 = *param_1;
                  *(short *)(piVar6 + 0x11) = (short)piVar6[0x11] + -1;
                  *(short *)(iVar11 + 0x17e) = *(short *)(iVar11 + 0x17e) + -1;
                  iVar11 = *param_1;
                  bVar3 = *(byte *)(iVar11 + 0xcf);
                }
                uVar10 = (uint)bVar3;
              }
              local_5c = local_5c + 1;
              local_58 = local_58 + 0xf0;
            } while ((int)local_5c < (int)uVar10);
          }
        }
      }
      local_50 = local_50 + 1;
      param_1 = param_1 + 1;
    } while (local_50 < (short)local_54[0x10]);
  }
  return;
}


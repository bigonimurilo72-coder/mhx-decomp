// FUN_0895c320 @ 0895c320 (size 2768)

void FUN_0895c320(float *param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int *local_50;
  int local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  undefined4 *local_34;
  
  if (param_2 != (int *)0x0) {
    iVar8 = *param_2;
    if ((int)*(uint *)(iVar8 + 0x5c) < 0) {
      uVar2 = *(uint *)(iVar8 + 0x60);
    }
    else {
      fVar15 = (float)param_2[0x25];
      if (fVar15 < 2.1474836e+09) {
        uVar2 = (uint)fVar15;
      }
      else {
        uVar2 = (int)(fVar15 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar2 < *(uint *)(iVar8 + 0x5c)) {
        param_2[0x25] = (int)(fVar15 + DAT_089ef680);
        return;
      }
      *(undefined1 *)((int)param_2 + 0x1f) = 1;
      uVar2 = *(uint *)(iVar8 + 0x60);
    }
    if ((int)uVar2 < 0) {
      cVar1 = *(char *)((int)param_2 + 0x1e);
    }
    else {
      fVar15 = (float)param_2[0x26];
      if (fVar15 < 2.1474836e+09) {
        uVar4 = (uint)fVar15;
      }
      else {
        uVar4 = (int)(fVar15 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar2 <= uVar4) {
        *(undefined1 *)(param_2 + 8) = 1;
        *(undefined1 *)((int)param_2 + 0x1e) = 0;
        return;
      }
      param_2[0x26] = (int)(fVar15 + DAT_089ef680);
      cVar1 = *(char *)((int)param_2 + 0x1e);
    }
    if (cVar1 != '\0') {
      local_48 = *(int **)(iVar8 + 0x8c);
      piVar9 = *(int **)(iVar8 + 0x98);
      piVar11 = *(int **)(iVar8 + 0xa4);
      piVar12 = *(int **)(iVar8 + 0xb0);
      local_38 = *(int **)(iVar8 + 0x80);
      uVar3 = *(uint *)(iVar8 + 0x88);
      uVar7 = 0;
      uVar2 = 0;
      uVar4 = uVar2;
      if (uVar3 != 0) {
        piVar5 = local_48;
        do {
          if (uVar7 == uVar3 - 1) {
            uVar2 = uVar7 - 1;
            uVar4 = uVar2;
            break;
          }
          if ((float)param_2[0x20] < (float)*piVar5) {
            uVar2 = uVar7;
            uVar4 = 0;
            if (uVar7 != 0) {
              uVar4 = uVar7 - 1;
            }
            break;
          }
          uVar7 = uVar7 + 1;
          piVar5 = piVar5 + 4;
        } while (uVar7 < uVar3);
      }
      piVar6 = local_48 + uVar4 * 4;
      piVar10 = local_48 + uVar2 * 4;
      local_50 = param_2;
      iVar14 = FUN_089290d4(piVar6[1],piVar10[1],(float)*piVar6,(float)*piVar10,param_2[0x20]);
      piVar5 = local_50;
      local_50[9] = iVar14;
      iVar14 = FUN_089290d4(piVar6[2],piVar10[2],(float)*piVar6,(float)*piVar10,local_50[0x20]);
      piVar5[10] = iVar14;
      fVar15 = (float)FUN_089290d4(piVar6[3],piVar10[3],(float)*piVar6,(float)*piVar10,piVar5[0x20])
      ;
      piVar5[0xb] = (int)fVar15;
      uVar3 = 0;
      piVar5[9] = (int)((float)piVar5[9] * *param_1);
      piVar5[10] = (int)((float)piVar5[10] * param_1[1]);
      piVar5[0xb] = (int)(fVar15 * param_1[2]);
      uVar7 = *(uint *)(iVar8 + 0x94);
      uVar2 = 0;
      uVar4 = uVar2;
      if (uVar7 != 0) {
        piVar6 = piVar9;
        do {
          if (uVar3 == uVar7 - 1) {
            uVar2 = uVar3 - 1;
            uVar4 = uVar2;
            break;
          }
          if ((float)piVar5[0x21] < (float)*piVar6) {
            uVar2 = uVar3;
            uVar4 = 0;
            if (uVar3 != 0) {
              uVar4 = uVar3 - 1;
            }
            break;
          }
          uVar3 = uVar3 + 1;
          piVar6 = piVar6 + 2;
        } while (uVar3 < uVar7);
      }
      local_44 = piVar9;
      iVar14 = FUN_089290d4((piVar9 + uVar4 * 2)[1],(piVar9 + uVar2 * 2)[1],(float)piVar9[uVar4 * 2]
                            ,(float)piVar9[uVar2 * 2],piVar5[0x21]);
      uVar3 = 0;
      local_50[0x13] = iVar14;
      uVar4 = *(uint *)(iVar8 + 0xa0);
      uVar7 = 0;
      uVar2 = uVar7;
      if (uVar4 != 0) {
        piVar9 = piVar11;
        do {
          if (uVar3 == uVar4 - 1) {
            uVar7 = uVar3 - 1;
            uVar2 = uVar7;
            break;
          }
          if ((float)local_50[0x22] < (float)*piVar9) {
            uVar7 = 0;
            uVar2 = uVar3;
            if (uVar3 != 0) {
              uVar7 = uVar3 - 1;
            }
            break;
          }
          uVar3 = uVar3 + 1;
          piVar9 = piVar9 + 3;
        } while (uVar3 < uVar4);
      }
      piVar5 = piVar11 + uVar7 * 3;
      piVar6 = piVar11 + uVar2 * 3;
      local_4c = iVar8;
      local_40 = piVar11;
      iVar14 = FUN_089290d4(piVar5[1],piVar6[1],(float)*piVar5,(float)*piVar6,local_50[0x22]);
      piVar9 = local_50;
      local_50[0x14] = iVar14;
      iVar14 = FUN_089290d4(piVar5[2],piVar6[2],(float)*piVar5,(float)*piVar6,local_50[0x22]);
      piVar9[0x15] = iVar14;
      uVar4 = *(uint *)(iVar8 + 0xac);
      uVar3 = 0;
      uVar7 = 0;
      uVar2 = uVar7;
      if (uVar4 != 0) {
        piVar9 = piVar12;
        do {
          if (uVar3 == uVar4 - 1) {
            uVar7 = uVar3 - 1;
            uVar2 = uVar7;
            break;
          }
          if ((float)local_50[0x23] < (float)*piVar9) {
            uVar7 = 0;
            uVar2 = uVar3;
            if (uVar3 != 0) {
              uVar7 = uVar3 - 1;
            }
            break;
          }
          uVar3 = uVar3 + 1;
          piVar9 = piVar9 + 5;
        } while (uVar3 < uVar4);
      }
      piVar10 = piVar12 + uVar7 * 5;
      piVar6 = piVar12 + uVar2 * 5;
      uVar2 = 0;
      piVar9 = local_50;
      piVar11 = piVar6;
      piVar5 = piVar10;
      puVar13 = &local_64;
      local_3c = piVar12;
      do {
        FUN_08929210(piVar5[1],&local_5c,&local_80,&local_74,&local_68);
        local_34 = puVar13;
        FUN_08929210(piVar11[1],&local_58,&local_7c,&local_70,puVar13);
        piVar12 = local_50;
        local_54 = FUN_089290d4(local_5c,local_58,(float)*piVar10,(float)*piVar6,local_50[0x23]);
        local_78 = FUN_089290d4(local_80,local_7c,(float)*piVar10,(float)*piVar6,piVar12[0x23]);
        local_6c = FUN_089290d4(local_74,local_70,(float)*piVar10,(float)*piVar6,piVar12[0x23]);
        local_60 = FUN_089290d4(local_68,local_64,(float)*piVar10,(float)*piVar6,piVar12[0x23]);
        iVar8 = FUN_0892910c(local_54,local_78,local_6c,local_60);
        piVar12 = local_50;
        piVar9[0x1c] = iVar8;
        uVar2 = uVar2 + 1;
        piVar5 = piVar5 + 1;
        piVar11 = piVar11 + 1;
        piVar9 = piVar9 + 1;
        puVar13 = local_34;
      } while (uVar2 < 4);
      uVar7 = *(uint *)(local_4c + 0x7c);
      uVar3 = 0;
      fVar15 = (float)local_50[0x24];
      uVar2 = 0;
      uVar4 = uVar2;
      if (uVar7 != 0) {
        piVar9 = local_38;
        do {
          if (uVar3 == uVar7 - 1) {
            uVar2 = uVar3 - 1;
            uVar4 = uVar2;
            break;
          }
          if (fVar15 < (float)*piVar9) {
            uVar2 = uVar3;
            uVar4 = 0;
            if (uVar3 != 0) {
              uVar4 = uVar3 - 1;
            }
            break;
          }
          uVar3 = uVar3 + 1;
          piVar9 = piVar9 + 5;
        } while (uVar3 < uVar7);
      }
      piVar9 = local_38 + uVar4 * 5;
      if ((local_50[1] & 0x800U) == 0) {
        local_50[0xc] = piVar9[1];
        local_50[0xd] = piVar9[2];
        local_50[0xe] = piVar9[3];
        local_50[0xf] = piVar9[4];
        fVar16 = (float)local_50[0x21];
        fVar17 = (float)local_50[0x20] + DAT_089ef680;
        fVar19 = (float)local_50[0x22];
        fVar18 = (float)local_50[0x23];
      }
      else {
        piVar11 = local_38 + uVar2 * 5;
        iVar8 = FUN_089290d4(piVar9[1],piVar11[1],(float)*piVar9,(float)*piVar11);
        piVar12[0xc] = iVar8;
        iVar8 = FUN_089290d4(piVar9[2],piVar11[2],(float)*piVar9,(float)*piVar11,piVar12[0x24]);
        piVar12[0xd] = iVar8;
        iVar8 = FUN_089290d4(piVar9[3],piVar11[3],(float)*piVar9,(float)*piVar11,piVar12[0x24]);
        piVar12[0xe] = iVar8;
        iVar8 = FUN_089290d4(piVar9[4],piVar11[4],(float)*piVar9,(float)*piVar11,piVar12[0x24]);
        piVar12[0xf] = iVar8;
        fVar16 = (float)piVar12[0x21];
        fVar17 = (float)piVar12[0x20] + DAT_089ef680;
        fVar19 = (float)piVar12[0x22];
        fVar18 = (float)piVar12[0x23];
        fVar15 = (float)piVar12[0x24];
      }
      piVar12[0x20] = (int)fVar17;
      iVar8 = *(int *)(local_4c + 0x84) + -1;
      fVar20 = (float)iVar8;
      if (iVar8 < 0) {
        fVar20 = fVar20 + 4.2949673e+09;
      }
      if (fVar20 < fVar17) {
        piVar12[0x20] =
             (int)(float)local_48[(*(int *)(local_4c + 0x88) +
                                   local_48[(*(int *)(local_4c + 0x88) + -1) * 4] + -1) * 4];
      }
      fVar16 = fVar16 + DAT_089ef680;
      piVar12[0x21] = (int)fVar16;
      iVar8 = *(int *)(local_4c + 0x90) + -1;
      fVar17 = (float)iVar8;
      if (iVar8 < 0) {
        fVar17 = fVar17 + 4.2949673e+09;
      }
      if (fVar17 < fVar16) {
        piVar12[0x21] =
             (int)(float)local_44[(*(int *)(local_4c + 0x94) +
                                   local_44[(*(int *)(local_4c + 0x94) + -1) * 2] + -1) * 2];
      }
      fVar19 = fVar19 + DAT_089ef680;
      piVar12[0x22] = (int)fVar19;
      iVar8 = *(int *)(local_4c + 0x9c) + -1;
      fVar16 = (float)iVar8;
      if (iVar8 < 0) {
        fVar16 = fVar16 + 4.2949673e+09;
      }
      if (fVar16 < fVar19) {
        piVar12[0x22] =
             (int)(float)local_40[(*(int *)(local_4c + 0xa0) +
                                   local_40[(*(int *)(local_4c + 0xa0) + -1) * 3] + -1) * 3];
      }
      fVar18 = fVar18 + DAT_089ef680;
      piVar12[0x23] = (int)fVar18;
      iVar8 = *(int *)(local_4c + 0xa8) + -1;
      fVar16 = (float)iVar8;
      if (iVar8 < 0) {
        fVar16 = fVar16 + 4.2949673e+09;
      }
      if (fVar16 < fVar18) {
        piVar12[0x23] =
             (int)(float)local_3c[(*(int *)(local_4c + 0xac) +
                                   local_3c[(*(int *)(local_4c + 0xac) + -1) * 5] + -1) * 5];
      }
      fVar15 = fVar15 + DAT_089ef680;
      piVar12[0x24] = (int)fVar15;
      iVar8 = *(int *)(local_4c + 0x78) + -1;
      fVar16 = (float)iVar8;
      if (iVar8 < 0) {
        fVar16 = fVar16 + 4.2949673e+09;
      }
      if (fVar16 < fVar15) {
        piVar12[0x24] =
             (int)(float)local_38[(*(int *)(local_4c + 0x7c) +
                                   local_38[(*(int *)(local_4c + 0x7c) + -1) * 5] + -1) * 5];
      }
    }
  }
  return;
}


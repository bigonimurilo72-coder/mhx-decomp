// FUN_0898af48 @ 0898af48 (size 2076)

uint FUN_0898af48(float *param_1,float *param_2,int param_3,int param_4,int param_5,int param_6)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  bool bVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  int *piVar12;
  undefined1 *puVar13;
  float *pfVar14;
  undefined1 *puVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auStack_1c0 [4];
  undefined1 auStack_1bc [8];
  uint auStack_1b4 [21];
  float local_160 [20];
  float local_110 [20];
  float local_c0 [20];
  int local_70;
  int local_6c;
  float *local_68;
  int local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  int local_50;
  uint local_4c;
  
  puVar13 = auStack_1c0;
  puVar10 = auStack_1c0;
  puVar15 = auStack_1c0;
  iVar16 = *(int *)(&DAT_089ca428 + param_5 * 4);
  param_4 = param_4 + -1;
  local_64 = iVar16;
  local_68 = param_2;
  local_70 = param_6;
  fVar20 = 0.0;
  local_54 = (int)(param_3 + -3 + ((uint)(param_3 + -3 >> 3) >> 0x1d)) >> 3;
  local_6c = param_5;
  if (local_54 < 0) {
    local_54 = 0;
  }
  param_3 = param_3 + local_54 * -8;
  iVar17 = param_3 + -8;
  iVar9 = local_54 - param_4;
  iVar6 = 0;
  if (-1 < iVar16 + param_4) {
    piVar12 = (int *)(param_6 + iVar9 * 4);
    do {
      if (iVar9 < 0) {
        fVar19 = 0.0;
      }
      else {
        fVar19 = (float)*piVar12;
      }
      *(float *)(puVar13 + 0x60) = fVar19;
      iVar6 = iVar6 + 1;
      puVar13 = puVar13 + 4;
      iVar9 = iVar9 + 1;
      piVar12 = piVar12 + 1;
    } while (iVar6 <= iVar16 + param_4);
  }
  iVar6 = 0;
  if (-1 < iVar16) {
    do {
      iVar9 = 0;
      fVar19 = 0.0;
      if (-1 < param_4) {
        puVar13 = auStack_1c0 + (iVar6 + param_4) * 4;
        pfVar7 = param_1;
        do {
          fVar18 = *pfVar7;
          pfVar14 = (float *)(puVar13 + 0x60);
          iVar9 = iVar9 + 1;
          pfVar7 = pfVar7 + 1;
          puVar13 = puVar13 + -4;
          fVar19 = fVar19 + fVar18 * *pfVar14;
        } while (iVar9 <= param_4);
      }
      *(float *)(puVar10 + 0x100) = fVar19;
      iVar6 = iVar6 + 1;
      puVar10 = puVar10 + 4;
    } while (iVar6 <= iVar16);
  }
  local_58 = 8 - iVar17;
  local_4c = 7 - iVar17;
  local_50 = iVar16 + -1;
  fVar19 = local_c0[iVar16];
  iVar6 = iVar16;
  do {
    if (0 < iVar6) {
      puVar13 = auStack_1c0 + iVar6 * 4;
      puVar10 = auStack_1c0;
      iVar9 = iVar6;
      do {
        pfVar7 = (float *)(puVar13 + 0xfc);
        iVar9 = iVar9 + -1;
        puVar13 = puVar13 + -4;
        fVar18 = fVar19 - (float)(int)(fVar19 * 0.00390625) * 256.0;
        fVar19 = *pfVar7 + (float)(int)(fVar19 * 0.00390625);
        *(int *)(puVar10 + 0x10) = (int)fVar18;
        puVar10 = puVar10 + 4;
      } while (0 < iVar9);
    }
    fVar19 = (float)FUN_0898bca4(fVar19,iVar17);
    fVar18 = (float)FUN_0898bb64(fVar19 * 0.125);
    uVar8 = local_4c;
    local_60 = 0;
    fVar19 = fVar19 - fVar18 * 8.0;
    local_5c = (uint)fVar19;
    fVar19 = fVar19 - (float)(int)local_5c;
    if (iVar17 < 1) {
      if (iVar17 == 0) {
        local_60 = (int)auStack_1b4[iVar6] >> 8;
        goto LAB_0898b1f0;
      }
      if (0.5 <= fVar19) {
        local_60 = 2;
        goto LAB_0898b1f0;
      }
    }
    else {
      iVar9 = (int)auStack_1b4[iVar6] >> (local_58 & 0x1f);
      uVar2 = auStack_1b4[iVar6] - (iVar9 << (local_58 & 0x1f));
      auStack_1b4[iVar6] = uVar2;
      local_5c = iVar9 + local_5c;
      local_60 = (int)uVar2 >> (uVar8 & 0x1f);
LAB_0898b1f0:
    }
    if (0 < local_60) {
      iVar9 = 0;
      local_5c = local_5c + 1;
      bVar5 = false;
      puVar10 = auStack_1c0;
      if (0 < iVar6) {
        do {
          iVar3 = *(int *)(puVar10 + 0x10);
          if (bVar5) {
            *(int *)(puVar10 + 0x10) = 0xff - iVar3;
          }
          else if (iVar3 != 0) {
            bVar5 = true;
            *(int *)(puVar10 + 0x10) = 0x100 - iVar3;
          }
          iVar9 = iVar9 + 1;
          puVar10 = puVar10 + 4;
        } while (iVar9 < iVar6);
      }
      if (0 < iVar17) {
        if (iVar17 < 2) {
          if (0 < iVar17) {
            auStack_1b4[iVar6] = auStack_1b4[iVar6] & 0x7f;
          }
        }
        else if (iVar17 < 3) {
          auStack_1b4[iVar6] = auStack_1b4[iVar6] & 0x3f;
        }
      }
      if ((local_60 == 2) && (fVar19 = 1.0 - fVar19, bVar5)) {
        fVar18 = (float)FUN_0898bca4(0x3f800000,iVar17);
        fVar19 = fVar19 - fVar18;
      }
    }
    pfVar7 = local_68;
    iVar9 = iVar6 + -1;
    if (fVar19 != 0.0) {
LAB_0898b3d8:
      if (fVar19 == 0.0) {
        iVar16 = iVar6 + -1;
        param_3 = param_3 + -0x10;
        uVar8 = auStack_1b4[iVar6];
        puVar10 = auStack_1c0 + iVar16 * 4;
        while (iVar9 = local_60, uVar8 == 0) {
          iVar16 = iVar16 + -1;
          param_3 = param_3 + -8;
          uVar8 = *(uint *)(puVar10 + 0xc);
          puVar10 = puVar10 + -4;
        }
      }
      else {
        fVar19 = (float)FUN_0898bca4(fVar19,-iVar17);
        iVar9 = local_60;
        if (256.0 <= fVar19) {
          iVar16 = iVar6 + 1;
          auStack_1b4[iVar6 + 1] = (int)(fVar19 - (float)(int)(fVar19 * 0.00390625) * 256.0);
          auStack_1b4[iVar6 + 2] = (int)(float)(int)(fVar19 * 0.00390625);
        }
        else {
          auStack_1b4[iVar6 + 1] = (int)fVar19;
          iVar16 = iVar6;
          param_3 = iVar17;
        }
      }
      fVar19 = (float)FUN_0898bca4(0x3f800000,param_3);
      if (-1 < iVar16) {
        puVar10 = auStack_1c0 + iVar16 * 4;
        iVar6 = iVar16;
        do {
          iVar6 = iVar6 + -1;
          *(float *)(puVar10 + 0x100) = fVar19 * (float)*(int *)(puVar10 + 0x10);
          fVar19 = fVar19 * 0.00390625;
          puVar10 = puVar10 + -4;
        } while (-1 < iVar6);
      }
      iVar6 = 0;
      if (-1 < iVar16) {
        iVar17 = iVar16;
        do {
          fVar19 = 0.0;
          iVar3 = 0;
          puVar10 = auStack_1c0 + iVar17 * 4;
          bVar5 = local_64 < 0;
          pfVar14 = (float *)&DAT_089ca434;
          while (!bVar5) {
            if (iVar6 < iVar3) {
              *(float *)(puVar15 + 0xb0) = fVar19;
              goto LAB_0898b548;
            }
            fVar18 = *pfVar14;
            pfVar1 = (float *)(puVar10 + 0x100);
            iVar3 = iVar3 + 1;
            pfVar14 = pfVar14 + 1;
            puVar10 = puVar10 + 4;
            fVar19 = fVar19 + fVar18 * *pfVar1;
            bVar5 = local_64 < iVar3;
          }
          *(float *)(puVar15 + 0xb0) = fVar19;
LAB_0898b548:
          iVar17 = iVar17 + -1;
          iVar6 = iVar6 + 1;
          puVar15 = puVar15 + 4;
        } while (-1 < iVar17);
      }
      if (local_6c < 1) {
        if (-1 < local_6c) {
          if (-1 < iVar16) {
            puVar10 = auStack_1c0 + iVar16 * 4;
            do {
              iVar16 = iVar16 + -1;
              fVar20 = fVar20 + *(float *)(puVar10 + 0xb0);
              puVar10 = puVar10 + -4;
            } while (-1 < iVar16);
          }
          if (iVar9 != 0) {
            fVar20 = -fVar20;
          }
          *pfVar7 = fVar20;
        }
      }
      else if (local_6c < 3) {
        fVar20 = 0.0;
        if (-1 < iVar16) {
          puVar10 = auStack_1c0 + iVar16 * 4;
          iVar6 = iVar16;
          do {
            iVar6 = iVar6 + -1;
            fVar20 = fVar20 + *(float *)(puVar10 + 0xb0);
            puVar10 = puVar10 + -4;
          } while (-1 < iVar6);
        }
        fVar19 = fVar20;
        if (iVar9 != 0) {
          fVar19 = -fVar20;
        }
        *pfVar7 = fVar19;
        local_110[0] = local_110[0] - fVar20;
        iVar6 = 1;
        if (0 < iVar16) {
          puVar10 = auStack_1bc;
          do {
            iVar6 = iVar6 + 1;
            local_110[0] = local_110[0] + *(float *)(puVar10 + 0xb0);
            puVar10 = puVar10 + 4;
          } while (iVar6 <= iVar16);
        }
        if (iVar9 != 0) {
          local_110[0] = -local_110[0];
        }
        pfVar7[1] = local_110[0];
      }
      else if (local_6c < 4) {
        if (0 < iVar16) {
          puVar10 = auStack_1c0 + iVar16 * 4;
          iVar6 = iVar16;
          do {
            fVar19 = *(float *)(puVar10 + 0xac);
            fVar18 = fVar19 + *(float *)(puVar10 + 0xb0);
            iVar6 = iVar6 + -1;
            *(float *)(puVar10 + 0xac) = fVar18;
            *(float *)(puVar10 + 0xb0) = *(float *)(puVar10 + 0xb0) + (fVar19 - fVar18);
            puVar10 = puVar10 + -4;
          } while (0 < iVar6);
        }
        if (1 < iVar16) {
          puVar10 = auStack_1c0 + iVar16 * 4;
          iVar6 = iVar16;
          do {
            fVar19 = *(float *)(puVar10 + 0xac);
            fVar18 = fVar19 + *(float *)(puVar10 + 0xb0);
            iVar6 = iVar6 + -1;
            *(float *)(puVar10 + 0xac) = fVar18;
            *(float *)(puVar10 + 0xb0) = *(float *)(puVar10 + 0xb0) + (fVar19 - fVar18);
            puVar10 = puVar10 + -4;
          } while (1 < iVar6);
        }
        if (1 < iVar16) {
          puVar10 = auStack_1c0 + iVar16 * 4;
          do {
            iVar16 = iVar16 + -1;
            fVar20 = fVar20 + *(float *)(puVar10 + 0xb0);
            puVar10 = puVar10 + -4;
          } while (1 < iVar16);
        }
        if (iVar9 == 0) {
          *pfVar7 = local_110[0];
          pfVar7[1] = local_110[1];
          pfVar7[2] = fVar20;
        }
        else {
          *pfVar7 = -local_110[0];
          pfVar7[1] = -local_110[1];
          pfVar7[2] = -fVar20;
        }
      }
      return local_5c & 7;
    }
    uVar8 = 0;
    if (iVar16 <= iVar9) {
      puVar10 = auStack_1c0 + iVar9 * 4;
      do {
        iVar9 = iVar9 + -1;
        uVar8 = uVar8 | *(uint *)(puVar10 + 0x10);
        puVar10 = puVar10 + -4;
      } while (iVar16 <= iVar9);
    }
    if (uVar8 != 0) goto LAB_0898b3d8;
    iVar9 = 1;
    uVar8 = auStack_1b4[local_50 + 1];
    puVar10 = auStack_1c0 + local_50 * 4;
    while (uVar8 == 0) {
      iVar9 = iVar9 + 1;
      uVar8 = *(uint *)(puVar10 + 0xc);
      puVar10 = puVar10 + -4;
    }
    iVar3 = iVar6 + 1;
    iVar6 = iVar6 + iVar9;
    if (iVar3 <= iVar6) {
      iVar9 = iVar3 + param_4;
      puVar13 = auStack_1c0 + iVar3 * 4;
      piVar12 = (int *)(local_70 + (iVar3 + local_54) * 4);
      puVar10 = auStack_1c0 + iVar9 * 4;
      do {
        fVar19 = 0.0;
        iVar11 = 0;
        *(float *)(puVar10 + 0x60) = (float)*piVar12;
        if (-1 < param_4) {
          puVar4 = auStack_1c0 + iVar9 * 4;
          pfVar7 = param_1;
          do {
            fVar18 = *pfVar7;
            pfVar14 = (float *)(puVar4 + 0x60);
            iVar11 = iVar11 + 1;
            pfVar7 = pfVar7 + 1;
            puVar4 = puVar4 + -4;
            fVar19 = fVar19 + fVar18 * *pfVar14;
          } while (iVar11 <= param_4);
        }
        *(float *)(puVar13 + 0x100) = fVar19;
        iVar3 = iVar3 + 1;
        puVar13 = puVar13 + 4;
        iVar9 = iVar9 + 1;
        piVar12 = piVar12 + 1;
        puVar10 = puVar10 + 4;
      } while (iVar3 <= iVar6);
    }
    fVar19 = local_c0[iVar6];
  } while( true );
}


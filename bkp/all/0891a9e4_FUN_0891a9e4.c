// FUN_0891a9e4 @ 0891a9e4 (size 1644)

/* WARNING: Removing unreachable block (ram,0x0891b014) */
/* WARNING: Removing unreachable block (ram,0x0891b018) */

int FUN_0891a9e4(undefined4 *param_1,int *param_2,uint param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  byte *pbVar19;
  undefined2 *puVar20;
  int *piVar21;
  undefined2 *puVar22;
  int iVar23;
  undefined2 *puVar24;
  int *piVar25;
  int iVar26;
  int iVar27;
  uint local_24;
  int *local_20;
  uint local_1c;
  
  *param_1 = 0x64616548;
  param_1[1] = 0x20;
  param_1[2] = 1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  uVar13 = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  piVar8 = param_2;
  if (param_3 != 0) {
    do {
      uVar13 = uVar13 + 1;
      param_1[4] = param_1[4] + *(int *)(*piVar8 + 0x10);
      piVar8 = piVar8 + 1;
    } while (uVar13 < param_3);
  }
  param_1[5] = 0x20;
  puVar12 = param_1 + 8;
  *puVar12 = 0x676f7250;
  param_1[9] = 0;
  param_1[10] = 0;
  uVar18 = 0;
  uVar6 = 0;
  uVar13 = 0;
  param_1[0xb] = 0xffffffff;
  piVar8 = param_2;
  if (param_3 != 0) {
    do {
      uVar14 = *(uint *)(*piVar8 + *(int *)(*piVar8 + 0x14) + 8);
      if (uVar13 < uVar14) {
        uVar13 = uVar14;
      }
      uVar18 = uVar18 + 1;
      piVar8 = piVar8 + 1;
    } while (uVar18 < param_3);
  }
  uVar18 = 0;
  param_1[10] = uVar13;
  puVar4 = puVar12;
  if (uVar13 != 0xffffffff) {
    do {
      puVar4[4] = 0xffffffff;
      uVar18 = uVar18 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar18 < uVar13 + 1);
  }
  local_24 = uVar13 * 4 + 0x14;
  local_1c = 0;
  local_20 = param_2;
  if (param_3 != 0) {
    do {
      iVar9 = *local_20;
      uVar13 = 0;
      iVar15 = *(int *)(iVar9 + 0x18);
      iVar23 = iVar9 + *(int *)(iVar9 + 0x14);
      puVar4 = puVar12;
      iVar7 = iVar23;
      if (*(int *)(iVar23 + 8) != -1) {
        do {
          if (*(int *)(iVar7 + 0x10) == -1) {
LAB_0891acbc:
            iVar10 = *(int *)(iVar23 + 8);
          }
          else {
            pbVar16 = (byte *)(iVar23 + *(int *)(iVar7 + 0x10));
            if (puVar4[4] != -1) {
              return -1;
            }
            puVar4[4] = local_24;
            pbVar19 = (byte *)((int)puVar12 + local_24);
            uVar1 = *(undefined2 *)(pbVar16 + 2);
            local_24 = (uint)*pbVar16 * 0xe + local_24 + 8;
            *(undefined2 *)pbVar19 = *(undefined2 *)pbVar16;
            uVar2 = *(undefined2 *)(pbVar16 + 4);
            uVar3 = *(undefined2 *)(pbVar16 + 6);
            *(undefined2 *)(pbVar19 + 2) = uVar1;
            *(undefined2 *)(pbVar19 + 4) = uVar2;
            uVar18 = 0;
            *(undefined2 *)(pbVar19 + 6) = uVar3;
            if (*pbVar19 != 0) {
              pbVar17 = pbVar19 + 8;
              pbVar16 = pbVar16 + 8;
              pbVar11 = pbVar19;
              do {
                uVar1 = *(undefined2 *)(pbVar16 + 2);
                uVar2 = *(undefined2 *)(pbVar16 + 4);
                *(undefined2 *)pbVar17 = *(undefined2 *)pbVar16;
                uVar3 = *(undefined2 *)(pbVar16 + 6);
                *(undefined2 *)(pbVar17 + 2) = uVar1;
                uVar1 = *(undefined2 *)(pbVar16 + 8);
                *(undefined2 *)(pbVar17 + 4) = uVar2;
                uVar2 = *(undefined2 *)(pbVar16 + 10);
                *(undefined2 *)(pbVar17 + 6) = uVar3;
                uVar3 = *(undefined2 *)(pbVar16 + 0xc);
                *(undefined2 *)(pbVar17 + 8) = uVar1;
                *(undefined2 *)(pbVar17 + 10) = uVar2;
                *(undefined2 *)(pbVar17 + 0xc) = uVar3;
                uVar18 = uVar18 + 1;
                *(short *)(pbVar11 + 0x14) = *(short *)(pbVar11 + 0x14) + (short)uVar6;
                pbVar11 = pbVar11 + 0xe;
                pbVar17 = pbVar17 + 0xe;
                pbVar16 = pbVar16 + 0xe;
              } while (uVar18 < *pbVar19);
              goto LAB_0891acbc;
            }
            iVar10 = *(int *)(iVar23 + 8);
          }
          uVar13 = uVar13 + 1;
          puVar4 = puVar4 + 1;
          iVar7 = iVar7 + 4;
        } while (uVar13 < iVar10 + 1U);
      }
      local_1c = local_1c + 1;
      local_20 = local_20 + 1;
      uVar6 = *(int *)(iVar9 + iVar15 + 8) + uVar6 + 1 & 0xffff;
    } while (local_1c < param_3);
  }
  for (; (local_24 & 0xf) != 0; local_24 = local_24 + 1) {
    *(undefined1 *)((int)puVar12 + local_24) = 0xff;
  }
  param_1[9] = local_24;
  iVar9 = local_24 + 0x20;
  param_1[6] = iVar9;
  puVar12 = (undefined4 *)((int)param_1 + iVar9);
  *puVar12 = 0x6c706d53;
  puVar12[2] = 0;
  puVar12[1] = 0;
  puVar12[3] = 0xffffffff;
  uVar6 = 0;
  local_24 = 0x10;
  uVar13 = 0;
  iVar7 = puVar12[2];
  if (param_3 != 0) {
    local_24 = 0x10;
    piVar8 = param_2;
    do {
      iVar15 = *piVar8;
      iVar10 = *(int *)(iVar15 + 0x1c);
      iVar23 = iVar15 + *(int *)(iVar15 + 0x18);
      puVar12[2] = *(int *)(iVar23 + 8) + iVar7 + 1;
      iVar7 = *(int *)(iVar23 + 8);
      uVar18 = 0;
      puVar20 = (undefined2 *)((int)puVar12 + local_24);
      if (iVar7 != -1) {
        puVar22 = (undefined2 *)(iVar23 + 0x10);
        puVar24 = puVar20;
        do {
          uVar3 = puVar22[1];
          uVar1 = puVar22[2];
          *puVar20 = *puVar22;
          uVar2 = puVar22[3];
          puVar20[1] = uVar3;
          uVar3 = puVar22[4];
          puVar20[2] = uVar1;
          uVar1 = puVar22[5];
          puVar20[3] = uVar2;
          puVar20[4] = uVar3;
          puVar20[5] = uVar1;
          uVar18 = uVar18 + 1;
          puVar24[5] = puVar24[5] + (short)uVar13;
          iVar7 = *(int *)(iVar23 + 8);
          puVar20 = puVar20 + 6;
          puVar22 = puVar22 + 6;
          puVar24 = puVar24 + 6;
        } while (uVar18 < iVar7 + 1U);
      }
      local_24 = iVar7 * 0xc + local_24 + 0xc;
      uVar6 = uVar6 + 1;
      uVar13 = *(int *)(iVar15 + iVar10 + 8) + uVar13 + 1 & 0xffff;
      piVar8 = piVar8 + 1;
      iVar7 = puVar12[2];
    } while (uVar6 < param_3);
  }
  puVar12[2] = iVar7 + -1;
  for (; (local_24 & 0xf) != 0; local_24 = local_24 + 1) {
    *(undefined1 *)((int)puVar12 + local_24) = 0xff;
  }
  puVar12[1] = local_24;
  iVar9 = local_24 + iVar9;
  puVar12 = (undefined4 *)((int)param_1 + iVar9);
  param_1[7] = iVar9;
  *puVar12 = 0x69676156;
  puVar12[2] = 0;
  puVar12[1] = 0;
  puVar12[3] = 0xffffffff;
  uVar13 = 0;
  iVar7 = 0;
  iVar23 = 0x10;
  iVar15 = puVar12[2];
  if (param_3 != 0) {
    do {
      iVar10 = *param_2;
      piVar5 = (int *)(iVar10 + *(int *)(iVar10 + 0x1c));
      puVar12[2] = piVar5[2] + iVar15 + 1;
      iVar15 = piVar5[2];
      uVar6 = 0;
      piVar21 = (int *)((int)puVar12 + iVar23);
      piVar25 = piVar21;
      piVar8 = piVar5;
      if (iVar15 != -1) {
        do {
          iVar26 = piVar8[5];
          iVar27 = piVar8[6];
          *piVar21 = piVar8[4];
          iVar15 = piVar8[7];
          piVar21[1] = iVar26;
          piVar21[2] = iVar27;
          piVar21[3] = iVar15;
          uVar6 = uVar6 + 1;
          *piVar25 = *piVar25 + iVar7;
          iVar15 = piVar5[2];
          piVar21 = piVar21 + 4;
          piVar25 = piVar25 + 4;
          piVar8 = piVar8 + 4;
        } while (uVar6 < iVar15 + 1U);
      }
      uVar13 = uVar13 + 1;
      iVar7 = iVar7 + *(int *)(iVar10 + 0x10);
      iVar23 = iVar15 * 0x10 + iVar23 + 0x10;
      param_2 = param_2 + 1;
      iVar15 = puVar12[2];
    } while (uVar13 < param_3);
  }
  puVar12[2] = iVar15 + -1;
  puVar12[1] = iVar23;
  param_1[3] = iVar23 + iVar9;
  return iVar23 + iVar9;
}


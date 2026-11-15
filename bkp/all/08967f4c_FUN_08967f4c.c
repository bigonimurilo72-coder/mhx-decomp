// FUN_08967f4c @ 08967f4c (size 1520)

/* WARNING: Removing unreachable block (ram,0x089682ac) */
/* WARNING: Removing unreachable block (ram,0x089682c4) */

void FUN_08967f4c(int param_1,float *param_2,int param_3,uint param_4)

{
  bool bVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  short *psVar10;
  uint uVar11;
  uint uVar12;
  short *psVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float unaff_f20;
  float unaff_f28;
  float unaff_f30;
  ushort *local_80;
  int local_7c;
  float local_78;
  float local_74;
  float local_70;
  int local_6c;
  uint local_68;
  float local_64;
  float *local_60;
  int local_5c;
  int local_58;
  float local_54;
  uint local_50;
  uint local_4c;
  
  local_80 = *(ushort **)(*(int *)(param_1 + 0x1e8) + param_3 * 4 + 0x40);
  uVar12 = *(uint *)(param_1 + 0x1ec);
  local_4c = (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x1e8) + 0x548) + param_3);
  local_54 = *(float *)(param_1 + 0x1f0);
  local_58 = 0;
  local_7c = param_3 * 6;
  local_68 = local_4c & 2;
  local_4c = local_4c & 1;
  local_50 = param_4 & 2;
  local_5c = 0;
  iVar14 = 0;
  local_60 = param_2;
  do {
    puVar2 = local_80;
    uVar9 = (uint)*local_80;
    psVar13 = (short *)((int)local_80 + uVar9 * 2 + 5 & 0xfffffffc);
    local_80 = (ushort *)(psVar13 + uVar9 * 3);
    uVar11 = uVar9 - 1;
    FUN_089a4f10(&local_80,4);
    iVar4 = local_7c;
    iVar3 = *(int *)(param_1 + 0x1e8) + local_7c + iVar14;
    uVar8 = (uint)*(ushort *)(iVar3 + 0x240);
    local_6c = 0;
    if (*(float *)(*(int *)(param_1 + 0x1e8) + 0x56c) < local_54) {
      local_70 = (float)puVar2[uVar9];
      psVar10 = psVar13 + uVar11 * 3;
      local_64 = local_70 + 1.0;
      if (local_68 == 0) {
        unaff_f30 = (float)FUN_089a4f4c((int)*psVar10);
        unaff_f28 = (float)FUN_089a4f4c((int)*psVar13);
        local_74 = (float)FUN_089a4f4c((int)psVar10[2]);
        local_78 = (float)FUN_089a4f4c((int)psVar13[1]);
        iVar3 = *(int *)(param_1 + 0x1e8);
        iVar4 = iVar3 + local_7c;
      }
      else {
        unaff_f30 = (float)FUN_089a4f2c((int)*psVar10);
        unaff_f28 = (float)FUN_089a4f2c((int)*psVar13);
        local_74 = (float)FUN_089a4f2c((int)psVar10[2]);
        local_78 = (float)FUN_089a4f2c((int)psVar13[1]);
        iVar3 = *(int *)(param_1 + 0x1e8);
        iVar4 = iVar3 + local_7c;
      }
      if (local_4c != 0) {
        unaff_f28 = unaff_f30 + unaff_f28;
      }
      if (local_50 == 0) {
        *(short *)(iVar4 + iVar14 + 0x240) = (short)uVar11;
      }
      else {
        unaff_f28 = unaff_f28 + *(float *)(iVar3 + local_5c);
        *(short *)(iVar4 + iVar14 + 0x240) = (short)uVar11;
      }
      iVar3 = *(int *)(param_1 + 0x1e8) + local_7c + iVar14;
    }
    else {
      while( true ) {
        puVar7 = puVar2 + uVar8 + 1;
        uVar5 = (uint)*puVar7;
        uVar6 = uVar5 << 8;
        if (uVar6 == uVar12) break;
        if ((uVar6 < uVar12) && (uVar6 = (uint)puVar7[1], uVar12 < uVar6 << 8)) {
          psVar13 = psVar13 + uVar8 * 3;
          local_70 = (float)uVar5;
          local_64 = (float)uVar6;
          if (local_68 == 0) {
            unaff_f30 = (float)FUN_089a4f4c((int)*psVar13);
            unaff_f28 = (float)FUN_089a4f4c((int)psVar13[3]);
            local_74 = (float)FUN_089a4f4c((int)psVar13[2]);
            local_78 = (float)FUN_089a4f4c((int)psVar13[4]);
            iVar3 = *(int *)(param_1 + 0x1e8) + iVar4 + iVar14;
          }
          else {
            unaff_f30 = (float)FUN_089a4f2c((int)*psVar13);
            unaff_f28 = (float)FUN_089a4f2c((int)psVar13[3]);
            local_74 = (float)FUN_089a4f2c((int)psVar13[2]);
            local_78 = (float)FUN_089a4f2c((int)psVar13[4]);
            iVar3 = *(int *)(param_1 + 0x1e8) + iVar4 + iVar14;
          }
          goto LAB_089683c8;
        }
        if ((param_4 & 1) == 0) {
          uVar8 = uVar8 + 1;
          if ((int)uVar11 < (int)uVar8) {
            uVar5 = 0;
LAB_089683bc:
            uVar8 = uVar5;
          }
        }
        else {
          uVar8 = uVar8 - 1;
          uVar5 = uVar11;
          if ((int)uVar8 < 0) goto LAB_089683bc;
        }
        bVar1 = uVar9 == 0;
        uVar9 = uVar9 - 1;
        if (bVar1) goto LAB_089683c8;
      }
      if (local_68 == 0) {
        unaff_f20 = (float)FUN_089a4f4c((int)psVar13[uVar8 * 3]);
        iVar3 = *(int *)(param_1 + 0x1e8);
      }
      else {
        unaff_f20 = (float)FUN_089a4f2c((int)psVar13[uVar8 * 3]);
        iVar3 = *(int *)(param_1 + 0x1e8);
      }
      iVar3 = iVar3 + iVar4 + iVar14;
      local_6c = 1;
    }
LAB_089683c8:
    *(short *)(iVar3 + 0x240) = (short)uVar8;
    if (local_6c == 0) {
      fVar17 = 1.0 / (local_64 - local_70);
      fVar19 = local_54 - local_70;
      fVar20 = fVar19 * fVar19;
      fVar15 = fVar20 * fVar19 * fVar17 * fVar17;
      fVar16 = fVar20 * 3.0 * fVar17 * fVar17;
      fVar18 = fVar15 * 2.0 * fVar17;
      fVar15 = fVar15 - fVar17 * fVar20;
      unaff_f20 = ((fVar18 - fVar16) + 1.0) * unaff_f30 + (fVar16 - fVar18) * unaff_f28 +
                  local_74 * ((fVar15 - fVar17 * fVar20) + fVar19) + local_78 * fVar15;
    }
    if (local_68 != 0) {
      if (3.1415927 < unaff_f20) {
        do {
          unaff_f20 = unaff_f20 - 6.2831855;
        } while (3.1415927 < unaff_f20);
      }
      else {
        for (; unaff_f20 < -3.1415927; unaff_f20 = unaff_f20 + 6.2831855) {
        }
      }
    }
    local_58 = local_58 + 1;
    *local_60 = unaff_f20;
    local_5c = local_5c + 4;
    local_60 = local_60 + 1;
    iVar14 = iVar14 + 2;
    if (2 < local_58) {
      return;
    }
  } while( true );
}


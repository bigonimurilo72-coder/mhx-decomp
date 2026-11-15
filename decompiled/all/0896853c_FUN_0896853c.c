// FUN_0896853c @ 0896853c (size 1568)

void FUN_0896853c(int param_1)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  undefined1 *puVar17;
  float fVar18;
  undefined1 auStack_d0 [16];
  int local_c0 [4];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_70 [64];
  
  puVar17 = auStack_d0;
  iVar16 = *(int *)(param_1 + 0x38);
  bVar2 = false;
  local_c0[0] = FUN_08966cd8(param_1,1);
  local_c0[1] = FUN_08966cd8(param_1,0);
  if (((local_c0[0] != 0) && ((*(uint *)(local_c0[0] + 0x554) & 1) != 0)) &&
     (0 < *(char *)(param_1 + 0x1fb))) {
    FUN_089266d4(&local_b0,param_1 + 0x110,&DAT_089e7260 + *(char *)(param_1 + 0x1fb) * 0x10);
    FUN_08926920(auStack_70,param_1 + 0xd0);
    FUN_089266d4(&local_b0,auStack_70,&local_b0);
    iVar3 = (int)*(char *)(param_1 + 0x1fb);
    (&DAT_089e7260)[iVar3 * 0x10] = local_b0;
    (&DAT_089e7264)[iVar3 * 0x10] = local_ac;
    (&DAT_089e7268)[iVar3 * 0x10] = local_a8;
    (&DAT_089e726c)[iVar3 * 0x10] = local_a4;
    iVar3 = (int)*(char *)(param_1 + 0x1fb);
    (&DAT_089e7270)[iVar3 * 0x10] = local_a0;
    (&DAT_089e7274)[iVar3 * 0x10] = local_9c;
    (&DAT_089e7278)[iVar3 * 0x10] = local_98;
    (&DAT_089e727c)[iVar3 * 0x10] = local_94;
    iVar3 = (int)*(char *)(param_1 + 0x1fb);
    (&DAT_089e7280)[iVar3 * 0x10] = local_90;
    (&DAT_089e7284)[iVar3 * 0x10] = local_8c;
    (&DAT_089e7288)[iVar3 * 0x10] = local_88;
    (&DAT_089e728c)[iVar3 * 0x10] = local_84;
  }
  iVar3 = 0;
  do {
    iVar4 = *(int *)(puVar17 + 0x10);
    if (((iVar4 != 0) && ((*(uint *)(iVar4 + 0x554) & 8) != 0)) &&
       (fVar18 = *(float *)(iVar4 + 0x578), fVar18 != 0.0)) {
      if (!bVar2) {
        iVar11 = 0;
        bVar2 = true;
        if (*(short *)(iVar16 + 0x6a) != 0) {
          iVar7 = 0;
          puVar5 = &DAT_089e5260;
          do {
            iVar13 = *(int *)(iVar16 + 0x80) + iVar7;
            uVar14 = *(undefined4 *)(iVar13 + 0x84);
            uVar15 = *(undefined4 *)(iVar13 + 0x88);
            *puVar5 = *(undefined4 *)(iVar13 + 0x80);
            uVar9 = *(undefined4 *)(iVar13 + 0x8c);
            puVar5[1] = uVar14;
            uVar14 = *(undefined4 *)(iVar13 + 0x90);
            puVar5[2] = uVar15;
            uVar15 = *(undefined4 *)(iVar13 + 0x94);
            puVar5[3] = uVar9;
            uVar9 = *(undefined4 *)(iVar13 + 0x98);
            puVar5[4] = uVar14;
            uVar14 = *(undefined4 *)(iVar13 + 0x9c);
            puVar5[5] = uVar15;
            uVar15 = *(undefined4 *)(iVar13 + 0xa0);
            puVar5[6] = uVar9;
            uVar9 = *(undefined4 *)(iVar13 + 0xa4);
            puVar5[7] = uVar14;
            uVar14 = *(undefined4 *)(iVar13 + 0xa8);
            puVar5[8] = uVar15;
            uVar15 = *(undefined4 *)(iVar13 + 0xac);
            puVar5[9] = uVar9;
            uVar9 = *(undefined4 *)(iVar13 + 0xb0);
            puVar5[10] = uVar14;
            uVar14 = *(undefined4 *)(iVar13 + 0xb4);
            puVar5[0xb] = uVar15;
            uVar15 = *(undefined4 *)(iVar13 + 0xb8);
            puVar5[0xc] = uVar9;
            uVar9 = *(undefined4 *)(iVar13 + 0xbc);
            puVar5[0xd] = uVar14;
            puVar5[0xe] = uVar15;
            puVar5[0xf] = uVar9;
            iVar11 = iVar11 + 1;
            iVar7 = iVar7 + 0xe0;
            puVar5 = puVar5 + 0x10;
          } while (iVar11 < (int)(uint)*(ushort *)(iVar16 + 0x6a));
        }
        iVar11 = *(int *)(param_1 + 0x3c);
        if (iVar11 == 0) {
          uVar6 = *(uint *)(iVar4 + 0x554);
        }
        else {
          iVar7 = 0;
          if (*(short *)(iVar11 + 0x6a) != 0) {
            iVar13 = 0;
            puVar5 = &DAT_089e5260;
            do {
              iVar11 = *(int *)(iVar11 + 0x80) + iVar13;
              uVar15 = *(undefined4 *)(iVar11 + 0x84);
              puVar12 = puVar5 + (uint)*(byte *)(param_1 + 0xbd) * 0x10;
              uVar9 = *(undefined4 *)(iVar11 + 0x88);
              *puVar12 = *(undefined4 *)(iVar11 + 0x80);
              uVar14 = *(undefined4 *)(iVar11 + 0x8c);
              puVar12[1] = uVar15;
              uVar15 = *(undefined4 *)(iVar11 + 0x90);
              puVar12[2] = uVar9;
              uVar9 = *(undefined4 *)(iVar11 + 0x94);
              puVar12[3] = uVar14;
              uVar14 = *(undefined4 *)(iVar11 + 0x98);
              puVar12[4] = uVar15;
              uVar15 = *(undefined4 *)(iVar11 + 0x9c);
              puVar12[5] = uVar9;
              uVar9 = *(undefined4 *)(iVar11 + 0xa0);
              puVar12[6] = uVar14;
              uVar14 = *(undefined4 *)(iVar11 + 0xa4);
              puVar12[7] = uVar15;
              uVar15 = *(undefined4 *)(iVar11 + 0xa8);
              puVar12[8] = uVar9;
              uVar9 = *(undefined4 *)(iVar11 + 0xac);
              puVar12[9] = uVar14;
              uVar14 = *(undefined4 *)(iVar11 + 0xb0);
              puVar12[10] = uVar15;
              uVar15 = *(undefined4 *)(iVar11 + 0xb4);
              puVar12[0xb] = uVar9;
              uVar9 = *(undefined4 *)(iVar11 + 0xb8);
              puVar12[0xc] = uVar14;
              uVar14 = *(undefined4 *)(iVar11 + 0xbc);
              puVar12[0xd] = uVar15;
              puVar12[0xe] = uVar9;
              puVar12[0xf] = uVar14;
              iVar11 = *(int *)(param_1 + 0x3c);
              iVar7 = iVar7 + 1;
              iVar13 = iVar13 + 0xe0;
              puVar5 = puVar5 + 0x10;
            } while (iVar7 < (int)(uint)*(ushort *)(iVar11 + 0x6a));
          }
          uVar6 = *(uint *)(iVar4 + 0x554);
        }
        uVar8 = (uint)*(byte *)(param_1 + 0x1fa);
        iVar11 = param_1 + (uVar6 & 1) * 0x40;
        uVar14 = *(undefined4 *)(iVar11 + 0xd4);
        uVar15 = *(undefined4 *)(iVar11 + 0xd8);
        (&DAT_089e7260)[uVar8 * 0x10] = *(undefined4 *)(iVar11 + 0xd0);
        uVar9 = *(undefined4 *)(iVar11 + 0xdc);
        (&DAT_089e7264)[uVar8 * 0x10] = uVar14;
        uVar14 = *(undefined4 *)(iVar11 + 0xe0);
        (&DAT_089e7268)[uVar8 * 0x10] = uVar15;
        uVar15 = *(undefined4 *)(iVar11 + 0xe4);
        (&DAT_089e726c)[uVar8 * 0x10] = uVar9;
        uVar9 = *(undefined4 *)(iVar11 + 0xe8);
        (&DAT_089e7270)[uVar8 * 0x10] = uVar14;
        uVar14 = *(undefined4 *)(iVar11 + 0xec);
        (&DAT_089e7274)[uVar8 * 0x10] = uVar15;
        uVar15 = *(undefined4 *)(iVar11 + 0xf0);
        (&DAT_089e7278)[uVar8 * 0x10] = uVar9;
        uVar9 = *(undefined4 *)(iVar11 + 0xf4);
        (&DAT_089e727c)[uVar8 * 0x10] = uVar14;
        uVar14 = *(undefined4 *)(iVar11 + 0xf8);
        (&DAT_089e7280)[uVar8 * 0x10] = uVar15;
        uVar15 = *(undefined4 *)(iVar11 + 0xfc);
        (&DAT_089e7284)[uVar8 * 0x10] = uVar9;
        uVar9 = *(undefined4 *)(iVar11 + 0x100);
        (&DAT_089e7288)[uVar8 * 0x10] = uVar14;
        uVar14 = *(undefined4 *)(iVar11 + 0x104);
        (&DAT_089e728c)[uVar8 * 0x10] = uVar15;
        uVar15 = *(undefined4 *)(iVar11 + 0x108);
        (&DAT_089e7290)[uVar8 * 0x10] = uVar9;
        uVar9 = *(undefined4 *)(iVar11 + 0x10c);
        (&DAT_089e7294)[uVar8 * 0x10] = uVar14;
        (&DAT_089e7298)[uVar8 * 0x10] = uVar15;
        (&DAT_089e729c)[uVar8 * 0x10] = uVar9;
        fVar18 = *(float *)(iVar4 + 0x578);
      }
      fVar18 = fVar18 / *(float *)(iVar4 + 0x574);
      FUN_08966d54(fVar18,param_1,iVar16);
      if (*(code **)(param_1 + 0x70) != (code *)0x0) {
        (**(code **)(param_1 + 0x70))(fVar18,&DAT_089e7260,*(undefined4 *)(param_1 + 0x7c));
      }
    }
    iVar3 = iVar3 + 1;
    puVar17 = puVar17 + 4;
  } while (iVar3 < 2);
  FUN_08966cd8(param_1,0);
  iVar3 = 0;
  if (*(short *)(iVar16 + 0x6a) != 0) {
    iVar4 = 0;
    puVar5 = &DAT_089e7260;
    do {
      puVar12 = (undefined4 *)(*(int *)(iVar16 + 0x80) + iVar4);
      if ((*(ushort *)((int)puVar12 + 0xc6) & 8) != 0) {
        *(ushort *)((int)puVar12 + 0xc6) = *(ushort *)((int)puVar12 + 0xc6) & 0xfff7;
        uVar14 = puVar5[1];
        uVar15 = puVar5[2];
        *puVar12 = *puVar5;
        uVar9 = puVar5[3];
        puVar12[1] = uVar14;
        uVar14 = puVar5[4];
        puVar12[2] = uVar15;
        uVar15 = puVar5[5];
        puVar12[3] = uVar9;
        uVar9 = puVar5[6];
        puVar12[4] = uVar14;
        uVar14 = puVar5[7];
        puVar12[5] = uVar15;
        uVar15 = puVar5[8];
        puVar12[6] = uVar9;
        uVar9 = puVar5[9];
        puVar12[7] = uVar14;
        uVar14 = puVar5[10];
        puVar12[8] = uVar15;
        uVar15 = puVar5[0xb];
        puVar12[9] = uVar9;
        uVar9 = puVar5[0xc];
        puVar12[10] = uVar14;
        uVar14 = puVar5[0xd];
        puVar12[0xb] = uVar15;
        uVar15 = puVar5[0xe];
        puVar12[0xc] = uVar9;
        uVar9 = puVar5[0xf];
        puVar12[0xd] = uVar14;
        puVar12[0xe] = uVar15;
        puVar12[0xf] = uVar9;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xe0;
      puVar5 = puVar5 + 0x10;
    } while (iVar3 < (int)(uint)*(ushort *)(iVar16 + 0x6a));
  }
  iVar16 = *(int *)(param_1 + 0x3c);
  if ((iVar16 != 0) && (iVar3 = 0, *(short *)(iVar16 + 0x6a) != 0)) {
    iVar4 = 0;
    puVar5 = &DAT_089e7260;
    do {
      puVar12 = (undefined4 *)(*(int *)(iVar16 + 0x80) + iVar4);
      if ((*(ushort *)((int)puVar12 + 0xc6) & 8) == 0) {
        uVar1 = *(ushort *)(iVar16 + 0x6a);
      }
      else {
        *(ushort *)((int)puVar12 + 0xc6) = *(ushort *)((int)puVar12 + 0xc6) & 0xfff7;
        puVar10 = puVar5 + (uint)*(byte *)(param_1 + 0xbd) * 0x10;
        uVar14 = puVar10[1];
        uVar15 = puVar10[2];
        *puVar12 = *puVar10;
        uVar9 = puVar10[3];
        puVar12[1] = uVar14;
        uVar14 = puVar10[4];
        puVar12[2] = uVar15;
        uVar15 = puVar10[5];
        puVar12[3] = uVar9;
        uVar9 = puVar10[6];
        puVar12[4] = uVar14;
        uVar14 = puVar10[7];
        puVar12[5] = uVar15;
        uVar15 = puVar10[8];
        puVar12[6] = uVar9;
        uVar9 = puVar10[9];
        puVar12[7] = uVar14;
        uVar14 = puVar10[10];
        puVar12[8] = uVar15;
        uVar15 = puVar10[0xb];
        puVar12[9] = uVar9;
        uVar9 = puVar10[0xc];
        puVar12[10] = uVar14;
        uVar14 = puVar10[0xd];
        puVar12[0xb] = uVar15;
        uVar15 = puVar10[0xe];
        puVar12[0xc] = uVar9;
        uVar9 = puVar10[0xf];
        puVar12[0xd] = uVar14;
        puVar12[0xe] = uVar15;
        puVar12[0xf] = uVar9;
        iVar16 = *(int *)(param_1 + 0x3c);
        uVar1 = *(ushort *)(iVar16 + 0x6a);
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xe0;
      puVar5 = puVar5 + 0x10;
    } while (iVar3 < (int)(uint)uVar1);
  }
  return;
}


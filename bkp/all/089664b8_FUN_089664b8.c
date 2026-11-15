// FUN_089664b8 @ 089664b8 (size 1596)

void FUN_089664b8(int param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  uint uVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  
  if (1 < *(byte *)(param_1 + 0x1f8)) {
    iVar14 = *(int *)(param_1 + 0x38);
    puVar4 = (undefined4 *)(PTR_DAT_089c9510 + (uint)*(byte *)(param_1 + 0x1fa) * 0x40);
    uVar8 = *(undefined4 *)(param_1 + 0x114);
    uVar9 = *(undefined4 *)(param_1 + 0x118);
    *puVar4 = *(undefined4 *)(param_1 + 0x110);
    uVar7 = *(undefined4 *)(param_1 + 0x11c);
    puVar4[1] = uVar8;
    uVar8 = *(undefined4 *)(param_1 + 0x120);
    puVar4[2] = uVar9;
    uVar9 = *(undefined4 *)(param_1 + 0x124);
    puVar4[3] = uVar7;
    uVar7 = *(undefined4 *)(param_1 + 0x128);
    puVar4[4] = uVar8;
    uVar8 = *(undefined4 *)(param_1 + 300);
    puVar4[5] = uVar9;
    uVar9 = *(undefined4 *)(param_1 + 0x130);
    puVar4[6] = uVar7;
    uVar7 = *(undefined4 *)(param_1 + 0x134);
    puVar4[7] = uVar8;
    uVar8 = *(undefined4 *)(param_1 + 0x138);
    puVar4[8] = uVar9;
    uVar9 = *(undefined4 *)(param_1 + 0x13c);
    puVar4[9] = uVar7;
    uVar7 = *(undefined4 *)(param_1 + 0x140);
    puVar4[10] = uVar8;
    uVar8 = *(undefined4 *)(param_1 + 0x144);
    puVar4[0xb] = uVar9;
    uVar9 = *(undefined4 *)(param_1 + 0x148);
    puVar4[0xc] = uVar7;
    uVar7 = *(undefined4 *)(param_1 + 0x14c);
    puVar4[0xd] = uVar8;
    puVar4[0xe] = uVar9;
    puVar4[0xf] = uVar7;
    puVar4 = (undefined4 *)(PTR_DAT_089c9514 + (uint)*(byte *)(param_1 + 0x1fa) * 0x40);
    uVar8 = *(undefined4 *)(param_1 + 0x194);
    uVar9 = *(undefined4 *)(param_1 + 0x198);
    *puVar4 = *(undefined4 *)(param_1 + 400);
    uVar7 = *(undefined4 *)(param_1 + 0x19c);
    puVar4[1] = uVar8;
    uVar8 = *(undefined4 *)(param_1 + 0x1a0);
    puVar4[2] = uVar9;
    uVar9 = *(undefined4 *)(param_1 + 0x1a4);
    puVar4[3] = uVar7;
    uVar7 = *(undefined4 *)(param_1 + 0x1a8);
    puVar4[4] = uVar8;
    uVar8 = *(undefined4 *)(param_1 + 0x1ac);
    puVar4[5] = uVar9;
    uVar9 = *(undefined4 *)(param_1 + 0x1b0);
    puVar4[6] = uVar7;
    uVar7 = *(undefined4 *)(param_1 + 0x1b4);
    puVar4[7] = uVar8;
    uVar8 = *(undefined4 *)(param_1 + 0x1b8);
    puVar4[8] = uVar9;
    uVar9 = *(undefined4 *)(param_1 + 0x1bc);
    puVar4[9] = uVar7;
    uVar7 = *(undefined4 *)(param_1 + 0x1c0);
    puVar4[10] = uVar8;
    uVar8 = *(undefined4 *)(param_1 + 0x1c4);
    puVar4[0xb] = uVar9;
    uVar9 = *(undefined4 *)(param_1 + 0x1c8);
    puVar4[0xc] = uVar7;
    uVar7 = *(undefined4 *)(param_1 + 0x1cc);
    puVar4[0xd] = uVar8;
    puVar4[0xe] = uVar9;
    puVar4[0xf] = uVar7;
    iVar3 = FUN_08966cd8(param_1,3);
    if (iVar3 != 0) {
      uVar13 = *(uint *)(iVar3 + 0x554);
      if ((uVar13 & 8) != 0) {
        uVar5 = (uVar13 & 2) >> 1;
        fVar16 = *(float *)(iVar3 + 0x578);
        fVar15 = *(float *)(iVar3 + 0x574);
        puVar11 = (&PTR_DAT_089c9518)[uVar5 * 3];
        puVar10 = (&PTR_DAT_089c951c)[uVar5 * 3];
        puVar12 = (&PTR_DAT_089c9520)[uVar5 * 3];
        uVar5 = 0;
        if (*(short *)(iVar14 + 0x6a) != 0) {
          iVar3 = 0;
          do {
            uVar2 = *(ushort *)(*(int *)(iVar14 + 0x80) + iVar3 + 0xc6);
            if ((uVar2 & 0x20) == 0) {
              if ((uVar2 & 1) != 0) {
                uVar6 = (uint)*(ushort *)(iVar14 + 0x6a);
                goto LAB_08966738;
              }
              if ((uVar13 & 5) == 0) {
LAB_08966718:
                FUN_08965250(fVar16 / fVar15,param_1,puVar12,puVar11,puVar10,0,1);
                goto LAB_08966734;
              }
              if ((uVar13 & 4) == 0) {
                if ((uVar2 & 2) != 0) goto LAB_08966718;
                uVar6 = (uint)*(ushort *)(iVar14 + 0x6a);
              }
              else {
                if ((uVar2 & 4) != 0) goto LAB_08966718;
                uVar6 = (uint)*(ushort *)(iVar14 + 0x6a);
              }
            }
            else {
LAB_08966734:
              uVar6 = (uint)*(ushort *)(iVar14 + 0x6a);
            }
LAB_08966738:
            uVar5 = uVar5 + 1;
            iVar3 = iVar3 + 0xe0;
            puVar12 = puVar12 + 0x40;
            puVar11 = puVar11 + 0x40;
            puVar10 = puVar10 + 0x40;
          } while (uVar5 < uVar6);
        }
      }
    }
    puVar4 = (undefined4 *)(PTR_DAT_089c9510 + (uint)*(byte *)(param_1 + 0x1fa) * 0x40);
    uVar8 = puVar4[1];
    uVar9 = puVar4[2];
    *(undefined4 *)(param_1 + 0x110) = *puVar4;
    uVar7 = puVar4[3];
    *(undefined4 *)(param_1 + 0x114) = uVar8;
    uVar8 = puVar4[4];
    *(undefined4 *)(param_1 + 0x118) = uVar9;
    uVar9 = puVar4[5];
    *(undefined4 *)(param_1 + 0x11c) = uVar7;
    uVar7 = puVar4[6];
    *(undefined4 *)(param_1 + 0x120) = uVar8;
    uVar8 = puVar4[7];
    *(undefined4 *)(param_1 + 0x124) = uVar9;
    uVar9 = puVar4[8];
    *(undefined4 *)(param_1 + 0x128) = uVar7;
    uVar7 = puVar4[9];
    *(undefined4 *)(param_1 + 300) = uVar8;
    uVar8 = puVar4[10];
    *(undefined4 *)(param_1 + 0x130) = uVar9;
    uVar9 = puVar4[0xb];
    *(undefined4 *)(param_1 + 0x134) = uVar7;
    uVar7 = puVar4[0xc];
    *(undefined4 *)(param_1 + 0x138) = uVar8;
    uVar8 = puVar4[0xd];
    *(undefined4 *)(param_1 + 0x13c) = uVar9;
    uVar9 = puVar4[0xe];
    *(undefined4 *)(param_1 + 0x140) = uVar7;
    uVar7 = puVar4[0xf];
    *(undefined4 *)(param_1 + 0x144) = uVar8;
    *(undefined4 *)(param_1 + 0x148) = uVar9;
    *(undefined4 *)(param_1 + 0x14c) = uVar7;
    puVar4 = (undefined4 *)(PTR_DAT_089c9510 + (uint)*(byte *)(param_1 + 0x1fa) * 0x40);
    uVar7 = *(undefined4 *)(param_1 + 0xd4);
    uVar9 = *(undefined4 *)(param_1 + 0xd8);
    *puVar4 = *(undefined4 *)(param_1 + 0xd0);
    uVar8 = *(undefined4 *)(param_1 + 0xdc);
    puVar4[1] = uVar7;
    uVar7 = *(undefined4 *)(param_1 + 0xe0);
    puVar4[2] = uVar9;
    uVar9 = *(undefined4 *)(param_1 + 0xe4);
    puVar4[3] = uVar8;
    uVar8 = *(undefined4 *)(param_1 + 0xe8);
    puVar4[4] = uVar7;
    uVar7 = *(undefined4 *)(param_1 + 0xec);
    puVar4[5] = uVar9;
    uVar9 = *(undefined4 *)(param_1 + 0xf0);
    puVar4[6] = uVar8;
    uVar8 = *(undefined4 *)(param_1 + 0xf4);
    puVar4[7] = uVar7;
    uVar7 = *(undefined4 *)(param_1 + 0xf8);
    puVar4[8] = uVar9;
    uVar9 = *(undefined4 *)(param_1 + 0xfc);
    puVar4[9] = uVar8;
    uVar8 = *(undefined4 *)(param_1 + 0x100);
    puVar4[10] = uVar7;
    uVar7 = *(undefined4 *)(param_1 + 0x104);
    puVar4[0xb] = uVar9;
    uVar9 = *(undefined4 *)(param_1 + 0x108);
    puVar4[0xc] = uVar8;
    uVar8 = *(undefined4 *)(param_1 + 0x10c);
    puVar4[0xd] = uVar7;
    puVar4[0xe] = uVar9;
    puVar4[0xf] = uVar8;
    puVar4 = (undefined4 *)(PTR_DAT_089c9514 + (uint)*(byte *)(param_1 + 0x1fa) * 0x40);
    uVar8 = *(undefined4 *)(param_1 + 0x154);
    uVar9 = *(undefined4 *)(param_1 + 0x158);
    *puVar4 = *(undefined4 *)(param_1 + 0x150);
    uVar7 = *(undefined4 *)(param_1 + 0x15c);
    puVar4[1] = uVar8;
    uVar8 = *(undefined4 *)(param_1 + 0x160);
    puVar4[2] = uVar9;
    uVar9 = *(undefined4 *)(param_1 + 0x164);
    puVar4[3] = uVar7;
    uVar7 = *(undefined4 *)(param_1 + 0x168);
    puVar4[4] = uVar8;
    uVar8 = *(undefined4 *)(param_1 + 0x16c);
    puVar4[5] = uVar9;
    uVar9 = *(undefined4 *)(param_1 + 0x170);
    puVar4[6] = uVar7;
    uVar7 = *(undefined4 *)(param_1 + 0x174);
    puVar4[7] = uVar8;
    uVar8 = *(undefined4 *)(param_1 + 0x178);
    puVar4[8] = uVar9;
    uVar9 = *(undefined4 *)(param_1 + 0x17c);
    puVar4[9] = uVar7;
    uVar7 = *(undefined4 *)(param_1 + 0x180);
    puVar4[10] = uVar8;
    uVar8 = *(undefined4 *)(param_1 + 0x184);
    puVar4[0xb] = uVar9;
    uVar9 = *(undefined4 *)(param_1 + 0x188);
    puVar4[0xc] = uVar7;
    uVar7 = *(undefined4 *)(param_1 + 0x18c);
    puVar4[0xd] = uVar8;
    puVar4[0xe] = uVar9;
    puVar4[0xf] = uVar7;
    iVar3 = FUN_08966cd8(param_1,2);
    if (iVar3 == 0) {
      bVar1 = *(byte *)(param_1 + 0x1fa);
    }
    else {
      uVar13 = *(uint *)(iVar3 + 0x554);
      if ((uVar13 & 8) != 0) {
        uVar5 = (uVar13 & 2) >> 1;
        fVar16 = *(float *)(iVar3 + 0x578);
        fVar15 = *(float *)(iVar3 + 0x574);
        puVar11 = (&PTR_DAT_089c9518)[uVar5 * 3];
        puVar10 = (&PTR_DAT_089c951c)[uVar5 * 3];
        puVar12 = (&PTR_DAT_089c9520)[uVar5 * 3];
        uVar5 = 0;
        if (*(short *)(iVar14 + 0x6a) != 0) {
          iVar3 = 0;
          do {
            uVar2 = *(ushort *)(*(int *)(iVar14 + 0x80) + iVar3 + 0xc6);
            if ((uVar2 & 0x20) == 0) {
              if ((uVar2 & 1) != 0) {
                uVar6 = (uint)*(ushort *)(iVar14 + 0x6a);
                goto LAB_08966a14;
              }
              if ((uVar13 & 5) == 0) {
LAB_089669f4:
                FUN_08965250(fVar16 / fVar15,param_1,puVar12,puVar11,puVar10,0,1);
                goto LAB_08966a10;
              }
              if ((uVar13 & 4) == 0) {
                if ((uVar2 & 2) != 0) goto LAB_089669f4;
                uVar6 = (uint)*(ushort *)(iVar14 + 0x6a);
              }
              else {
                if ((uVar2 & 4) != 0) goto LAB_089669f4;
                uVar6 = (uint)*(ushort *)(iVar14 + 0x6a);
              }
            }
            else {
LAB_08966a10:
              uVar6 = (uint)*(ushort *)(iVar14 + 0x6a);
            }
LAB_08966a14:
            uVar5 = uVar5 + 1;
            iVar3 = iVar3 + 0xe0;
            puVar12 = puVar12 + 0x40;
            puVar11 = puVar11 + 0x40;
            puVar10 = puVar10 + 0x40;
          } while (uVar5 < uVar6);
        }
      }
      bVar1 = *(byte *)(param_1 + 0x1fa);
    }
    puVar4 = (undefined4 *)(PTR_DAT_089c9510 + (uint)bVar1 * 0x40);
    uVar8 = puVar4[1];
    uVar9 = puVar4[2];
    *(undefined4 *)(param_1 + 0xd0) = *puVar4;
    uVar7 = puVar4[3];
    *(undefined4 *)(param_1 + 0xd4) = uVar8;
    uVar8 = puVar4[4];
    *(undefined4 *)(param_1 + 0xd8) = uVar9;
    uVar9 = puVar4[5];
    *(undefined4 *)(param_1 + 0xdc) = uVar7;
    uVar7 = puVar4[6];
    *(undefined4 *)(param_1 + 0xe0) = uVar8;
    uVar8 = puVar4[7];
    *(undefined4 *)(param_1 + 0xe4) = uVar9;
    uVar9 = puVar4[8];
    *(undefined4 *)(param_1 + 0xe8) = uVar7;
    uVar7 = puVar4[9];
    *(undefined4 *)(param_1 + 0xec) = uVar8;
    uVar8 = puVar4[10];
    *(undefined4 *)(param_1 + 0xf0) = uVar9;
    uVar9 = puVar4[0xb];
    *(undefined4 *)(param_1 + 0xf4) = uVar7;
    uVar7 = puVar4[0xc];
    *(undefined4 *)(param_1 + 0xf8) = uVar8;
    uVar8 = puVar4[0xd];
    *(undefined4 *)(param_1 + 0xfc) = uVar9;
    uVar9 = puVar4[0xe];
    *(undefined4 *)(param_1 + 0x100) = uVar7;
    uVar7 = puVar4[0xf];
    *(undefined4 *)(param_1 + 0x104) = uVar8;
    *(undefined4 *)(param_1 + 0x108) = uVar9;
    *(undefined4 *)(param_1 + 0x10c) = uVar7;
  }
  return;
}


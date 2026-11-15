// FUN_08828e7c @ 08828e7c (size 3840)

void FUN_08828e7c(undefined4 param_1,uint param_2,short param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  uint uVar17;
  undefined2 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  
  iVar11 = (param_2 & 0xff) * 0x20;
  piVar12 = (int *)(&DAT_089acafc + iVar11);
  fVar23 = (float)*(int *)(&DAT_089acb0c + iVar11);
  iVar8 = *(int *)(&DAT_089acb08 + iVar11);
  fVar32 = (float)(&DAT_089b6040)[(int)param_3 + 0x400U & 0xfff];
  iVar7 = iVar8 + *(int *)(&DAT_089acb10 + iVar11);
  fVar22 = (float)*(int *)(&DAT_089acb10 + iVar11);
  fVar25 = (float)*(int *)(&DAT_089acb14 + iVar11);
  fVar26 = (float)(&DAT_089b6040)[(int)param_3 & 0xfff];
  fVar41 = (float)(&DAT_089b6040)[(int)param_3 & 0xfff];
  fVar24 = (float)*(int *)(&DAT_089acb18 + iVar11);
  fVar35 = (float)(&DAT_089b6040)[(int)param_3 + 0x400U & 0xfff];
  fVar33 = (float)(&DAT_089b6040)[(int)param_3 & 0xfff];
  fVar42 = (float)(&DAT_089b6040)[(int)param_3 + 0x400U & 0xfff];
  fVar27 = (float)(&DAT_089b6040)[(int)param_3 + 0x400U & 0xfff];
  fVar36 = (float)(&DAT_089b6040)[(int)param_3 & 0xfff];
  fVar19 = (float)(&DAT_089b6040)[(int)param_3 & 0xfff];
  fVar37 = (float)(&DAT_089b6040)[(int)param_3 + 0x400U & 0xfff];
  fVar38 = (float)(&DAT_089b6040)[(int)param_3 + 0x400U & 0xfff];
  fVar43 = (float)(&DAT_089b6040)[(int)param_3 & 0xfff];
  fVar20 = (float)(&DAT_089b6040)[(int)param_3 + 0x400U & 0xfff];
  uVar14 = *(uint *)(&DAT_089acb04 + iVar11) & 0xffff;
  fVar39 = (float)(&DAT_089b6040)[(int)param_3 & 0xfff];
  fVar44 = (float)(&DAT_089b6040)[(int)param_3 + 0x400U & 0xfff];
  fVar40 = (float)(&DAT_089b6040)[(int)param_3 & 0xfff];
  fVar21 = (float)(&DAT_089b6040)[(int)param_3 & 0xfff];
  fVar28 = (float)(&DAT_089b6040)[(int)param_3 + 0x400U & 0xfff];
  fVar45 = (float)(&DAT_089b6040)[(int)param_3 & 0xfff];
  fVar46 = (float)(&DAT_089b6040)[(int)param_3 + 0x400U & 0xfff];
  fVar29 = (float)(&DAT_089b6040)[(int)param_3 + 0x400U & 0xfff];
  fVar34 = (float)(&DAT_089b6040)[(int)param_3 & 0xfff];
  fVar30 = (float)(&DAT_089b6040)[(int)param_3 & 0xfff];
  fVar31 = (float)(&DAT_089b6040)[(int)param_3 + 0x400U & 0xfff];
  uVar13 = *(uint *)(&DAT_089acb04 + iVar11) + *(int *)(&DAT_089acb0c + iVar11) & 0xffff;
  iVar2 = FUN_08980a1c(&DAT_08a27a18,0x3f0);
  puVar3 = (uint *)FUN_08925928(&DAT_08a2b3d0,0x88);
  uVar16 = (undefined2)(int)(fVar25 - fVar22 * fVar33);
  uVar15 = (undefined2)(int)(fVar24 - fVar22 * fVar42);
  uVar18 = (undefined2)(int)fVar24;
  uVar10 = (undefined2)(int)(fVar25 - fVar23 * fVar38);
  uVar9 = (undefined2)(int)(fVar24 + fVar23 * fVar43);
  uVar1 = (undefined2)(int)fVar25;
  if (puVar3 != (uint *)0x0) {
    *(short *)(puVar3 + 2) = (short)(int)((fVar25 - fVar23 * fVar32) - fVar22 * fVar26);
    *(short *)((int)puVar3 + 10) = (short)(int)((fVar24 + fVar23 * fVar41) - fVar22 * fVar35);
    *(undefined2 *)(puVar3 + 3) = 0xfff5;
    *(undefined2 *)(puVar3 + 6) = uVar16;
    *(undefined2 *)((int)puVar3 + 0x1a) = uVar15;
    *(undefined2 *)(puVar3 + 7) = 0xfff5;
    *(undefined2 *)(puVar3 + 10) = uVar10;
    *(undefined2 *)((int)puVar3 + 0x2a) = uVar9;
    *(undefined2 *)(puVar3 + 0xb) = 0xfff5;
    *(undefined2 *)(puVar3 + 0xe) = uVar1;
    *(undefined2 *)((int)puVar3 + 0x3a) = uVar18;
    *(undefined2 *)(puVar3 + 0xf) = 0xfff5;
    puVar3[1] = 0xffffffff;
    puVar3[5] = 0xffffffff;
    puVar3[9] = 0xffffffff;
    puVar3[0xd] = 0xffffffff;
    *puVar3 = uVar14 | iVar8 << 0x10;
    puVar3[4] = uVar13 | iVar8 << 0x10;
    puVar3[8] = uVar14 | iVar7 * 0x10000;
    puVar3[0xc] = uVar13 | iVar7 * 0x10000;
    puVar3[0x10] = 0x1280011e;
    uVar17 = *(uint *)(iVar2 + *piVar12 * 0x20);
    uVar4 = FUN_089804b8(iVar2,*piVar12,*(undefined4 *)(&DAT_089acb00 + iVar11));
    puVar3[0x11] = 0x1e000001;
    puVar3[0x12] = (int)*(char *)(iVar2 + *piVar12 * 0x20 + 9) | 0xc2000000;
    puVar3[0x13] = (int)*(char *)(iVar2 + *piVar12 * 0x20 + 8) | 0xc3000000;
    puVar3[0x14] = uVar17 & 0xffffff | 0xa0000000;
    puVar3[0x15] = (uVar17 & 0xff000000) >> 8 | 0xa8000000 |
                   1 << (*(byte *)(iVar2 + *piVar12 * 0x20 + 10) & 0x1f);
    puVar3[0x16] = (uint)*(byte *)(iVar2 + *piVar12 * 0x20 + 0xb) << 8 | 0xb8000000 |
                   (uint)*(byte *)(iVar2 + *piVar12 * 0x20 + 10);
    puVar3[0x17] = 0xcb000000;
    puVar3[0x18] = (int)*(char *)(iVar2 + *piVar12 * 0x20 + 0x14) | 0xc500ff00;
    if (uVar4 == 0) {
      puVar3[0x19] = 0;
      puVar3[0x1a] = 0;
      puVar3[0x1b] = 0;
    }
    else {
      puVar3[0x19] = uVar4 & 0xffffff | 0xb0000000;
      puVar3[0x1a] = (uVar4 & 0xff000000) >> 8 | 0xb1000000;
      puVar3[0x1b] = 0xc4000020;
    }
    puVar3[0x1d] = ((uint)puVar3 & 0xff000000) >> 8 | 0x10000000;
    puVar3[0x1e] = (uint)puVar3 & 0xffffff | 0x1000000;
    puVar3[0x1c] = 0x50000001;
    puVar3[0x1f] = 0x4040004;
    FUN_0895cf00(&DAT_08a32218,puVar3 + 0x10,puVar3 + 0x20,0x14);
  }
  puVar3 = (uint *)FUN_08925928(&DAT_08a2b3d0,0x88);
  uVar5 = (undefined2)(int)(fVar25 + fVar23 * fVar20);
  uVar6 = (undefined2)(int)(fVar24 - fVar23 * fVar39);
  if (puVar3 != (uint *)0x0) {
    *(undefined2 *)(puVar3 + 2) = uVar16;
    *(undefined2 *)((int)puVar3 + 10) = uVar15;
    *(undefined2 *)(puVar3 + 3) = 0xfff5;
    *(short *)(puVar3 + 6) = (short)(int)((fVar25 + fVar23 * fVar27) - fVar22 * fVar36);
    *(short *)((int)puVar3 + 0x1a) = (short)(int)((fVar24 - fVar23 * fVar19) - fVar22 * fVar37);
    *(undefined2 *)(puVar3 + 7) = 0xfff5;
    *(undefined2 *)(puVar3 + 10) = uVar1;
    *(undefined2 *)((int)puVar3 + 0x2a) = uVar18;
    *(undefined2 *)(puVar3 + 0xb) = 0xfff5;
    *(undefined2 *)(puVar3 + 0xe) = uVar5;
    *(undefined2 *)((int)puVar3 + 0x3a) = uVar6;
    *(undefined2 *)(puVar3 + 0xf) = 0xfff5;
    puVar3[1] = 0xffffffff;
    puVar3[5] = 0xffffffff;
    puVar3[9] = 0xffffffff;
    puVar3[0xd] = 0xffffffff;
    *puVar3 = uVar13 | iVar8 << 0x10;
    puVar3[4] = uVar14 | iVar8 << 0x10;
    puVar3[8] = uVar13 | iVar7 * 0x10000;
    puVar3[0xc] = uVar14 | iVar7 * 0x10000;
    puVar3[0x10] = 0x1280011e;
    uVar17 = *(uint *)(iVar2 + *piVar12 * 0x20);
    uVar4 = FUN_089804b8(iVar2,*piVar12,*(undefined4 *)(&DAT_089acb00 + iVar11));
    puVar3[0x11] = 0x1e000001;
    puVar3[0x12] = (int)*(char *)(iVar2 + *piVar12 * 0x20 + 9) | 0xc2000000;
    puVar3[0x13] = (int)*(char *)(iVar2 + *piVar12 * 0x20 + 8) | 0xc3000000;
    puVar3[0x14] = uVar17 & 0xffffff | 0xa0000000;
    puVar3[0x15] = (uVar17 & 0xff000000) >> 8 | 0xa8000000 |
                   1 << (*(byte *)(iVar2 + *piVar12 * 0x20 + 10) & 0x1f);
    puVar3[0x16] = (uint)*(byte *)(iVar2 + *piVar12 * 0x20 + 0xb) << 8 | 0xb8000000 |
                   (uint)*(byte *)(iVar2 + *piVar12 * 0x20 + 10);
    puVar3[0x17] = 0xcb000000;
    puVar3[0x18] = (int)*(char *)(iVar2 + *piVar12 * 0x20 + 0x14) | 0xc500ff00;
    if (uVar4 == 0) {
      puVar3[0x19] = 0;
      puVar3[0x1a] = 0;
      puVar3[0x1b] = 0;
    }
    else {
      puVar3[0x19] = uVar4 & 0xffffff | 0xb0000000;
      puVar3[0x1a] = (uVar4 & 0xff000000) >> 8 | 0xb1000000;
      puVar3[0x1b] = 0xc4000020;
    }
    puVar3[0x1d] = ((uint)puVar3 & 0xff000000) >> 8 | 0x10000000;
    puVar3[0x1e] = (uint)puVar3 & 0xffffff | 0x1000000;
    puVar3[0x1c] = 0x50000001;
    puVar3[0x1f] = 0x4040004;
    FUN_0895cf00(&DAT_08a32218,puVar3 + 0x10,puVar3 + 0x20,0x14);
  }
  puVar3 = (uint *)FUN_08925928(&DAT_08a2b3d0,0x88);
  uVar15 = (undefined2)(int)(fVar24 + fVar22 * fVar46);
  uVar16 = (undefined2)(int)(fVar25 + fVar22 * fVar45);
  if (puVar3 != (uint *)0x0) {
    *(undefined2 *)(puVar3 + 2) = uVar10;
    *(undefined2 *)((int)puVar3 + 10) = uVar9;
    *(undefined2 *)(puVar3 + 3) = 0xfff5;
    *(undefined2 *)(puVar3 + 6) = uVar1;
    *(undefined2 *)((int)puVar3 + 0x1a) = uVar18;
    *(undefined2 *)(puVar3 + 7) = 0xfff5;
    *(short *)(puVar3 + 10) = (short)(int)((fVar25 - fVar23 * fVar44) + fVar22 * fVar40);
    *(short *)((int)puVar3 + 0x2a) = (short)(int)(fVar24 + fVar23 * fVar21 + fVar22 * fVar28);
    *(undefined2 *)(puVar3 + 0xb) = 0xfff5;
    *(undefined2 *)(puVar3 + 0xe) = uVar16;
    *(undefined2 *)((int)puVar3 + 0x3a) = uVar15;
    *(undefined2 *)(puVar3 + 0xf) = 0xfff5;
    puVar3[1] = 0xffffffff;
    puVar3[5] = 0xffffffff;
    puVar3[9] = 0xffffffff;
    puVar3[0xd] = 0xffffffff;
    *puVar3 = uVar14 | iVar7 * 0x10000;
    puVar3[4] = uVar13 | iVar7 * 0x10000;
    puVar3[8] = uVar14 | iVar8 << 0x10;
    puVar3[0xc] = uVar13 | iVar8 << 0x10;
    puVar3[0x10] = 0x1280011e;
    uVar17 = *(uint *)(iVar2 + *piVar12 * 0x20);
    uVar4 = FUN_089804b8(iVar2,*piVar12,*(undefined4 *)(&DAT_089acb00 + iVar11));
    puVar3[0x11] = 0x1e000001;
    puVar3[0x12] = (int)*(char *)(iVar2 + *piVar12 * 0x20 + 9) | 0xc2000000;
    puVar3[0x13] = (int)*(char *)(iVar2 + *piVar12 * 0x20 + 8) | 0xc3000000;
    puVar3[0x14] = uVar17 & 0xffffff | 0xa0000000;
    puVar3[0x15] = (uVar17 & 0xff000000) >> 8 | 0xa8000000 |
                   1 << (*(byte *)(iVar2 + *piVar12 * 0x20 + 10) & 0x1f);
    puVar3[0x16] = (uint)*(byte *)(iVar2 + *piVar12 * 0x20 + 0xb) << 8 | 0xb8000000 |
                   (uint)*(byte *)(iVar2 + *piVar12 * 0x20 + 10);
    puVar3[0x17] = 0xcb000000;
    puVar3[0x18] = (int)*(char *)(iVar2 + *piVar12 * 0x20 + 0x14) | 0xc500ff00;
    if (uVar4 == 0) {
      puVar3[0x19] = 0;
      puVar3[0x1a] = 0;
      puVar3[0x1b] = 0;
    }
    else {
      puVar3[0x19] = uVar4 & 0xffffff | 0xb0000000;
      puVar3[0x1a] = (uVar4 & 0xff000000) >> 8 | 0xb1000000;
      puVar3[0x1b] = 0xc4000020;
    }
    puVar3[0x1d] = ((uint)puVar3 & 0xff000000) >> 8 | 0x10000000;
    puVar3[0x1e] = (uint)puVar3 & 0xffffff | 0x1000000;
    puVar3[0x1c] = 0x50000001;
    puVar3[0x1f] = 0x4040004;
    FUN_0895cf00(&DAT_08a32218,puVar3 + 0x10,puVar3 + 0x20,0x14);
  }
  puVar3 = (uint *)FUN_08925928(&DAT_08a2b3d0,0x88);
  if (puVar3 != (uint *)0x0) {
    *(undefined2 *)(puVar3 + 2) = uVar1;
    *(undefined2 *)((int)puVar3 + 10) = uVar18;
    *(undefined2 *)(puVar3 + 3) = 0xfff5;
    *(undefined2 *)(puVar3 + 6) = uVar5;
    *(undefined2 *)((int)puVar3 + 0x1a) = uVar6;
    *(undefined2 *)(puVar3 + 7) = 0xfff5;
    *(undefined2 *)(puVar3 + 10) = uVar16;
    *(undefined2 *)((int)puVar3 + 0x2a) = uVar15;
    *(undefined2 *)(puVar3 + 0xb) = 0xfff5;
    *(short *)(puVar3 + 0xe) = (short)(int)(fVar25 + fVar23 * fVar29 + fVar22 * fVar34);
    *(short *)((int)puVar3 + 0x3a) = (short)(int)((fVar24 - fVar23 * fVar30) + fVar22 * fVar31);
    *(undefined2 *)(puVar3 + 0xf) = 0xfff5;
    puVar3[1] = 0xffffffff;
    puVar3[5] = 0xffffffff;
    puVar3[9] = 0xffffffff;
    puVar3[0xd] = 0xffffffff;
    *puVar3 = uVar13 | iVar7 * 0x10000;
    puVar3[4] = uVar14 | iVar7 * 0x10000;
    puVar3[8] = uVar13 | iVar8 << 0x10;
    puVar3[0xc] = uVar14 | iVar8 << 0x10;
    puVar3[0x10] = 0x1280011e;
    uVar14 = *(uint *)(iVar2 + *piVar12 * 0x20);
    uVar13 = FUN_089804b8(iVar2,*piVar12,*(undefined4 *)(&DAT_089acb00 + iVar11));
    puVar3[0x11] = 0x1e000001;
    puVar3[0x12] = (int)*(char *)(iVar2 + *piVar12 * 0x20 + 9) | 0xc2000000;
    puVar3[0x13] = (int)*(char *)(iVar2 + *piVar12 * 0x20 + 8) | 0xc3000000;
    puVar3[0x14] = uVar14 & 0xffffff | 0xa0000000;
    puVar3[0x15] = (uVar14 & 0xff000000) >> 8 | 0xa8000000 |
                   1 << (*(byte *)(iVar2 + *piVar12 * 0x20 + 10) & 0x1f);
    puVar3[0x16] = (uint)*(byte *)(iVar2 + *piVar12 * 0x20 + 0xb) << 8 | 0xb8000000 |
                   (uint)*(byte *)(iVar2 + *piVar12 * 0x20 + 10);
    puVar3[0x17] = 0xcb000000;
    puVar3[0x18] = (int)*(char *)(iVar2 + *piVar12 * 0x20 + 0x14) | 0xc500ff00;
    if (uVar13 == 0) {
      puVar3[0x19] = 0;
      puVar3[0x1a] = 0;
      puVar3[0x1b] = 0;
    }
    else {
      puVar3[0x19] = uVar13 & 0xffffff | 0xb0000000;
      puVar3[0x1a] = (uVar13 & 0xff000000) >> 8 | 0xb1000000;
      puVar3[0x1b] = 0xc4000020;
    }
    puVar3[0x1d] = ((uint)puVar3 & 0xff000000) >> 8 | 0x10000000;
    puVar3[0x1e] = (uint)puVar3 & 0xffffff | 0x1000000;
    puVar3[0x1c] = 0x50000001;
    puVar3[0x1f] = 0x4040004;
    FUN_0895cf00(&DAT_08a32218,puVar3 + 0x10,puVar3 + 0x20,0x14);
  }
  return;
}


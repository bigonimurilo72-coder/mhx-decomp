// FUN_0891ef34 @ 0891ef34 (size 860)

undefined4 FUN_0891ef34(int param_1)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  short sVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  uint uVar15;
  
  sVar11 = (&DAT_089d433c)[(*(byte *)(param_1 + 0x18) & 0xf) * 8];
  uVar5 = *(ushort *)(param_1 + 0x1e);
  uVar6 = *(ushort *)(param_1 + 0x20);
  bVar2 = *(byte *)(param_1 + 0x26);
  iVar7 = FUN_0891e6cc(param_1 + 0x3c);
  iVar7 = (int)(((int)((int)sVar11 * (uint)uVar5) / 0xfff) * (((uint)uVar6 * (uint)bVar2) / 100)) /
          0xfff + iVar7;
  if (iVar7 < 0) {
    iVar7 = 0;
  }
  if (0xfff < iVar7) {
    iVar7 = 0xfff;
  }
  iVar9 = (uint)*(byte *)(param_1 + 0x1c) + (uint)*(byte *)(param_1 + 0x1d) + -0x40;
  if (iVar9 < 0) {
    iVar9 = 0;
  }
  if (0x7f < iVar9) {
    iVar9 = 0x7f;
  }
  iVar8 = FUN_0891e84c(iVar9 * 2);
  iVar8 = (iVar8 * iVar7) / 0x7fff;
  iVar9 = FUN_0891e714(iVar9 * 2);
  iVar14 = (iVar9 * iVar7) / 0x7fff;
  sVar11 = *(short *)(param_1 + 0x22);
  sVar3 = *(short *)(param_1 + 0x24);
  sVar4 = *(short *)(param_1 + 0x28);
  iVar7 = FUN_0891e6cc(param_1 + 0x34);
  iVar9 = *(int *)(param_1 + 0x30);
  fVar12 = (float)FUN_089884bc(0x40000000,
                               (float)((int)sVar11 + (int)sVar3 + (int)sVar4 + iVar7) / 1200.0);
  fVar13 = (float)iVar9;
  if (iVar9 < 0) {
    fVar13 = fVar13 + 4.2949673e+09;
  }
  fVar13 = fVar13 * fVar12;
  if (fVar13 < 2.1474836e+09) {
    iVar7 = (int)fVar13;
  }
  else {
    iVar7 = (int)(fVar13 - 2.1474836e+09) + -0x80000000;
  }
  uVar15 = (uint)(iVar7 << 0xc) / 0xac44;
  uVar10 = (undefined2)iVar8;
  if (DAT_089d443c != 0) {
    uVar10 = (undefined2)((iVar8 + iVar14) / 2);
  }
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x10) = uVar10;
  uVar10 = (undefined2)iVar14;
  if (DAT_089d443c != 0) {
    uVar10 = (undefined2)((iVar8 + iVar14) / 2);
  }
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x12) = uVar10;
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x20) = *(undefined2 *)(param_1 + 0x2e);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x22) = *(undefined2 *)(param_1 + 0x2e);
  uVar10 = 0x3fff;
  *(uint *)(*(int *)(param_1 + 0xc) + 0xc) = *(uint *)(*(int *)(param_1 + 0xc) + 0xc) | 0x400;
  if (uVar15 < 0x4000) {
    uVar10 = (undefined2)uVar15;
  }
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x14) = uVar10;
  *(uint *)(*(int *)(param_1 + 0xc) + 0xc) = *(uint *)(*(int *)(param_1 + 0xc) + 0xc) | 4;
  bVar2 = *(byte *)(param_1 + 0x14);
  cVar1 = *(char *)(param_1 + 0x16);
  sVar11 = (short)cVar1;
  if ((*(byte *)(param_1 + 0x15) & 0xc0) == 0) {
    if ((bVar2 & 0xc0) == 0x80) {
      *(char *)(param_1 + 0x16) = -cVar1;
      sVar11 = (short)*(char *)(param_1 + 0x16);
    }
  }
  else if (((*(byte *)(param_1 + 0x15) & 0xc0) == 0x80) && ((bVar2 & 0xc0) == 0)) {
    *(char *)(param_1 + 0x16) = -cVar1;
    sVar11 = (short)*(char *)(param_1 + 0x16);
  }
  *(byte *)(param_1 + 0x15) = bVar2;
  *(short *)(*(int *)(param_1 + 0xc) + 0x10) = *(short *)(*(int *)(param_1 + 0xc) + 0x10) * sVar11;
  *(short *)(*(int *)(param_1 + 0xc) + 0x12) =
       *(short *)(*(int *)(param_1 + 0xc) + 0x12) * (short)*(char *)(param_1 + 0x16);
  if ((*(byte *)(param_1 + 0x14) & 0x80) != 0) {
    *(short *)(*(int *)(param_1 + 0xc) + 0x10) = -*(short *)(*(int *)(param_1 + 0xc) + 0x10);
  }
  return 0;
}


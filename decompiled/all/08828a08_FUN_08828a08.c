// FUN_08828a08 @ 08828a08 (size 1140)

void FUN_08828a08(float param_1,undefined4 param_2,uint param_3,undefined4 param_4,int param_5)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  uint uVar11;
  undefined2 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  ushort *puVar17;
  
  iVar16 = (param_3 & 0xff) * 0x10;
  puVar17 = (ushort *)(&DAT_089ac32a + iVar16);
  if (-1 < (short)*puVar17) {
    if ((*puVar17 & 0x80) == 0) {
      iVar6 = FUN_08980a1c(&DAT_08a27a18,0x3f0);
      uVar1 = *(ushort *)(&DAT_089ac32c + iVar16);
      uVar2 = *(ushort *)(&DAT_089ac32e + iVar16);
      sVar3 = *(short *)(&DAT_089ac332 + iVar16);
      sVar4 = *(short *)(&DAT_089ac334 + iVar16);
      uVar5 = *(ushort *)(&DAT_089ac330 + iVar16);
    }
    else {
      iVar6 = FUN_08980a1c(&DAT_08a27a18,0x30040);
      uVar1 = *(ushort *)(&DAT_089ac32c + iVar16);
      uVar2 = *(ushort *)(&DAT_089ac32e + iVar16);
      sVar3 = *(short *)(&DAT_089ac332 + iVar16);
      sVar4 = *(short *)(&DAT_089ac334 + iVar16);
      uVar5 = *(ushort *)(&DAT_089ac330 + iVar16);
    }
    iVar15 = (int)sVar4;
    iVar13 = (int)sVar3;
    uVar8 = 0;
    if ((uVar1 & 0x80) == 0) {
      uVar8 = (undefined2)
              (int)((float)(*(short *)(&DAT_089ac336 + iVar16) + -0xf0) * param_1 + 240.0 +
                   (float)param_5);
      uVar9 = (undefined2)
              (int)((float)(*(short *)(&DAT_089ac338 + iVar16) + -0x88) * param_1 + 136.0);
      uVar10 = (undefined2)
               (int)((float)(*(short *)(&DAT_089ac336 + iVar16) + iVar13 + -0xf0) * param_1 + 240.0
                    + (float)param_5);
      uVar12 = (undefined2)
               (int)((float)(*(short *)(&DAT_089ac338 + iVar16) + iVar15 + -0x88) * param_1 + 136.0)
      ;
    }
    else {
      uVar9 = 0;
      uVar10 = 0x1e0;
      uVar12 = 0x110;
    }
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    uVar14 = (short)uVar2 + iVar13 & 0xffff;
    if (iVar15 < 0) {
      iVar15 = -iVar15;
    }
    puVar7 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,0x88);
    if (puVar7 != (undefined4 *)0x0) {
      *(undefined2 *)(puVar7 + 2) = uVar8;
      *(undefined2 *)((int)puVar7 + 10) = uVar9;
      *(undefined2 *)(puVar7 + 3) = 0xfff5;
      *(undefined2 *)(puVar7 + 6) = uVar10;
      *(undefined2 *)((int)puVar7 + 0x1a) = uVar9;
      *(undefined2 *)(puVar7 + 7) = 0xfff5;
      *(undefined2 *)(puVar7 + 10) = uVar8;
      *(undefined2 *)((int)puVar7 + 0x2a) = uVar12;
      *(undefined2 *)(puVar7 + 0xb) = 0xfff5;
      *(undefined2 *)(puVar7 + 0xe) = uVar10;
      *(undefined2 *)((int)puVar7 + 0x3a) = uVar12;
      *(undefined2 *)(puVar7 + 0xf) = 0xfff5;
      puVar7[1] = param_4;
      puVar7[5] = param_4;
      puVar7[9] = param_4;
      puVar7[0xd] = param_4;
      *puVar7 = CONCAT22(uVar5,uVar2);
      uVar11 = ((short)uVar5 + iVar15) * 0x10000;
      puVar7[4] = uVar14 | (uint)uVar5 << 0x10;
      puVar7[8] = uVar2 | uVar11;
      puVar7[0xc] = uVar14 | uVar11;
      puVar7[0x10] = 0x1280011e;
      uVar11 = *(uint *)(iVar6 + ((int)(short)*puVar17 & 0x7fU) * 0x20);
      uVar14 = FUN_089804b8(iVar6,(int)(short)*puVar17 & 0x7fU,
                            *(ushort *)(&DAT_089ac32c + iVar16) & 0x7f);
      puVar7[0x11] = 0x1e000001;
      puVar7[0x12] = (int)*(char *)(iVar6 + ((int)(short)*puVar17 & 0x7fU) * 0x20 + 9) | 0xc2000000;
      puVar7[0x13] = (int)*(char *)(iVar6 + ((int)(short)*puVar17 & 0x7fU) * 0x20 + 8) | 0xc3000000;
      puVar7[0x14] = uVar11 & 0xffffff | 0xa0000000;
      puVar7[0x15] = (uVar11 & 0xff000000) >> 8 | 0xa8000000 |
                     1 << (*(byte *)(iVar6 + ((int)(short)*puVar17 & 0x7fU) * 0x20 + 10) & 0x1f);
      puVar7[0x16] = (uint)*(byte *)(iVar6 + ((int)(short)*puVar17 & 0x7fU) * 0x20 + 0xb) << 8 |
                     0xb8000000 |
                     (uint)*(byte *)(iVar6 + ((int)(short)*puVar17 & 0x7fU) * 0x20 + 10);
      puVar7[0x17] = 0xcb000000;
      puVar7[0x18] = (int)*(char *)(iVar6 + ((int)(short)*puVar17 & 0x7fU) * 0x20 + 0x14) |
                     0xc500ff00;
      if (uVar14 == 0) {
        puVar7[0x19] = 0;
        puVar7[0x1a] = 0;
        puVar7[0x1b] = 0;
      }
      else {
        puVar7[0x19] = uVar14 & 0xffffff | 0xb0000000;
        puVar7[0x1a] = (uVar14 & 0xff000000) >> 8 | 0xb1000000;
        puVar7[0x1b] = 0xc4000020;
      }
      puVar7[0x1d] = ((uint)puVar7 & 0xff000000) >> 8 | 0x10000000;
      puVar7[0x1e] = (uint)puVar7 & 0xffffff | 0x1000000;
      puVar7[0x1c] = 0x50000001;
      puVar7[0x1f] = 0x4040004;
      FUN_0895cf00(&DAT_08a32218,puVar7 + 0x10,puVar7 + 0x20,0x14);
    }
  }
  return;
}


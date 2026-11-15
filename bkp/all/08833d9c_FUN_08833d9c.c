// FUN_08833d9c @ 08833d9c (size 956)

void FUN_08833d9c(float param_1,float param_2,undefined4 param_3,uint param_4,int param_5,
                 short param_6,short param_7,int param_8,int param_9,uint param_10)

{
  short sVar1;
  int iVar2;
  uint *puVar3;
  short sVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  short *psVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  iVar7 = (param_4 & 0xff) * 0x10;
  psVar8 = (short *)(&DAT_089adaec + iVar7);
  param_10 = param_10 & 0xff;
  sVar1 = *(short *)(&DAT_089adaf2 + iVar7);
  if (param_8 == 0) {
    param_8 = (int)*(short *)(&DAT_089adaf4 + iVar7);
  }
  if (param_9 == 0) {
    param_9 = (int)*(short *)(&DAT_089adaf6 + iVar7);
  }
  param_6 = param_6 + *(short *)(&DAT_089adaf8 + iVar7);
  param_7 = param_7 + *(short *)(&DAT_089adafa + iVar7);
  uVar10 = (uint)*(short *)(&DAT_089adaf0 + iVar7);
  sVar4 = param_6 + (short)(int)(param_1 * (float)param_8);
  sVar6 = param_7 + (short)(int)((float)param_9 * param_2);
  if (param_8 < 0) {
    param_8 = -param_8;
  }
  uVar11 = (int)((uVar10 + param_8) * 0x10000) >> 0x10;
  if (param_9 < 0) {
    param_9 = -param_9;
  }
  uVar9 = param_10 << 8 | param_10 | param_5 << 0x18 | param_10 << 0x10;
  if ((*(ushort *)(&DAT_089adaee + iVar7) & 0x80) == 0) {
    iVar2 = FUN_08980a1c(&DAT_08a27a18,0xf0);
  }
  else {
    iVar2 = FUN_08980a1c(&DAT_08a27a18,0x40);
  }
  puVar3 = (uint *)FUN_08925928(&DAT_08a2b3d0,0x88);
  if (puVar3 != (uint *)0x0) {
    *(short *)(puVar3 + 2) = param_6;
    *(short *)((int)puVar3 + 10) = param_7;
    *(undefined2 *)(puVar3 + 3) = 0xfff7;
    *(short *)(puVar3 + 6) = sVar4;
    *(short *)((int)puVar3 + 0x1a) = param_7;
    *(undefined2 *)(puVar3 + 7) = 0xfff7;
    *(short *)(puVar3 + 10) = param_6;
    *(short *)((int)puVar3 + 0x2a) = sVar6;
    *(undefined2 *)(puVar3 + 0xb) = 0xfff7;
    *(short *)(puVar3 + 0xe) = sVar4;
    *(short *)((int)puVar3 + 0x3a) = sVar6;
    *(undefined2 *)(puVar3 + 0xf) = 0xfff7;
    puVar3[1] = uVar9;
    puVar3[5] = uVar9;
    uVar5 = (int)sVar1 << 0x10;
    puVar3[9] = uVar9;
    puVar3[0xd] = uVar9;
    *puVar3 = uVar10 | uVar5;
    uVar9 = ((sVar1 + param_9) * 0x10000 >> 0x10) << 0x10;
    puVar3[4] = uVar11 | uVar5;
    puVar3[8] = uVar10 | uVar9;
    puVar3[0xc] = uVar11 | uVar9;
    puVar3[0x10] = 0x1280011e;
    uVar11 = *(uint *)(iVar2 + *psVar8 * 0x20);
    uVar10 = FUN_089804b8(iVar2,(int)*psVar8,*(ushort *)(&DAT_089adaee + iVar7) & 0x7f);
    puVar3[0x11] = 0x1e000001;
    puVar3[0x12] = (int)*(char *)(iVar2 + *psVar8 * 0x20 + 9) | 0xc2000000;
    puVar3[0x13] = (int)*(char *)(iVar2 + *psVar8 * 0x20 + 8) | 0xc3000000;
    puVar3[0x14] = uVar11 & 0xffffff | 0xa0000000;
    puVar3[0x15] = (uVar11 & 0xff000000) >> 8 | 0xa8000000 |
                   1 << (*(byte *)(iVar2 + *psVar8 * 0x20 + 10) & 0x1f);
    puVar3[0x16] = (uint)*(byte *)(iVar2 + *psVar8 * 0x20 + 0xb) << 8 | 0xb8000000 |
                   (uint)*(byte *)(iVar2 + *psVar8 * 0x20 + 10);
    puVar3[0x17] = 0xcb000000;
    puVar3[0x18] = (int)*(char *)(iVar2 + *psVar8 * 0x20 + 0x14) | 0xc500ff00;
    if (uVar10 == 0) {
      puVar3[0x19] = 0;
      puVar3[0x1a] = 0;
      puVar3[0x1b] = 0;
    }
    else {
      puVar3[0x19] = uVar10 & 0xffffff | 0xb0000000;
      puVar3[0x1a] = (uVar10 & 0xff000000) >> 8 | 0xb1000000;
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


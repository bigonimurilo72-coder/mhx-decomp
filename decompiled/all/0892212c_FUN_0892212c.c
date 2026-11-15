// FUN_0892212c @ 0892212c (size 1184)

void FUN_0892212c(int param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  ushort uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  puVar1 = (uint *)FUN_08925928(&DAT_08a2b3d0,0x1340);
  if (puVar1 != (uint *)0x0) {
    iVar2 = (int)*(short *)(param_1 + 0x14);
    if ((*(uint *)(param_1 + 8) & 4) == 0) {
      iVar2 = *(short *)(param_1 + 0x16) - iVar2;
    }
    fVar10 = ((float)iVar2 * 275.85504) / (float)(int)*(short *)(param_1 + 0x16);
    fVar12 = fVar10 - 8.0;
    if (fVar12 < 0.0) {
      fVar12 = 0.0;
    }
    uVar5 = param_2 | 0xff000000;
    uVar6 = 0;
    param_4 = param_4 & 0xffff;
    uVar8 = 0;
    uVar7 = 0x40;
    puVar3 = puVar1;
    do {
      puVar4 = puVar3;
      fVar11 = (float)(&DAT_089b6040)[(short)(uVar8 & 0xfff)];
      fVar13 = (float)(&DAT_089b6040)[(int)(short)(uVar8 & 0xfff) + 0x400U & 0xfff];
      fVar14 = (float)(&DAT_089b6040)[(short)(uVar7 & 0xfff)];
      fVar9 = (float)(&DAT_089b6040)[(int)(short)(uVar7 & 0xfff) + 0x400U & 0xfff];
      *puVar4 = uVar5;
      puVar4[1] = (((int)(fVar13 * 275.85504) + 0x88) * 0x10000 >> 0x10) << 0x10 |
                  ((int)(fVar11 * 275.85504) + 0xf0) * 0x10000 >> 0x10 & 0xffffU;
      puVar4[2] = param_4;
      puVar4[3] = uVar5;
      puVar4[4] = (((int)(fVar9 * 275.85504) + 0x88) * 0x10000 >> 0x10) << 0x10 |
                  ((int)(fVar14 * 275.85504) + 0xf0) * 0x10000 >> 0x10 & 0xffffU;
      puVar4[5] = param_4;
      puVar4[6] = uVar5;
      puVar4[7] = (((int)(fVar13 * fVar10) + 0x88) * 0x10000 >> 0x10) << 0x10 |
                  ((int)(fVar10 * fVar11) + 0xf0) * 0x10000 >> 0x10 & 0xffffU;
      puVar4[8] = param_4;
      puVar4[9] = uVar5;
      puVar4[10] = (((int)(fVar9 * fVar10) + 0x88) * 0x10000 >> 0x10) << 0x10 |
                   ((int)(fVar10 * fVar14) + 0xf0) * 0x10000 >> 0x10 & 0xffffU;
      puVar4[0xb] = param_4;
      puVar4[0xc] = param_2 & 0xffffff;
      puVar4[0xd] = (((int)(fVar13 * fVar12) + 0x88) * 0x10000 >> 0x10) << 0x10 |
                    ((int)(fVar12 * fVar11) + 0xf0) * 0x10000 >> 0x10 & 0xffffU;
      puVar4[0xe] = param_4;
      puVar4[0xf] = param_2 & 0xffffff;
      puVar4[0x10] = (((int)(fVar9 * fVar12) + 0x88) * 0x10000 >> 0x10) << 0x10 |
                     ((int)(fVar12 * fVar14) + 0xf0) * 0x10000 >> 0x10 & 0xffffU;
      puVar3 = puVar4 + 0x12;
      puVar4[0x11] = param_4;
      uVar6 = uVar6 + 1;
      uVar8 = uVar8 + 0x40;
      uVar7 = uVar7 + 0x40;
    } while (uVar6 < 0x40);
    *puVar3 = 0x1e000000;
    puVar4[0x13] = 0x21000001;
    puVar4[0x14] = 0x22000000;
    puVar4[0x15] = 0x23000000;
    puVar4[0x16] = 0x24000000;
    puVar4[0x17] = 0x25000000;
    puVar4[0x18] = 0x27000000;
    puVar4[0x19] = 0x28000000;
    puVar4[0x1a] = 0x1280011c;
    puVar4[0x1b] = 0xdf000032;
    puVar4[0x1c] = 0x50000001;
    puVar4[0x1d] = ((uint)puVar1 & 0xff000000) >> 8 | 0x10000000;
    puVar4[0x1e] = (uint)puVar1 & 0xffffff | 0x1000000;
    uVar5 = 0;
    puVar1 = puVar4 + 0x1f;
    do {
      puVar4 = puVar1;
      *puVar4 = 0x4040006;
      puVar1 = puVar4 + 1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x40);
    *puVar1 = 0xf000000;
    puVar4[2] = 0xc000000;
    FUN_0895cf00(&DAT_08a32218,puVar3,puVar1,param_5);
  }
  return;
}


// FUN_088090a4 @ 088090a4 (size 1468)

void FUN_088090a4(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  int iVar14;
  undefined1 *puVar15;
  uint uVar16;
  undefined1 auStack_80 [16];
  int local_70 [8];
  undefined *local_50;
  undefined4 *local_4c;
  int local_48;
  int local_44;
  undefined *local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined *local_30;
  byte *local_2c;
  
  puVar15 = auStack_80;
  puVar11 = auStack_80;
  local_70[0] = param_2 + -0x10;
  local_70[3] = param_2 + 0x150;
  local_70[4] = param_3 + -0x10;
  local_70[1] = param_2;
  local_70[2] = param_2 + 0x140;
  local_70[5] = param_3;
  iVar5 = FUN_0880909c(param_1);
  param_3 = param_3 + iVar5 * 3;
  local_70[6] = param_3 + -4;
  local_70[7] = param_3 + 0xc;
  puVar6 = (uint *)FUN_08980a1c(&DAT_08a27a18,0x30110);
  local_44 = 0;
  local_4c = &DAT_08a2b3d0;
  local_40 = &DAT_089aa576;
  local_50 = &DAT_08a32218;
  local_48 = 0;
  local_30 = &DAT_089aa598;
  local_3c = param_2;
  local_38 = param_2 + 0x140;
  local_34 = param_1;
  do {
    iVar14 = 0;
    pbVar10 = local_40 + local_48 * 2;
    puVar12 = auStack_80;
    iVar5 = local_48;
    do {
      if ((iVar5 != 7) && (puVar7 = (uint *)FUN_08925928(local_4c,100), puVar7 != (uint *)0x0)) {
        *(short *)(puVar7 + 2) = (short)*(undefined4 *)(puVar12 + 0x10);
        uVar9 = *(undefined4 *)(puVar15 + 0x20);
        *(undefined2 *)(puVar7 + 3) = 0xfffe;
        *(short *)((int)puVar7 + 10) = (short)uVar9;
        *(short *)(puVar7 + 6) = (short)*(undefined4 *)(puVar12 + 0x14);
        uVar9 = *(undefined4 *)(puVar15 + 0x24);
        *(undefined2 *)(puVar7 + 7) = 0xfffe;
        *(short *)((int)puVar7 + 0x1a) = (short)uVar9;
        puVar7[5] = 0xffffffff;
        *puVar7 = (uint)*pbVar10 | (uint)pbVar10[1] << 0x10;
        puVar7[4] = *pbVar10 + 0x10 | (pbVar10[1] + 0x10) * 0x10000;
        puVar7[8] = 0x1280011e;
        uVar16 = *puVar6;
        local_2c = pbVar10;
        uVar8 = FUN_089804b8(puVar6,0,0);
        pbVar10 = local_2c;
        puVar7[9] = 0x1e000001;
        puVar7[10] = (int)*(char *)((int)puVar6 + 9) | 0xc2000000;
        puVar7[0xb] = (int)(char)puVar6[2] | 0xc3000000;
        puVar7[0xc] = uVar16 & 0xffffff | 0xa0000000;
        puVar7[0xd] = (uVar16 & 0xff000000) >> 8 | 0xa8000000 |
                      1 << (*(byte *)((int)puVar6 + 10) & 0x1f);
        puVar7[0xe] = (uint)*(byte *)((int)puVar6 + 0xb) << 8 | 0xb8000000 |
                      (uint)*(byte *)((int)puVar6 + 10);
        puVar7[0xf] = 0xcb000000;
        puVar7[0x10] = (int)(char)puVar6[5] | 0xc500ff00;
        if (uVar8 == 0) {
          puVar7[0x11] = 0;
          puVar7[0x12] = 0;
          puVar7[0x13] = 0;
        }
        else {
          puVar7[0x11] = uVar8 & 0xffffff | 0xb0000000;
          puVar7[0x12] = (uVar8 & 0xff000000) >> 8 | 0xb1000000;
          puVar7[0x13] = 0xc4000020;
        }
        puVar7[0x14] = ((uint)puVar7 & 0xff000000) >> 8 | 0x10000000;
        puVar7[0x15] = (uint)puVar7 & 0xffffff | 0x1000000;
        puVar7[0x16] = 0x4060002;
        FUN_0895cf00(local_50,puVar7 + 8,puVar7 + 0x17,0x14);
      }
      iVar14 = iVar14 + 1;
      iVar5 = iVar5 + 1;
      puVar12 = puVar12 + 4;
      pbVar10 = pbVar10 + 2;
    } while (iVar14 < 3);
    local_44 = local_44 + 1;
    local_48 = local_48 + 3;
    puVar15 = puVar15 + 4;
  } while (local_44 < 3);
  local_70[0] = local_3c;
  local_70[1] = local_3c +
                (uint)*(ushort *)(&DAT_089aa588 + (*(uint *)(local_34 + 0x24) >> 4 & 0xf) * 2);
  local_70[2] = local_70[1] + 0x10;
  local_70[3] = local_38;
  iVar5 = 0;
  pbVar13 = local_30 + (*(uint *)(local_34 + 0x24) & 0xf) * 3;
  pbVar10 = (byte *)0xfffe;
  do {
    puVar7 = (uint *)FUN_08925928(local_4c,100);
    if (puVar7 != (uint *)0x0) {
      iVar14 = (uint)*pbVar13 * 4;
      bVar1 = (&DAT_089aa58c)[iVar14];
      bVar2 = (&DAT_089aa58d)[iVar14];
      bVar3 = (&DAT_089aa58e)[iVar14];
      bVar4 = (&DAT_089aa58f)[iVar14];
      *(short *)(puVar7 + 2) = (short)*(undefined4 *)(puVar11 + 0x10);
      *(short *)((int)puVar7 + 10) = (short)local_70[6];
      *(short *)(puVar7 + 3) = (short)pbVar10;
      *(short *)(puVar7 + 6) = (short)*(undefined4 *)(puVar11 + 0x14);
      *(ushort *)((int)puVar7 + 0x1a) = (short)local_70[6] + (ushort)bVar4;
      *(short *)(puVar7 + 7) = (short)pbVar10;
      puVar7[5] = 0xffffffff;
      *puVar7 = (uint)bVar1 | (uint)bVar2 << 0x10;
      puVar7[4] = (uint)bVar1 + (uint)bVar3 | ((uint)bVar2 + (uint)bVar4) * 0x10000;
      puVar7[8] = 0x1280011e;
      uVar16 = *puVar6;
      local_2c = pbVar10;
      uVar8 = FUN_089804b8(puVar6,0,0);
      pbVar10 = local_2c;
      puVar7[9] = 0x1e000001;
      puVar7[10] = (int)*(char *)((int)puVar6 + 9) | 0xc2000000;
      puVar7[0xb] = (int)(char)puVar6[2] | 0xc3000000;
      puVar7[0xc] = uVar16 & 0xffffff | 0xa0000000;
      puVar7[0xd] = (uVar16 & 0xff000000) >> 8 | 0xa8000000 |
                    1 << (*(byte *)((int)puVar6 + 10) & 0x1f);
      puVar7[0xe] = (uint)*(byte *)((int)puVar6 + 0xb) << 8 | 0xb8000000 |
                    (uint)*(byte *)((int)puVar6 + 10);
      puVar7[0xf] = 0xcb000000;
      puVar7[0x10] = (int)(char)puVar6[5] | 0xc500ff00;
      if (uVar8 == 0) {
        puVar7[0x11] = 0;
        puVar7[0x12] = 0;
        puVar7[0x13] = 0;
      }
      else {
        puVar7[0x11] = uVar8 & 0xffffff | 0xb0000000;
        puVar7[0x12] = (uVar8 & 0xff000000) >> 8 | 0xb1000000;
        puVar7[0x13] = 0xc4000020;
      }
      puVar7[0x14] = ((uint)puVar7 & 0xff000000) >> 8 | 0x10000000;
      puVar7[0x15] = (uint)puVar7 & 0xffffff | 0x1000000;
      puVar7[0x16] = 0x4060002;
      FUN_0895cf00(local_50,puVar7 + 8,puVar7 + 0x17,0x14);
    }
    iVar5 = iVar5 + 1;
    pbVar13 = pbVar13 + 1;
    puVar11 = puVar11 + 4;
  } while (iVar5 < 3);
  return;
}


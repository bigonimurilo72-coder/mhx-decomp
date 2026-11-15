// FUN_08956fcc @ 08956fcc (size 1852)

void FUN_08956fcc(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  undefined2 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined2 uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint local_70 [2];
  char local_68;
  char local_67;
  byte local_66;
  byte local_65;
  undefined4 local_64;
  undefined4 local_60;
  char local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined4 local_58;
  uint local_50;
  uint local_4c;
  undefined4 *local_48;
  undefined *local_44;
  int local_40;
  uint local_3c;
  int local_38;
  uint local_34;
  
  local_70[0] = *(uint *)(param_1 + 0x70);
  local_70[1] = 0x88000;
  local_68 = '\x03';
  local_67 = '\0';
  local_66 = 9;
  local_65 = 9;
  local_64 = 0;
  local_60 = 0;
  local_5c = '\0';
  local_5b = 0;
  local_5a = 0;
  local_59 = 0;
  local_58 = 0;
  local_44 = &DAT_08a34390;
  local_3c = DAT_08a2b3d8;
  if (DAT_08a2b3d6 == '\0') {
    local_3c = DAT_08a2b3d8 + 0x88000;
  }
  local_48 = &DAT_08a2b3d0;
  local_38 = param_1;
  puVar2 = (uint *)FUN_08925928(&DAT_08a2b3d0,0x50,local_3c,0xff000000,0xffffff,&DAT_08a2b3d0,
                                0xcb000000);
  if (puVar2 != (uint *)0x0) {
    *puVar2 = local_3c & 0xffffff | 0xb2000000;
    puVar2[1] = (local_3c & 0xff000000) >> 8 | 0xb3000200;
    puVar2[2] = *(uint *)(local_38 + 0x70) & 0xffffff | 0xb4000000;
    puVar2[3] = (*(uint *)(local_38 + 0x70) & 0xff000000) >> 8 | 0xb5000200;
    puVar2[4] = 0xeb000000;
    puVar2[5] = 0xec000000;
    puVar2[6] = 0xee07fdff;
    puVar2[7] = 0xea000001;
    puVar2[8] = 0xcb000000;
    puVar2[9] = 0x21000000;
    puVar2[10] = 0x24000001;
    puVar2[0xb] = 0xe7000001;
    puVar2[0xc] = 0xdc7f7f02;
    puVar2[0xd] = 0xf000000;
    puVar2[0xe] = 0xc000000;
    FUN_0895cf00(local_44,puVar2,puVar2 + 0xd,3);
  }
  uVar21 = 0;
  iVar20 = 0;
  local_40 = 0x10;
  do {
    local_4c = iVar20 << 0x10;
    local_50 = local_40 << 0x10;
    uVar18 = 0;
    uVar17 = 0;
    uVar19 = 0x10;
    do {
      puVar2 = (uint *)FUN_08925928(local_48,0x88);
      uVar1 = local_70[0];
      if (puVar2 != (uint *)0x0) {
        iVar8 = ((uint)local_48[4] >> 1) + uVar18 + uVar21;
        iVar9 = iVar8 * 0x20;
        sVar10 = (short)((uint)((iVar9 + 0x20) * 0x10000) >> 0x10);
        iVar5 = local_48[4] + uVar18 + uVar21;
        iVar6 = iVar5 * 0x40;
        sVar7 = (short)((uint)((iVar6 + 0x40) * 0x10000) >> 0x10);
        iVar16 = uVar17 + (int)((float)(&DAT_089b6040)
                                       [(int)(short)((uint)(iVar8 * 0x200000) >> 0x10) + 0x400U &
                                        0xfff] * 2.0);
        iVar14 = uVar17 + (int)((float)(&DAT_089b6040)[(int)sVar10 + 0x400U & 0xfff] * 2.0) + 0x10;
        iVar13 = uVar17 + (int)((float)(&DAT_089b6040)[(int)sVar10 + 0x400U & 0xfff] * 2.0);
        iVar8 = uVar17 + (int)((float)(&DAT_089b6040)
                                      [(int)(short)((uint)((iVar9 + 0x40) * 0x10000) >> 0x10) +
                                       0x400U & 0xfff] * 2.0) + 0x10;
        iVar5 = iVar20 + (int)((float)(&DAT_089b6040)
                                      [(int)(short)((uint)(iVar5 * 0x400000) >> 0x10) & 0xfff] * 6.0
                              );
        iVar12 = iVar20 + (int)((float)(&DAT_089b6040)[(int)sVar7 & 0xfff] * 6.0);
        iVar9 = iVar20 + (int)((float)(&DAT_089b6040)[(int)sVar7 & 0xfff] * 6.0) + 0x10;
        iVar6 = iVar20 + (int)((float)(&DAT_089b6040)
                                      [(int)(short)((uint)((iVar6 + 0x80) * 0x10000) >> 0x10) &
                                       0xfff] * 6.0) + 0x10;
        if (uVar18 == 0) {
          if (0 < iVar16) {
            iVar16 = 0;
          }
          uVar15 = (undefined2)iVar16;
          if (0 < iVar13) {
            iVar13 = 0;
            goto LAB_0895740c;
          }
        }
        else {
LAB_0895740c:
          uVar15 = (undefined2)iVar16;
        }
        if (uVar18 == 0x1d) {
          if (iVar14 < 0x1e0) {
            iVar14 = 0x1e0;
          }
          if (iVar8 < 0x1e0) {
            iVar8 = 0x1e0;
          }
        }
        if (uVar21 == 0) {
          if (0 < iVar5) {
            iVar5 = 0;
          }
          if (0 < iVar12) {
            iVar12 = 0;
          }
        }
        if (uVar21 == 0x10) {
          if (iVar9 < 0x110) {
            iVar9 = 0x110;
          }
          uVar11 = (undefined2)iVar9;
          if (iVar6 < 0x110) {
            iVar6 = 0x110;
            goto LAB_0895746c;
          }
          *(undefined2 *)(puVar2 + 2) = uVar15;
        }
        else {
LAB_0895746c:
          uVar11 = (undefined2)iVar9;
          *(undefined2 *)(puVar2 + 2) = uVar15;
        }
        *(short *)((int)puVar2 + 10) = (short)iVar5;
        *(undefined2 *)(puVar2 + 3) = 0xffff;
        *(short *)(puVar2 + 6) = (short)iVar14;
        *(short *)((int)puVar2 + 0x1a) = (short)iVar12;
        *(undefined2 *)(puVar2 + 7) = 0xffff;
        *(short *)(puVar2 + 10) = (short)iVar13;
        *(undefined2 *)((int)puVar2 + 0x2a) = uVar11;
        *(undefined2 *)(puVar2 + 0xb) = 0xffff;
        *(short *)(puVar2 + 0xe) = (short)iVar8;
        *(short *)((int)puVar2 + 0x3a) = (short)iVar6;
        *(undefined2 *)(puVar2 + 0xf) = 0xffff;
        puVar2[1] = 0x7f7f7f;
        puVar2[5] = 0x7f7f7f;
        puVar2[9] = 0x7f7f7f;
        puVar2[0xd] = 0x7f7f7f;
        *puVar2 = uVar17 | local_4c;
        puVar2[4] = uVar19 | local_4c;
        puVar2[8] = uVar17 | local_50;
        puVar2[0xc] = uVar19 | local_50;
        puVar2[0x10] = 0x1280011e;
        local_34 = uVar19;
        uVar3 = FUN_089804b8(local_70,0,0);
        uVar19 = local_34;
        puVar2[0x11] = 0x1e000001;
        puVar2[0x12] = (int)local_67 | 0xc2000000;
        puVar2[0x13] = (int)local_68 | 0xc3000000;
        puVar2[0x14] = uVar1 & 0xffffff | 0xa0000000;
        puVar2[0x15] = (uVar1 & 0xff000000) >> 8 | 0xa8000000 | 1 << (local_66 & 0x1f);
        puVar2[0x16] = (uint)local_65 << 8 | 0xb8000000 | (uint)local_66;
        puVar2[0x17] = 0xcb000000;
        puVar2[0x18] = (int)local_5c | 0xc500ff00;
        if (uVar3 == 0) {
          puVar2[0x19] = 0;
          puVar2[0x1a] = 0;
          puVar2[0x1b] = 0;
        }
        else {
          puVar2[0x19] = uVar3 & 0xffffff | 0xb0000000;
          puVar2[0x1a] = (uVar3 & 0xff000000) >> 8 | 0xb1000000;
          puVar2[0x1b] = 0xc4000020;
        }
        puVar2[0x1d] = ((uint)puVar2 & 0xff000000) >> 8 | 0x10000000;
        puVar2[0x1e] = (uint)puVar2 & 0xffffff | 0x1000000;
        puVar2[0x1c] = 0x50000001;
        puVar2[0x1f] = 0x4040004;
        FUN_0895cf00(local_44,puVar2 + 0x10,puVar2 + 0x20,3);
      }
      uVar18 = uVar18 + 1;
      uVar17 = uVar17 + 0x10;
      uVar19 = uVar19 + 0x10;
    } while (uVar18 < 0x1e);
    uVar21 = uVar21 + 1;
    local_40 = local_40 + 0x10;
    iVar20 = iVar20 + 0x10;
    if (0x10 < uVar21) {
      puVar4 = (undefined4 *)FUN_08925928(local_48,0x20);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0x24000000;
        puVar4[1] = 0xe7000000;
        puVar4[2] = 0xf000000;
        puVar4[3] = 0xc000000;
        FUN_0895cf00(local_44,puVar4,puVar4 + 2,3);
      }
      return;
    }
  } while( true );
}


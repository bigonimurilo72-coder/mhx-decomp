// FUN_08891a60 @ 08891a60 (size 3440)

void FUN_08891a60(int param_1)

{
  short sVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  undefined2 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  uint local_90 [2];
  undefined1 local_88;
  undefined1 local_87;
  undefined1 local_86;
  undefined1 local_85;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 local_7a;
  undefined1 local_79;
  undefined4 local_78;
  undefined4 *local_70;
  int local_6c;
  undefined4 *local_68;
  undefined *local_64;
  uint local_60;
  int local_5c;
  uint local_58;
  uint local_54;
  uint *local_50;
  int local_4c;
  
  puVar7 = local_90;
  if (*(int *)(param_1 + 0xc4) != 0) {
    FUN_088072d4(param_1);
    FUN_08962a2c(*(undefined4 *)(param_1 + 0xc4));
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    FUN_0895d30c(&DAT_08a31080,*(undefined4 *)(param_1 + 0xc4),0x1f);
    iVar9 = *(int *)(param_1 + 0xc4);
    uVar13 = *(undefined4 *)(iVar9 + 0x14);
    uVar14 = *(undefined4 *)(iVar9 + 0x18);
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(iVar9 + 0x10);
    uVar12 = *(undefined4 *)(iVar9 + 0x1c);
    *(undefined4 *)(param_1 + 0xf4) = uVar13;
    uVar13 = *(undefined4 *)(iVar9 + 0x20);
    *(undefined4 *)(param_1 + 0xf8) = uVar14;
    uVar14 = *(undefined4 *)(iVar9 + 0x24);
    *(undefined4 *)(param_1 + 0xfc) = uVar12;
    uVar12 = *(undefined4 *)(iVar9 + 0x28);
    *(undefined4 *)(param_1 + 0x100) = uVar13;
    uVar13 = *(undefined4 *)(iVar9 + 0x2c);
    *(undefined4 *)(param_1 + 0x104) = uVar14;
    uVar14 = *(undefined4 *)(iVar9 + 0x30);
    *(undefined4 *)(param_1 + 0x108) = uVar12;
    uVar12 = *(undefined4 *)(iVar9 + 0x34);
    *(undefined4 *)(param_1 + 0x10c) = uVar13;
    uVar13 = *(undefined4 *)(iVar9 + 0x38);
    *(undefined4 *)(param_1 + 0x110) = uVar14;
    uVar14 = *(undefined4 *)(iVar9 + 0x3c);
    *(undefined4 *)(param_1 + 0x114) = uVar12;
    uVar12 = *(undefined4 *)(iVar9 + 0x40);
    *(undefined4 *)(param_1 + 0x118) = uVar13;
    uVar13 = *(undefined4 *)(iVar9 + 0x44);
    *(undefined4 *)(param_1 + 0x11c) = uVar14;
    uVar14 = *(undefined4 *)(iVar9 + 0x48);
    *(undefined4 *)(param_1 + 0x120) = uVar12;
    uVar12 = *(undefined4 *)(iVar9 + 0x4c);
    *(undefined4 *)(param_1 + 0x124) = uVar13;
    *(undefined4 *)(param_1 + 0x128) = uVar14;
    *(undefined4 *)(param_1 + 300) = uVar12;
    fVar21 = *(float *)(param_1 + 0x28);
    iVar9 = *(int *)(param_1 + 0xc4);
    if (fVar21 < 2.1474836e+09) {
      iVar11 = (int)fVar21;
    }
    else {
      iVar11 = (int)(fVar21 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar11 == 0) {
      sVar1 = *(short *)(param_1 + 0x70);
    }
    else {
      FUN_08964758();
      iVar9 = *(int *)(param_1 + 0xc4);
      sVar1 = *(short *)(param_1 + 0x70);
    }
    uVar13 = DAT_089b2404;
    uVar12 = DAT_089b2400;
    local_6c = param_1;
    if (sVar1 == 0) {
      FUN_089601b0(iVar9,0);
      return;
    }
    local_68 = &DAT_08a2b3d0;
    local_64 = &DAT_089ef690;
    iVar11 = 0;
    if (*(short *)(iVar9 + 0x68) != 0) {
      iVar16 = 0;
      do {
        if ((*(uint *)(*(int *)(iVar9 + 0x7c) + iVar16 + 4) & 0x10000) == 0) {
          FUN_0896369c(iVar9,iVar11,8);
          iVar9 = *(int *)(param_1 + 0xc4);
        }
        iVar11 = iVar11 + 1;
        iVar16 = iVar16 + 0xf0;
      } while (iVar11 < (int)(uint)*(ushort *)(iVar9 + 0x68));
    }
    iVar9 = local_6c;
    local_a0 = *(float *)(local_6c + 0x2c);
    local_9c = *(float *)(local_6c + 0x30);
    local_98 = *(undefined4 *)(local_6c + 0x34);
    local_94 = 0x3f800000;
    FUN_08928750(&local_a0,&local_a0,0x3ff);
    uVar10 = local_68[2];
    uVar19 = (uint)((local_a0 * 240.0 + 240.0) - 64.0);
    fVar21 = 136.0 - local_9c * 136.0;
    if (*(char *)(iVar9 + 0x25) == '\x06') {
      fVar21 = fVar21 - 144.0;
    }
    else {
      fVar21 = fVar21 - 96.0;
    }
    iVar9 = (int)fVar21;
    if ((int)uVar19 < 0) {
      uVar19 = 0;
    }
    if (0x160 < (int)uVar19) {
      uVar19 = 0x160;
    }
    if (iVar9 < 0) {
      iVar9 = 0;
    }
    if (0x70 < iVar9) {
      iVar9 = 0x70;
    }
    local_54 = uVar19 + 0x80;
    if (*(char *)((int)local_68 + 6) == '\0') {
      uVar10 = uVar10 + 0x88000;
    }
    local_5c = iVar9;
    local_58 = uVar10;
    puVar4 = (undefined4 *)FUN_08925928(local_68,0x58);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0xe8ffffff;
      puVar4[1] = 0xe9000080;
      puVar4[2] = 0xf000000;
      puVar4[3] = 0xc000000;
      local_5c = iVar9;
      local_58 = uVar10;
      local_50 = puVar7;
      FUN_0897d80c(local_64,puVar4,puVar4 + 2,1);
      iVar11 = local_6c;
      FUN_089601b0(*(undefined4 *)(local_6c + 0xc4),0);
      puVar4[4] = 0xe8000000;
      puVar4[5] = 0xe9000000;
      puVar4[6] = uVar10 & 0xffffff | 0xb2000000;
      puVar4[7] = (uVar10 & 0xff000000) >> 8 | 0xb3000200;
      puVar4[8] = *(uint *)(iVar11 + 0x84) & 0xffffff | 0xb4000000;
      puVar4[9] = (*(uint *)(iVar11 + 0x84) & 0xff000000) >> 8 | 0xb5000100;
      puVar4[10] = iVar9 << 10 | 0xeb000000U | uVar19;
      puVar4[0xb] = 0xec000000;
      puVar4[0xc] = 0xee027c7f;
      puVar4[0xd] = 0xea000001;
      puVar4[0xe] = 0xcb000000;
      puVar4[0xf] = 0x21000000;
      puVar4[0x10] = 0x23000000;
      puVar4[0x11] = 0xe7000001;
      puVar4[0x12] = 0x22000001;
      puVar4[0x13] = 0xdb7f7f02;
      puVar4[0x14] = 0xf000000;
      puVar4[0x15] = 0xc000000;
      FUN_0897d80c(local_64,puVar4 + 4,puVar4 + 0x14,1);
      puVar7 = local_50;
    }
    uVar3 = DAT_089b23fc;
    uVar14 = DAT_089b23f8;
    local_90[0] = *(uint *)(local_6c + 0x84);
    uVar2 = *(ushort *)(local_6c + 0x70);
    local_90[1] = 0x30000;
    fVar22 = (float)uVar2;
    local_88 = 3;
    local_87 = 0;
    local_86 = 8;
    fVar21 = 128.0 - fVar22;
    local_85 = 8;
    local_84 = 0;
    local_80 = 0;
    local_7c = 0;
    local_7b = 0;
    local_7a = 0;
    local_79 = 0;
    local_78 = 0;
    if (fVar21 < 0.0) {
      uVar27 = FUN_08992534(fVar22 - 128.0);
      uVar27 = FUN_08992930(uVar14,uVar3,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
      uVar27 = FUN_089929a4((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uVar12,uVar13);
      fVar21 = (float)FUN_089931c4((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
    }
    else {
      uVar27 = FUN_08992534(fVar21);
      uVar27 = FUN_08992930(uVar14,uVar3,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
      uVar27 = FUN_089929a4((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uVar12,uVar13);
      fVar21 = (float)FUN_089931c4((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
    }
    uVar10 = 0;
    fVar22 = (float)((int)(uint)uVar2 >> 6);
    fVar26 = (float)(int)local_54;
    local_70 = &DAT_089b6040;
    iVar15 = 0;
    iVar18 = 0;
    iVar11 = 0x10;
    iVar16 = local_5c;
    iVar9 = local_5c;
    local_60 = uVar19;
    do {
      iVar9 = iVar9 + 0x10;
      puVar5 = (uint *)FUN_08925928(local_68,0x88);
      if (puVar5 != (uint *)0x0) {
        fVar23 = (float)local_70[(int)(short)((uint)((local_68[4] + iVar15) * 0x1000000) >> 0x10) +
                                 0x400U & 0xfff];
        fVar20 = (float)local_70[(int)(short)((uint)(((iVar15 + local_68[4]) * 0x100 + 0x400) *
                                                    0x10000) >> 0x10) + 0x400U & 0xfff];
        fVar24 = (float)iVar16;
        if (iVar16 < 0) {
          fVar24 = fVar24 + 4.2949673e+09;
        }
        fVar25 = (float)iVar9;
        if (iVar9 < 0) {
          fVar25 = fVar25 + 4.2949673e+09;
        }
        *(short *)(puVar5 + 2) =
             (short)(int)((float)(int)uVar19 + (float)(int)(fVar23 * fVar21) + fVar22);
        uVar8 = (undefined2)(int)(fVar24 + fVar22);
        *(undefined2 *)((int)puVar5 + 10) = uVar8;
        *(undefined2 *)(puVar5 + 3) = 0xffff;
        *(short *)(puVar5 + 6) = (short)(int)(fVar26 + (float)(int)(fVar23 * fVar21) + fVar22);
        *(undefined2 *)((int)puVar5 + 0x1a) = uVar8;
        *(undefined2 *)(puVar5 + 7) = 0xffff;
        *(short *)(puVar5 + 10) =
             (short)(int)((float)(int)uVar19 + (float)(int)(fVar20 * fVar21) + fVar22);
        *(undefined2 *)(puVar5 + 0xb) = 0xffff;
        uVar8 = (undefined2)(int)(fVar25 + fVar22);
        *(undefined2 *)((int)puVar5 + 0x2a) = uVar8;
        *(short *)(puVar5 + 0xe) = (short)(int)(fVar26 + (float)(int)(fVar20 * fVar21) + fVar22);
        *(undefined2 *)((int)puVar5 + 0x3a) = uVar8;
        *(undefined2 *)(puVar5 + 0xf) = 0xffff;
        puVar5[1] = 0xffffffff;
        puVar5[5] = 0xffffffff;
        puVar5[9] = 0xffffffff;
        puVar5[0xd] = 0xffffffff;
        *puVar5 = iVar18 << 0x10;
        puVar5[4] = iVar18 << 0x10 | 0x80;
        local_4c = iVar11;
        puVar5[8] = iVar11 << 0x10;
        puVar5[0xc] = iVar11 << 0x10 | 0x80;
        puVar5[0x10] = 0x1280011e;
        uVar17 = *puVar7;
        uVar6 = FUN_089804b8(puVar7,0,0);
        iVar11 = local_4c;
        puVar5[0x11] = 0x1e000001;
        puVar5[0x12] = (int)*(char *)((int)puVar7 + 9) | 0xc2000000;
        puVar5[0x13] = (int)(char)puVar7[2] | 0xc3000000;
        puVar5[0x14] = uVar17 & 0xffffff | 0xa0000000;
        puVar5[0x15] = (uVar17 & 0xff000000) >> 8 | 0xa8000000 |
                       1 << (*(byte *)((int)puVar7 + 10) & 0x1f);
        puVar5[0x16] = (uint)*(byte *)((int)puVar7 + 0xb) << 8 | 0xb8000000 |
                       (uint)*(byte *)((int)puVar7 + 10);
        puVar5[0x17] = 0xcb000000;
        puVar5[0x18] = (int)(char)puVar7[5] | 0xc500ff00;
        if (uVar6 == 0) {
          puVar5[0x19] = 0;
          puVar5[0x1a] = 0;
          puVar5[0x1b] = 0;
        }
        else {
          puVar5[0x19] = uVar6 & 0xffffff | 0xb0000000;
          puVar5[0x1a] = (uVar6 & 0xff000000) >> 8 | 0xb1000000;
          puVar5[0x1b] = 0xc4000020;
        }
        puVar5[0x1d] = ((uint)puVar5 & 0xff000000) >> 8 | 0x10000000;
        puVar5[0x1e] = (uint)puVar5 & 0xffffff | 0x1000000;
        puVar5[0x1c] = 0x50000001;
        puVar5[0x1f] = 0x4040004;
        FUN_0897d80c(local_64,puVar5 + 0x10,puVar5 + 0x20,1);
      }
      uVar10 = uVar10 + 1;
      iVar15 = iVar15 + 4;
      iVar18 = iVar18 + 0x10;
      iVar16 = iVar16 + 0x10;
      iVar11 = iVar11 + 0x10;
    } while (uVar10 < 10);
    puVar4 = (undefined4 *)FUN_08925928(local_68,0x20);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0x22000000;
      puVar4[1] = 0x23000001;
      puVar4[2] = 0xe7000000;
      puVar4[3] = 0xf000000;
      puVar4[4] = 0xc000000;
      FUN_0897d80c(local_64,puVar4,puVar4 + 3,1);
    }
    puVar7 = (uint *)FUN_08925928(local_68,200);
    iVar11 = local_5c;
    uVar10 = local_60;
    iVar9 = local_6c;
    if (puVar7 != (uint *)0x0) {
      *puVar7 = local_58 & 0xffffff | 0xb2000000;
      puVar7[1] = (local_58 & 0xff000000) >> 8 | 0xb3000200;
      puVar7[2] = *(uint *)(local_6c + 0x84) & 0xffffff | 0xb4000000;
      puVar7[3] = (*(uint *)(local_6c + 0x84) & 0xff000000) >> 8 | 0xb5000100;
      puVar7[4] = local_5c << 10 | 0xeb000000U | local_60;
      puVar7[5] = 0xec000000;
      puVar7[6] = 0xee027c7f;
      puVar7[7] = 0xea000001;
      puVar7[8] = 0xf000000;
      puVar7[9] = 0xc000000;
      puVar5 = puVar7 + 10;
      FUN_0897d80c(local_64,puVar7,puVar7 + 8,1);
      FUN_089601b0(*(undefined4 *)(iVar9 + 0xc4),0);
      *puVar5 = 0;
      puVar7[0xb] = 0xffffffff;
      puVar7[0xc] = uVar10 | iVar11 << 0x10;
      puVar7[0xd] = 0;
      puVar7[0xe] = 0xa00080;
      puVar7[0xf] = 0xffffffff;
      puVar7[0x10] = local_54 | (iVar11 + 0xa0) * 0x10000;
      puVar7[0x11] = 0;
      puVar7[0x12] = 0x1280011e;
      puVar7[0x13] = 0xe90000ff;
      puVar7[0x14] = 0xe7000001;
      puVar7[0x15] = 0x1e000001;
      puVar7[0x16] = 0x23000000;
      puVar7[0x17] = 0x21000001;
      puVar7[0x18] = 0xdf0000aa;
      uVar10 = *(ushort *)(iVar9 + 0x70) & 0xff;
      uVar19 = 0xff - uVar10;
      puVar7[0x19] = uVar19 * 0x100 | uVar19 | uVar19 * 0x10000 | 0xe1000000;
      puVar7[0x1a] = uVar10 << 8 | uVar10 | uVar10 << 0x10 | 0xe0000000;
      puVar7[0x1b] = 0xc2000000;
      puVar7[0x1c] = 0xc3000003;
      puVar7[0x1d] = *(uint *)(iVar9 + 0x84) & 0xffffff | 0xa0000000;
      puVar7[0x1e] = (*(uint *)(iVar9 + 0x84) & 0xff000000) >> 8 | 0xa8000100;
      puVar7[0x1f] = 0xb8000808;
      puVar7[0x20] = 0xcb000000;
      puVar7[0x21] = ((uint)puVar5 & 0xff000000) >> 8 | 0x10000000;
      puVar7[0x22] = (uint)puVar5 & 0xffffff | 0x1000000;
      puVar7[0x23] = 0x4060002;
      puVar7[0x24] = 0xe9000000;
      puVar7[0x25] = 0xe7000000;
      puVar7[0x26] = 0x23000001;
      puVar7[0x27] = 0xf000000;
      puVar7[0x28] = 0xc000000;
      FUN_0897d80c(local_64,puVar7 + 0x12,puVar7 + 0x27,1);
    }
  }
  return;
}


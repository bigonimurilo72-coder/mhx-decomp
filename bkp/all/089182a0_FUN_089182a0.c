// FUN_089182a0 @ 089182a0 (size 3776)

void FUN_089182a0(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  short sVar10;
  short sVar11;
  byte *pbVar12;
  uint uVar13;
  short sVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  
  if (*(char *)(param_1 + 0x868) == '\0') {
    return;
  }
  puVar2 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,0x34);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  *puVar2 = 0xc6000000;
  puVar2[1] = 0xc9000100;
  puVar2[2] = 0x22000001;
  puVar2[3] = 0xdbff0003;
  puVar2[4] = 0x21000001;
  puVar2[5] = 0xdf000032;
  puVar2[6] = 0x27000000;
  puVar2[7] = 0x1d000000;
  puVar2[8] = 0x23000001;
  puVar2[9] = 0xde000007;
  puVar2[10] = 0xe7000000;
  FUN_0895cf00(&DAT_08a32218,puVar2,puVar2 + 0xb,0x14);
  puVar3 = (uint *)FUN_08980a1c(&DAT_08a27a18,0x4f0);
  if (*(int *)(param_1 + 0x86c) == 0) {
    DAT_089b5886 = DAT_089b5881 + 1;
    DAT_089b5888 = -1;
  }
  bVar1 = *(byte *)(param_1 + 0x868);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      return;
    }
    puVar2 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,100);
    if (puVar2 != (undefined4 *)0x0) {
      *(undefined2 *)(puVar2 + 2) = 0;
      *(undefined2 *)((int)puVar2 + 10) = 0xf1;
      *(undefined2 *)(puVar2 + 3) = 0xfff7;
      *(undefined2 *)(puVar2 + 6) = 0x1e0;
      *(undefined2 *)((int)puVar2 + 0x1a) = 0x105;
      *(undefined2 *)(puVar2 + 7) = 0xfff7;
      puVar2[5] = 0xffffffff;
      *puVar2 = 0;
      puVar2[4] = 0x1401e0;
      puVar2[8] = 0x1280011e;
      uVar15 = *puVar3;
      uVar5 = FUN_089804b8(puVar3,0,0);
      puVar2[9] = 0x1e000001;
      puVar2[10] = (int)*(char *)((int)puVar3 + 9) | 0xc2000000;
      puVar2[0xb] = (int)(char)puVar3[2] | 0xc3000000;
      puVar2[0xc] = uVar15 & 0xffffff | 0xa0000000;
      puVar2[0xd] = (uVar15 & 0xff000000) >> 8 | 0xa8000000 |
                    1 << (*(byte *)((int)puVar3 + 10) & 0x1f);
      puVar2[0xe] = (uint)*(byte *)((int)puVar3 + 0xb) << 8 | 0xb8000000 |
                    (uint)*(byte *)((int)puVar3 + 10);
      puVar2[0xf] = 0xcb000000;
      puVar2[0x10] = (int)(char)puVar3[5] | 0xc500ff00;
      if (uVar5 == 0) {
        puVar2[0x11] = 0;
        puVar2[0x12] = 0;
        puVar2[0x13] = 0;
      }
      else {
        puVar2[0x11] = uVar5 & 0xffffff | 0xb0000000;
        puVar2[0x12] = (uVar5 & 0xff000000) >> 8 | 0xb1000000;
        puVar2[0x13] = 0xc4000020;
      }
      puVar2[0x14] = ((uint)puVar2 & 0xff000000) >> 8 | 0x10000000;
      puVar2[0x15] = (uint)puVar2 & 0xffffff | 0x1000000;
      puVar2[0x16] = 0x4060002;
      FUN_0895cf00(&DAT_08a32218,puVar2 + 8,puVar2 + 0x17,0x14);
    }
    uVar15 = 0;
    uVar5 = (uint)DAT_089b5886;
    do {
      sVar11 = (short)uVar15 * 3;
      iVar9 = uVar15 * 2;
      pbVar12 = &DAT_089b5878 + iVar9;
      iVar7 = uVar15 * 8;
      sVar14 = sVar11 + 0xf0;
      uVar8 = uVar5 - *pbVar12 & 0xffff;
      fVar17 = 480.0 / (float)(int)((uint)(byte)(&DAT_089b5879)[iVar9] - (uint)*pbVar12);
      piVar4 = (int *)FUN_08925928(&DAT_08a2b3d0,100);
      if (piVar4 != (int *)0x0) {
        sVar10 = sVar11 + 0xf8;
        if ((DAT_089b5886 < *pbVar12) || ((byte)(&DAT_089b5879)[iVar9] < DAT_089b5886)) {
          if (DAT_089b5886 < *pbVar12) {
            *(undefined2 *)(piVar4 + 2) = 0xfe20;
            *(short *)((int)piVar4 + 10) = sVar14;
            *(undefined2 *)(piVar4 + 3) = 0xfff7;
            *(undefined2 *)(piVar4 + 6) = 0;
            *(short *)((int)piVar4 + 0x1a) = sVar10;
            *(undefined2 *)(piVar4 + 7) = 0xfff7;
          }
          else {
            *(undefined2 *)(piVar4 + 2) = 0;
            *(short *)((int)piVar4 + 10) = sVar14;
            *(undefined2 *)(piVar4 + 3) = 0xfff7;
            *(undefined2 *)(piVar4 + 6) = 0x1e0;
            *(short *)((int)piVar4 + 0x1a) = sVar10;
            *(undefined2 *)(piVar4 + 7) = 0xfff7;
          }
        }
        else {
          *(short *)((int)piVar4 + 10) = sVar14;
          *(undefined2 *)(piVar4 + 3) = 0xfff7;
          *(short *)((int)piVar4 + 0x1a) = sVar10;
          fVar16 = fVar17 * (float)uVar8;
          *(undefined2 *)(piVar4 + 7) = 0xfff7;
          *(short *)(piVar4 + 6) = (short)(int)fVar16;
          *(short *)(piVar4 + 2) = (short)(int)(fVar16 + -480.0);
        }
        piVar4[5] = -1;
        *piVar4 = (iVar7 + 0x18) * 0x10000;
        piVar4[4] = (iVar7 + 0x20) * 0x10000 | 0x1e0;
        piVar4[8] = 0x1280011e;
        uVar13 = *puVar3;
        uVar5 = FUN_089804b8(puVar3,0,0);
        piVar4[9] = 0x1e000001;
        piVar4[10] = (int)*(char *)((int)puVar3 + 9) | 0xc2000000;
        piVar4[0xb] = (int)(char)puVar3[2] | 0xc3000000;
        piVar4[0xc] = uVar13 & 0xffffff | 0xa0000000;
        piVar4[0xd] = (uVar13 & 0xff000000) >> 8 | 0xa8000000 |
                      1 << (*(byte *)((int)puVar3 + 10) & 0x1f);
        piVar4[0xe] = (uint)*(byte *)((int)puVar3 + 0xb) << 8 | 0xb8000000 |
                      (uint)*(byte *)((int)puVar3 + 10);
        piVar4[0xf] = -0x35000000;
        piVar4[0x10] = (int)(char)puVar3[5] | 0xc500ff00;
        if (uVar5 == 0) {
          piVar4[0x11] = 0;
          piVar4[0x12] = 0;
          piVar4[0x13] = 0;
        }
        else {
          piVar4[0x11] = uVar5 & 0xffffff | 0xb0000000;
          piVar4[0x12] = (uVar5 & 0xff000000) >> 8 | 0xb1000000;
          piVar4[0x13] = -0x3bffffe0;
        }
        piVar4[0x14] = ((uint)piVar4 & 0xff000000) >> 8 | 0x10000000;
        piVar4[0x15] = (uint)piVar4 & 0xffffff | 0x1000000;
        piVar4[0x16] = 0x4060002;
        FUN_0895cf00(&DAT_08a32218,piVar4 + 8,piVar4 + 0x17,0x14);
      }
      piVar4 = (int *)FUN_08925928(&DAT_08a2b3d0,100);
      uVar5 = (uint)DAT_089b5886;
      if (piVar4 != (int *)0x0) {
        sVar11 = sVar11 + 0xf8;
        if ((uVar5 < *pbVar12) || ((byte)(&DAT_089b5879)[iVar9] < uVar5)) {
          if (uVar5 < *pbVar12) {
            *(undefined2 *)(piVar4 + 2) = 0;
            *(short *)((int)piVar4 + 10) = sVar14;
            *(undefined2 *)(piVar4 + 3) = 0xfff7;
            *(undefined2 *)(piVar4 + 6) = 0x1e0;
            *(short *)((int)piVar4 + 0x1a) = sVar11;
            *(undefined2 *)(piVar4 + 7) = 0xfff7;
          }
          else {
            *(undefined2 *)(piVar4 + 2) = 0x1e0;
            *(short *)((int)piVar4 + 10) = sVar14;
            *(undefined2 *)(piVar4 + 3) = 0xfff7;
            *(undefined2 *)(piVar4 + 6) = 0x3c0;
            *(short *)((int)piVar4 + 0x1a) = sVar11;
            *(undefined2 *)(piVar4 + 7) = 0xfff7;
          }
        }
        else {
          *(short *)((int)piVar4 + 10) = sVar14;
          *(undefined2 *)(piVar4 + 3) = 0xfff7;
          *(short *)((int)piVar4 + 0x1a) = sVar11;
          fVar17 = fVar17 * (float)uVar8;
          *(undefined2 *)(piVar4 + 7) = 0xfff7;
          *(short *)(piVar4 + 2) = (short)(int)fVar17;
          *(short *)(piVar4 + 6) = (short)(int)(fVar17 + 480.0);
        }
        piVar4[5] = -1;
        *piVar4 = (iVar7 + 0x18) * 0x10000;
        piVar4[4] = (iVar7 + 0x20) * 0x10000 | 0x1e0;
        piVar4[8] = 0x1280011e;
        uVar8 = *puVar3;
        uVar5 = FUN_089804b8(puVar3,0,0);
        piVar4[9] = 0x1e000001;
        piVar4[10] = (int)*(char *)((int)puVar3 + 9) | 0xc2000000;
        piVar4[0xb] = (int)(char)puVar3[2] | 0xc3000000;
        piVar4[0xc] = uVar8 & 0xffffff | 0xa0000000;
        piVar4[0xd] = (uVar8 & 0xff000000) >> 8 | 0xa8000000 |
                      1 << (*(byte *)((int)puVar3 + 10) & 0x1f);
        piVar4[0xe] = (uint)*(byte *)((int)puVar3 + 0xb) << 8 | 0xb8000000 |
                      (uint)*(byte *)((int)puVar3 + 10);
        piVar4[0xf] = -0x35000000;
        piVar4[0x10] = (int)(char)puVar3[5] | 0xc500ff00;
        if (uVar5 == 0) {
          piVar4[0x11] = 0;
          piVar4[0x12] = 0;
          piVar4[0x13] = 0;
        }
        else {
          piVar4[0x11] = uVar5 & 0xffffff | 0xb0000000;
          piVar4[0x12] = (uVar5 & 0xff000000) >> 8 | 0xb1000000;
          piVar4[0x13] = -0x3bffffe0;
        }
        piVar4[0x14] = ((uint)piVar4 & 0xff000000) >> 8 | 0x10000000;
        piVar4[0x15] = (uint)piVar4 & 0xffffff | 0x1000000;
        piVar4[0x16] = 0x4060002;
        FUN_0895cf00(&DAT_08a32218,piVar4 + 8,piVar4 + 0x17,0x14);
        uVar5 = (uint)DAT_089b5886;
      }
      uVar15 = uVar15 + 1 & 0xff;
      uVar6 = (short)uVar5 + 1;
    } while (uVar15 < 7);
    DAT_089b5886 = uVar6;
    if (0x36 < uVar6) {
      DAT_089b5886 = 0;
    }
    *(undefined4 *)(param_1 + 0x86c) = 1;
    return;
  }
  if (2 < bVar1) {
    return;
  }
  puVar2 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,100);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar2 + 2) = 0;
    *(undefined2 *)((int)puVar2 + 10) = 0x31;
    *(undefined2 *)(puVar2 + 3) = 0xfff7;
    *(undefined2 *)(puVar2 + 6) = 0x1e0;
    *(undefined2 *)((int)puVar2 + 0x1a) = 0xb1;
    *(undefined2 *)(puVar2 + 7) = 0xfff7;
    puVar2[5] = 0xffffffff;
    *puVar2 = 0;
    puVar2[4] = 0x8001e0;
    puVar2[8] = 0x1280011e;
    uVar15 = puVar3[8];
    uVar5 = FUN_089804b8(puVar3,1,0);
    puVar2[9] = 0x1e000001;
    puVar2[10] = (int)*(char *)((int)puVar3 + 0x29) | 0xc2000000;
    puVar2[0xb] = (int)(char)puVar3[10] | 0xc3000000;
    puVar2[0xc] = uVar15 & 0xffffff | 0xa0000000;
    puVar2[0xd] = (uVar15 & 0xff000000) >> 8 | 0xa8000000 |
                  1 << (*(byte *)((int)puVar3 + 0x2a) & 0x1f);
    puVar2[0xe] = (uint)*(byte *)((int)puVar3 + 0x2b) << 8 | 0xb8000000 |
                  (uint)*(byte *)((int)puVar3 + 0x2a);
    puVar2[0xf] = 0xcb000000;
    puVar2[0x10] = (int)(char)puVar3[0xd] | 0xc500ff00;
    if (uVar5 == 0) {
      puVar2[0x11] = 0;
      puVar2[0x12] = 0;
      puVar2[0x13] = 0;
    }
    else {
      puVar2[0x11] = uVar5 & 0xffffff | 0xb0000000;
      puVar2[0x12] = (uVar5 & 0xff000000) >> 8 | 0xb1000000;
      puVar2[0x13] = 0xc4000020;
    }
    puVar2[0x14] = ((uint)puVar2 & 0xff000000) >> 8 | 0x10000000;
    puVar2[0x15] = (uint)puVar2 & 0xffffff | 0x1000000;
    puVar2[0x16] = 0x4060002;
    FUN_0895cf00(&DAT_08a32218,puVar2 + 8,puVar2 + 0x17,0x14);
  }
  DAT_089b588a = DAT_089b588a + 1;
  iVar9 = (DAT_089b588a & 0x3f) * -8 + 0xff;
  if (iVar9 < 0) {
    iVar9 = (DAT_089b588a & 0x3f) * 8 + -0xff;
  }
  if (0xff < iVar9) {
    iVar9 = 0xff;
  }
  puVar2 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,100);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar2 + 2) = 0xf8;
    *(undefined2 *)((int)puVar2 + 10) = 0x8e;
    *(undefined2 *)(puVar2 + 3) = 0xfff7;
    *(undefined2 *)(puVar2 + 6) = 0x1f8;
    *(undefined2 *)((int)puVar2 + 0x1a) = 0xae;
    *(undefined2 *)(puVar2 + 7) = 0xfff7;
    puVar2[5] = iVar9 << 0x18 | 0xffffff;
    *puVar2 = 0;
    puVar2[4] = 0x200100;
    puVar2[8] = 0x1280011e;
    uVar15 = puVar3[0x10];
    uVar5 = FUN_089804b8(puVar3,2,0);
    puVar2[9] = 0x1e000001;
    puVar2[10] = (int)*(char *)((int)puVar3 + 0x49) | 0xc2000000;
    puVar2[0xb] = (int)(char)puVar3[0x12] | 0xc3000000;
    puVar2[0xc] = uVar15 & 0xffffff | 0xa0000000;
    puVar2[0xd] = (uVar15 & 0xff000000) >> 8 | 0xa8000000 |
                  1 << (*(byte *)((int)puVar3 + 0x4a) & 0x1f);
    puVar2[0xe] = (uint)*(byte *)((int)puVar3 + 0x4b) << 8 | 0xb8000000 |
                  (uint)*(byte *)((int)puVar3 + 0x4a);
    puVar2[0xf] = 0xcb000000;
    puVar2[0x10] = (int)(char)puVar3[0x15] | 0xc500ff00;
    if (uVar5 == 0) {
      puVar2[0x11] = 0;
      puVar2[0x12] = 0;
      puVar2[0x13] = 0;
    }
    else {
      puVar2[0x11] = uVar5 & 0xffffff | 0xb0000000;
      puVar2[0x12] = (uVar5 & 0xff000000) >> 8 | 0xb1000000;
      puVar2[0x13] = 0xc4000020;
    }
    puVar2[0x14] = ((uint)puVar2 & 0xff000000) >> 8 | 0x10000000;
    puVar2[0x15] = (uint)puVar2 & 0xffffff | 0x1000000;
    puVar2[0x16] = 0x4060002;
    FUN_0895cf00(&DAT_08a32218,puVar2 + 8,puVar2 + 0x17,0x14);
  }
  if (DAT_089b5888 < 0) {
    if (*(int *)(param_1 + 0x86c) == 0) {
      uVar5 = FUN_08922efc(&DAT_08a27878);
      if (uVar5 % 10 != 0) {
        iVar9 = (int)DAT_089b5888;
        goto LAB_08918f2c;
      }
      DAT_089b5888 = 0;
    }
    iVar9 = (int)DAT_089b5888;
  }
  else {
    iVar9 = (int)DAT_089b5888;
  }
LAB_08918f2c:
  if (-1 < iVar9) {
    DAT_089b5888 = (short)iVar9 + 1;
    iVar9 = (int)DAT_089b5888;
  }
  if (0x32 < iVar9) {
    iVar9 = iVar9 * 0x2f + -0x92e;
    if (0xff < iVar9) {
      iVar9 = 0xff;
    }
    puVar2 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,100);
    if (puVar2 != (undefined4 *)0x0) {
      *(undefined2 *)(puVar2 + 2) = 0x133;
      *(undefined2 *)((int)puVar2 + 10) = 0x6c;
      *(undefined2 *)(puVar2 + 3) = 0xfff7;
      *(undefined2 *)(puVar2 + 6) = 0x153;
      *(undefined2 *)((int)puVar2 + 0x1a) = 0x7c;
      *(undefined2 *)(puVar2 + 7) = 0xfff7;
      puVar2[5] = iVar9 << 0x18 | 0xffffff;
      *puVar2 = 0;
      puVar2[4] = 0x100020;
      puVar2[8] = 0x1280011e;
      uVar15 = puVar3[0x18];
      uVar5 = FUN_089804b8(puVar3,3,0);
      puVar2[9] = 0x1e000001;
      puVar2[10] = (int)*(char *)((int)puVar3 + 0x69) | 0xc2000000;
      puVar2[0xb] = (int)(char)puVar3[0x1a] | 0xc3000000;
      puVar2[0xc] = uVar15 & 0xffffff | 0xa0000000;
      puVar2[0xd] = (uVar15 & 0xff000000) >> 8 | 0xa8000000 |
                    1 << (*(byte *)((int)puVar3 + 0x6a) & 0x1f);
      puVar2[0xe] = (uint)*(byte *)((int)puVar3 + 0x6b) << 8 | 0xb8000000 |
                    (uint)*(byte *)((int)puVar3 + 0x6a);
      puVar2[0xf] = 0xcb000000;
      puVar2[0x10] = (int)(char)puVar3[0x1d] | 0xc500ff00;
      if (uVar5 == 0) {
        puVar2[0x11] = 0;
        puVar2[0x12] = 0;
        puVar2[0x13] = 0;
      }
      else {
        puVar2[0x11] = uVar5 & 0xffffff | 0xb0000000;
        puVar2[0x12] = (uVar5 & 0xff000000) >> 8 | 0xb1000000;
        puVar2[0x13] = 0xc4000020;
      }
      puVar2[0x14] = ((uint)puVar2 & 0xff000000) >> 8 | 0x10000000;
      puVar2[0x15] = (uint)puVar2 & 0xffffff | 0x1000000;
      puVar2[0x16] = 0x4060002;
      FUN_0895cf00(&DAT_08a32218,puVar2 + 8,puVar2 + 0x17,0x14);
    }
  }
  *(undefined4 *)(param_1 + 0x86c) = 1;
  return;
}


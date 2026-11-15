// FUN_0882c64c @ 0882c64c (size 2712)

/* WARNING: Removing unreachable block (ram,0x0882c930) */

void FUN_0882c64c(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  float fVar15;
  undefined8 uVar16;
  
  if (*(char *)(param_1 + 5) == '\0') {
    uVar12 = 0;
    iVar9 = 0;
    do {
      iVar9 = uVar12 + iVar9;
      uVar10 = (ushort)(&DAT_089ad264)[iVar9 * 2] & 0xff;
      if (uVar12 == *(byte *)(param_1 + 0x27)) {
        iVar14 = uVar10 * 10;
        FUN_0882eddc(param_1,(int)(short)(int)((float)(&DAT_089ad25c)[iVar9] +
                                              *(float *)(param_1 + 0x10)),
                     (int)(short)(int)(float)(&DAT_089ad260)[iVar9],
                     *(undefined2 *)(&DAT_089acc46 + iVar14),*(undefined2 *)(&DAT_089acc48 + iVar14)
                     ,(int)*(short *)(&DAT_089acc4a + iVar14),
                     (int)*(short *)(&DAT_089acc4c + iVar14),(&DAT_089acc4e)[iVar14] + '\x01',
                     *(undefined4 *)(param_1 + 0x2c),
                     *(undefined4 *)(param_1 + (uint)(byte)(&DAT_089acc4f)[iVar14] * 4 + 0x10c));
      }
      else if (uVar10 == 0x30) {
        FUN_0882eddc(param_1,(int)(short)(int)((float)(&DAT_089ad25c)
                                                      [(uint)*(byte *)(param_1 + 0x6c) * 3] +
                                              *(float *)(param_1 + 0x10)),
                     (int)(short)(int)(float)(&DAT_089ad260)[(uint)*(byte *)(param_1 + 0x6c) * 3],
                     uRam089ace26,uRam089ace28,(int)sRam089ace2a,(int)sRam089ace2c,uRam089ace2e,
                     *(undefined4 *)(param_1 + 0x2c),
                     *(undefined4 *)(param_1 + (uint)bRam089ace2f * 4 + 0x10c));
      }
      else if (((*(uint *)(param_1 + 0x68) & 1 << uVar12 % 9) != 0) || (uVar12 < 10)) {
        fVar15 = (float)(&DAT_089ad260)[iVar9];
        iVar14 = uVar10 * 10;
        sVar3 = *(short *)(&DAT_089acc4c + iVar14);
        iVar11 = (int)(short)(int)((float)(&DAT_089ad25c)[iVar9] + *(float *)(param_1 + 0x10));
        uVar4 = *(undefined2 *)(&DAT_089acc46 + iVar14);
        uVar5 = *(undefined2 *)(&DAT_089acc48 + iVar14);
        uVar1 = (&DAT_089acc4e)[iVar14];
        uVar13 = *(undefined4 *)(param_1 + 0x2c);
        uVar6 = *(undefined4 *)(param_1 + (uint)(byte)(&DAT_089acc4f)[iVar14] * 4 + 0x10c);
        if ((ushort)(&DAT_089ad264)[iVar9 * 2] == 9) {
          uVar16 = FUN_08992534(*(undefined4 *)(param_1 + uVar12 * 4 + 0x20));
          uVar16 = FUN_089928c8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),DAT_089ada58,
                                DAT_089ada5c);
          uVar10 = FUN_08993078((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
          uVar16 = FUN_0898bf8c();
          uVar16 = FUN_089929a4((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),DAT_089ada60,
                                DAT_089ada64);
          uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
          if ((uVar10 & 1) == 0) {
            uVar10 = FUN_08993078((int)uVar16,uVar7);
          }
          else {
            uVar16 = FUN_089928c8((int)uVar16,uVar7,DAT_089ada68,DAT_089ada6c);
            uVar10 = FUN_08993078((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
          }
          FUN_0882eddc(param_1,iVar11,(int)(short)(int)fVar15,uVar4,uVar5,
                       (int)(((uVar10 & 0xffff) + 3) * 0x10000) >> 0x10,(int)sVar3,uVar1,uVar13,
                       uVar6);
        }
        else {
          FUN_0882eddc(param_1,iVar11,(int)(short)(int)fVar15,uVar4,uVar5,
                       (int)*(short *)(&DAT_089acc4a + iVar14),(int)sVar3,uVar1,uVar13,uVar6);
        }
      }
      uVar12 = uVar12 + 1 & 0xff;
      iVar9 = uVar12 * 2;
    } while (uVar12 < 0x25);
    cVar8 = *(char *)(param_1 + 0x24);
  }
  else {
    uVar12 = 0;
    iVar9 = 0;
    do {
      iVar9 = uVar12 + iVar9;
      iVar14 = (int)(char)(&DAT_089ad420)[iVar9 * 2];
      if (uVar12 == *(byte *)(param_1 + 0x27)) {
        iVar14 = iVar14 * 10;
        FUN_0882eddc(param_1,(int)(short)(int)((float)(&DAT_089ad418)[iVar9] +
                                              *(float *)(param_1 + 0x10)),
                     (int)(short)(int)(float)(&DAT_089ad41c)[iVar9],
                     *(undefined2 *)(iVar14 + 0x89acf66),*(undefined2 *)(iVar14 + 0x89acf68),
                     (int)*(short *)(iVar14 + 0x89acf6a),(int)*(short *)(iVar14 + 0x89acf6c),
                     *(char *)(iVar14 + 0x89acf6e) + '\x01',*(undefined4 *)(param_1 + 0x2c),
                     *(undefined4 *)(param_1 + (uint)*(byte *)(iVar14 + 0x89acf6f) * 4 + 0x10c));
      }
      else {
        if (uVar12 == 10) {
          iVar14 = (int)*(char *)(param_1 + 0x6d);
        }
        if (uVar12 == 0xb) {
          iVar14 = (int)((*(byte *)(param_1 + 0x6e) + 0xf) * 0x1000000) >> 0x18;
        }
        if (uVar12 == 0xc) {
          iVar14 = (int)((*(byte *)(param_1 + 0x6f) + 0x1e) * 0x1000000) >> 0x18;
        }
        if (((uVar12 % 5 == 3) && ((*(uint *)(param_1 + 0x7c) & 4) == 0)) &&
           (iVar14 = -1, (*(uint *)(param_1 + 0x7c) & 2) != 0)) {
          iVar14 = (int)(char)(&DAT_089ad42c)[iVar9 * 2];
        }
        if ((uVar12 % 5 == 4) &&
           (((*(uint *)(param_1 + 0x7c) & 4) == 0 || ((*(uint *)(param_1 + 0x7c) & 2) == 0)))) {
          iVar14 = -1;
        }
        if (-1 < iVar14) {
          iVar14 = iVar14 * 10;
          FUN_0882eddc(param_1,(int)(short)(int)((float)(&DAT_089ad418)[iVar9] +
                                                *(float *)(param_1 + 0x10)),
                       (int)(short)(int)(float)(&DAT_089ad41c)[iVar9],
                       *(undefined2 *)(iVar14 + 0x89acf66),*(undefined2 *)(iVar14 + 0x89acf68),
                       (int)*(short *)(iVar14 + 0x89acf6a),(int)*(short *)(iVar14 + 0x89acf6c),
                       *(undefined1 *)(iVar14 + 0x89acf6e),*(undefined4 *)(param_1 + 0x2c),
                       *(undefined4 *)(param_1 + (uint)*(byte *)(iVar14 + 0x89acf6f) * 4 + 0x10c));
        }
      }
      uVar12 = uVar12 + 1 & 0xff;
      iVar9 = uVar12 * 2;
    } while (uVar12 < 0xf);
    cVar8 = *(char *)(param_1 + 0x24);
  }
  if (cVar8 == '\0') {
    cVar8 = *(char *)(param_1 + 5);
  }
  else {
    if (*(char *)(param_1 + 0x25) == '\0') {
      FUN_0882d0e8(param_1);
      return;
    }
    cVar8 = *(char *)(param_1 + 5);
  }
  bVar2 = *(byte *)(param_1 + 0x27);
  if (cVar8 == '\0') {
    if (bVar2 < 9) {
      iVar9 = param_1 + 0x8c;
      iVar14 = (int)(*(float *)(param_1 + 0x20) + 16.0);
      switch(bVar2) {
      case 0:
        uVar6 = FUN_08807ed4(iVar9,0x8004);
        FUN_08808168(iVar9,iVar14,0xd7,0,uVar6,0xff,0xfff7,0x10,0x10);
        break;
      case 1:
        uVar6 = FUN_08807ed4(iVar9,0x8007);
        FUN_08808168(iVar9,iVar14,0xd7,0,uVar6,0xff,0xfff7,0x10,0x10);
        break;
      case 2:
        uVar6 = FUN_08807ed4(iVar9,0x8009);
        FUN_08808168(iVar9,iVar14,0xd7,0,uVar6,0xff,0xfff7,0x10,0x10);
        break;
      case 3:
        uVar6 = FUN_08807ed4(iVar9,0x800b);
        FUN_08808168(iVar9,iVar14,0xd7,0,uVar6,0xff,0xfff7,0x10,0x10);
        break;
      case 4:
        uVar6 = FUN_08807ed4(iVar9,0x800a);
        FUN_08808168(iVar9,iVar14,0xd7,0,uVar6,0xff,0xfff7,0x10,0x10);
        break;
      case 5:
        uVar6 = FUN_08807ed4(iVar9,0x800c);
        FUN_08808168(iVar9,iVar14,0xd7,0,uVar6,0xff,0xfff7,0x10,0x10);
        break;
      case 6:
        uVar6 = FUN_08807ed4(iVar9,0x8006);
        FUN_08808168(iVar9,iVar14,0xd7,0,uVar6,0xff,0xfff7,0x10,0x10);
        break;
      case 7:
        uVar6 = FUN_08807ed4(iVar9,0x8008);
        FUN_08808168(iVar9,iVar14,0xd7,0,uVar6,0xff,0xfff7,0x10,0x10);
        break;
      case 8:
        uVar6 = FUN_08807ed4(iVar9,0x8005);
        FUN_08808168(iVar9,iVar14,0xd7,0,uVar6,0xff,0xfff7,0x10,0x10);
      }
    }
  }
  else if (bVar2 < 5) {
    iVar9 = param_1 + 0x8c;
    iVar14 = (int)(*(float *)(param_1 + 0x20) + 16.0);
    if (bVar2 == 1) {
      uVar6 = FUN_08807ed4(iVar9,*(byte *)(param_1 + 0x6e) + 0x8037);
      FUN_08808168(iVar9,iVar14,0xd7,0,uVar6,0xff,0xfff7,0x10,0x10);
    }
    else if (bVar2 == 2) {
      uVar6 = FUN_08807ed4(iVar9,*(byte *)(param_1 + 0x6f) + 0x8046);
      FUN_08808168(iVar9,iVar14,0xd7,0,uVar6,0xff,0xfff7,0x10,0x10);
    }
    else if (bVar2 == 3) {
      if ((*(uint *)(param_1 + 0x7c) & 4) == 0) {
        uVar6 = FUN_08807ed4(iVar9,0x8056);
        FUN_08808168(iVar9,iVar14,0xd7,0,uVar6,0xff,0xfff7,0x10,0x10);
      }
      else {
        uVar6 = FUN_08807ed4(iVar9,0x8055);
        FUN_08808168(iVar9,iVar14,0xd7,0,uVar6,0xff,0xfff7,0x10,0x10);
      }
    }
    else if (bVar2 == 4) {
      uVar6 = FUN_08807ed4(iVar9,0x8056);
      FUN_08808168(iVar9,iVar14,0xd7,0,uVar6,0xff,0xfff7,0x10,0x10);
    }
    else {
      uVar6 = FUN_08807ed4(iVar9,*(byte *)(param_1 + 0x6d) + 0x8028);
      FUN_08808168(iVar9,iVar14,0xd7,0,uVar6,0xff,0xfff7,0x10,0x10);
    }
  }
  return;
}


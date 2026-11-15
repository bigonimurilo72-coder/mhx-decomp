// FUN_0882dd9c @ 0882dd9c (size 4156)

void FUN_0882dd9c(int param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined4 *puVar18;
  
  uVar17 = 0;
  iVar7 = 0;
  do {
    iVar7 = uVar17 + iVar7;
    iVar10 = (int)(short)(int)((float)(&DAT_089ad6d0)[iVar7] + *(float *)(param_1 + 0x1c));
    if (uVar17 < 0x10) {
      uVar2 = (&DAT_089ad6d8)[iVar7 * 2];
LAB_0882de50:
      uVar8 = uVar2 & 0xff;
    }
    else {
      if (0x15 < uVar17) {
        uVar2 = (&DAT_089ad6d8)[iVar7 * 2];
        goto LAB_0882de50;
      }
      uVar8 = (uint)*(byte *)(param_1 + uVar17 + 0x73);
    }
    iVar13 = uVar8 * 10;
    uVar15 = *(undefined4 *)(param_1 + (uint)(byte)(&DAT_089acc4f)[iVar13] * 4 + 0x10c);
    if (uVar17 == *(byte *)(param_1 + 0x27)) {
      FUN_0882eddc(param_1,iVar10,(int)(short)(int)(float)(&DAT_089ad6d4)[iVar7],
                   *(undefined2 *)(&DAT_089acc46 + iVar13),*(undefined2 *)(&DAT_089acc48 + iVar13),
                   (int)*(short *)(&DAT_089acc4a + iVar13),(int)*(short *)(&DAT_089acc4c + iVar13),
                   (&DAT_089acc4e)[iVar13] + '\x01',*(undefined4 *)(param_1 + 0x38),uVar15);
    }
    else {
      FUN_0882eddc(param_1,iVar10,(int)(short)(int)(float)(&DAT_089ad6d4)[iVar7],
                   *(undefined2 *)(&DAT_089acc46 + iVar13),*(undefined2 *)(&DAT_089acc48 + iVar13),
                   (int)*(short *)(&DAT_089acc4a + iVar13),(int)*(short *)(&DAT_089acc4c + iVar13),
                   (&DAT_089acc4e)[iVar13],*(undefined4 *)(param_1 + 0x38),uVar15);
    }
    uVar17 = uVar17 + 1 & 0xff;
    iVar7 = uVar17 * 2;
  } while (uVar17 < 0x17);
  if (*(char *)(param_1 + 0x81) == '\x01') {
    if (*(char *)(param_1 + 5) == '\0') {
      uVar17 = 0x10;
      iVar7 = 7;
      puVar18 = &DAT_089ad7e4;
    }
    else {
      uVar17 = 0xc;
      iVar7 = 5;
      puVar18 = (undefined4 *)0x89ad904;
    }
    uVar8 = 0;
    if (uVar17 != 0) {
      iVar10 = 0;
      do {
        pfVar9 = (float *)(puVar18 + uVar8 + iVar10);
        uVar5 = (uint)*(byte *)(param_1 + 0x80);
        uVar11 = *(ushort *)(pfVar9 + 2) & 0xff;
        iVar10 = uVar11 * 10;
        uVar15 = *(undefined4 *)(param_1 + 0x38);
        uVar3 = *(undefined2 *)(&DAT_089acc46 + iVar10);
        uVar4 = *(undefined2 *)(&DAT_089acc48 + iVar10);
        cVar6 = (&DAT_089acc4e)[iVar10];
        iVar13 = (int)*(short *)(&DAT_089acc4a + iVar10);
        iVar14 = (int)*(short *)(&DAT_089acc4c + iVar10);
        uVar16 = *(undefined4 *)(param_1 + (uint)(byte)(&DAT_089acc4f)[iVar10] * 4 + 0x10c);
        if (uVar8 == uVar5) {
          FUN_0882eddc(param_1,(int)(short)(int)*pfVar9,(int)(short)(int)pfVar9[1],uVar3,uVar4,
                       iVar13,iVar14,cVar6 + '\x01',uVar15,uVar16);
        }
        else if (uVar8 == uVar5 + iVar7) {
          uVar12 = 3;
          if (cVar6 == '\x02') {
            uVar12 = 0;
          }
          FUN_0882eddc(param_1,(int)(short)(int)*pfVar9,(int)(short)(int)pfVar9[1],uVar3,uVar4,
                       iVar13,iVar14,uVar12,uVar15,uVar16);
        }
        else if (uVar11 == 0x3a) {
          FUN_0882eddc(param_1,(int)(short)(int)((float)(&DAT_089ad6d0)
                                                        [(uint)*(byte *)(param_1 + 0x27) * 3] - 1.0)
                       ,(int)(short)(int)((float)(&DAT_089ad6d4)
                                                 [(uint)*(byte *)(param_1 + 0x27) * 3] - 1.0),uVar3,
                       uVar4,iVar13,iVar14,cVar6,uVar15,uVar16);
        }
        else if (uVar11 == 0x3b) {
          FUN_0882eddc(param_1,(int)(short)(int)(float)puVar18[uVar5 * 3],
                       (int)(short)(int)(float)(puVar18 + uVar5 * 3)[1],uVar3,uVar4,iVar13,iVar14,
                       cVar6,uVar15,uVar16);
        }
        else {
          FUN_0882eddc(param_1,(int)(short)(int)*pfVar9,(int)(short)(int)pfVar9[1],uVar3,uVar4,
                       iVar13,iVar14,cVar6,uVar15,uVar16);
        }
        uVar8 = uVar8 + 1 & 0xff;
        iVar10 = uVar8 * 2;
      } while (uVar8 < uVar17);
      cVar6 = *(char *)(param_1 + 0x24);
      goto LAB_0882e480;
    }
  }
  else {
    if (*(char *)(param_1 + 0x81) != '\x02') {
      cVar6 = *(char *)(param_1 + 0x24);
      goto LAB_0882e480;
    }
    if (*(char *)(param_1 + 5) == '\0') {
      uVar17 = 8;
      iVar7 = 3;
      puVar18 = &DAT_089ad8a4;
    }
    else {
      uVar17 = 6;
      iVar7 = 2;
      puVar18 = (undefined4 *)0x89ad994;
    }
    uVar8 = 0;
    if (uVar17 != 0) {
      iVar10 = 0;
      do {
        pfVar9 = (float *)(puVar18 + uVar8 + iVar10);
        uVar5 = (uint)*(byte *)(param_1 + 0x80);
        uVar11 = *(ushort *)(pfVar9 + 2) & 0xff;
        iVar10 = uVar11 * 10;
        uVar16 = *(undefined4 *)(param_1 + 0x38);
        uVar3 = *(undefined2 *)(&DAT_089acc46 + iVar10);
        uVar4 = *(undefined2 *)(&DAT_089acc48 + iVar10);
        cVar6 = (&DAT_089acc4e)[iVar10];
        iVar13 = (int)*(short *)(&DAT_089acc4a + iVar10);
        iVar14 = (int)*(short *)(&DAT_089acc4c + iVar10);
        uVar15 = *(undefined4 *)(param_1 + (uint)(byte)(&DAT_089acc4f)[iVar10] * 4 + 0x10c);
        if (uVar8 == uVar5) {
          FUN_0882eddc(param_1,(int)(short)(int)*pfVar9,(int)(short)(int)pfVar9[1],uVar3,uVar4,
                       iVar13,iVar14,cVar6 + '\x01',uVar16,uVar15);
        }
        else if (uVar8 == uVar5 + iVar7) {
          uVar12 = 3;
          if (cVar6 == '\x02') {
            uVar12 = 0;
          }
          FUN_0882eddc(param_1,(int)(short)(int)*pfVar9,(int)(short)(int)pfVar9[1],uVar3,uVar4,
                       iVar13,iVar14,uVar12,uVar16,uVar15);
        }
        else if (uVar11 == 0x3a) {
          FUN_0882eddc(param_1,(int)(short)(int)((float)(&DAT_089ad6d0)
                                                        [(uint)*(byte *)(param_1 + 0x27) * 3] - 1.0)
                       ,(int)(short)(int)((float)(&DAT_089ad6d4)
                                                 [(uint)*(byte *)(param_1 + 0x27) * 3] - 1.0),uVar3,
                       uVar4,iVar13,iVar14,cVar6,uVar16,uVar15);
        }
        else if (uVar11 == 0x3b) {
          FUN_0882eddc(param_1,(int)(short)(int)(float)puVar18[uVar5 * 3],
                       (int)(short)(int)(float)(puVar18 + uVar5 * 3)[1],uVar3,uVar4,iVar13,iVar14,
                       cVar6,uVar16,uVar15);
        }
        else {
          FUN_0882eddc(param_1,(int)(short)(int)*pfVar9,(int)(short)(int)pfVar9[1],uVar3,uVar4,
                       iVar13,iVar14,cVar6,uVar16,uVar15);
        }
        uVar8 = uVar8 + 1 & 0xff;
        iVar10 = uVar8 * 2;
      } while (uVar8 < uVar17);
    }
  }
  cVar6 = *(char *)(param_1 + 0x24);
LAB_0882e480:
  if (cVar6 < '\x01') {
    cVar6 = *(char *)(param_1 + 0x82);
  }
  else {
    if (*(char *)(param_1 + 0x25) == '\x03') {
      FUN_0882d518(param_1);
      return;
    }
    cVar6 = *(char *)(param_1 + 0x82);
  }
  if (cVar6 == '\0') {
    uVar15 = FUN_08807ed4(param_1 + 0x8c,0x801b);
    FUN_08808168(param_1 + 0x8c,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
  }
  else if (*(char *)(param_1 + 0x81) == '\x01') {
    bVar1 = *(byte *)(param_1 + 0x80);
    if (*(char *)(param_1 + 5) == '\0') {
      param_1 = param_1 + 0x8c;
      switch(bVar1) {
      case 0:
        uVar15 = FUN_08807ed4(param_1,0x801c);
        FUN_08808168(param_1,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
        break;
      case 1:
        uVar15 = FUN_08807ed4(param_1,0x8010);
        FUN_08808168(param_1,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
        break;
      case 2:
        uVar15 = FUN_08807ed4(param_1,0x801d);
        FUN_08808168(param_1,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
        break;
      case 3:
        uVar15 = FUN_08807ed4(param_1,0x8011);
        FUN_08808168(param_1,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
        break;
      case 4:
        uVar15 = FUN_08807ed4(param_1,0x801e);
        FUN_08808168(param_1,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
        break;
      case 5:
        uVar15 = FUN_08807ed4(param_1,0x801e);
        FUN_08808168(param_1,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
        break;
      case 6:
        uVar15 = FUN_08807ed4(param_1,0x8025);
        FUN_08808168(param_1,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
      }
    }
    else {
      param_1 = param_1 + 0x8c;
      if (bVar1 < 5) {
        if (bVar1 == 1) {
          uVar15 = FUN_08807ed4(param_1,0x8086);
          FUN_08808168(param_1,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
        }
        else if (bVar1 == 2) {
          uVar15 = FUN_08807ed4(param_1,0x8087);
          FUN_08808168(param_1,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
        }
        else if (bVar1 == 3) {
          uVar15 = FUN_08807ed4(param_1,0x8088);
          FUN_08808168(param_1,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
        }
        else if (bVar1 == 4) {
          uVar15 = FUN_08807ed4(param_1,0x8025);
          FUN_08808168(param_1,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
        }
        else {
          uVar15 = FUN_08807ed4(param_1,0x801c);
          FUN_08808168(param_1,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
        }
      }
    }
  }
  else if (*(char *)(param_1 + 0x81) == '\x02') {
    bVar1 = *(byte *)(param_1 + 0x80);
    if (*(char *)(param_1 + 5) == '\0') {
      if (bVar1 == 0) {
        uVar15 = FUN_08807ed4(param_1 + 0x8c,0x8014);
        FUN_08808168(param_1 + 0x8c,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
      }
      else if (bVar1 < 2) {
        uVar15 = FUN_08807ed4(param_1 + 0x8c,0x8015);
        FUN_08808168(param_1 + 0x8c,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
      }
      else if (bVar1 < 3) {
        uVar15 = FUN_08807ed4(param_1 + 0x8c,0x8025);
        FUN_08808168(param_1 + 0x8c,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
      }
    }
    else if (bVar1 == 0) {
      uVar15 = FUN_08807ed4(param_1 + 0x8c,0x8014);
      FUN_08808168(param_1 + 0x8c,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
    }
    else if (bVar1 < 2) {
      uVar15 = FUN_08807ed4(param_1 + 0x8c,0x8025);
      FUN_08808168(param_1 + 0x8c,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
    }
  }
  else {
    uVar17 = (uint)*(byte *)(param_1 + 0x27);
    if (uVar17 < 6) {
      bVar1 = *(byte *)(param_1 + uVar17 + 0x83);
      if (bVar1 < 0x3f) {
        if (bVar1 < 0x1b) {
          param_1 = param_1 + 0x8c;
          if (0x18 < bVar1) {
            if (bVar1 < 0x1a) {
              uVar15 = FUN_08807ed4(param_1,0x801c);
              FUN_08808168(param_1,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
            }
            else {
              uVar15 = FUN_08807ed4(param_1,0x8010);
              FUN_08808168(param_1,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
            }
          }
        }
        else {
          iVar7 = param_1 + 0x8c;
          if (bVar1 < 0x1d) {
            if (bVar1 < 0x1c) {
              uVar15 = FUN_08807ed4(iVar7,0x801d);
              FUN_08808168(iVar7,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
            }
            else {
              uVar15 = FUN_08807ed4(iVar7,0x8011);
              FUN_08808168(iVar7,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
            }
          }
          else if (0x3c < bVar1) {
            uVar15 = FUN_08807ed4(param_1 + 0x8c,0x801e);
            FUN_08808168(param_1 + 0x8c,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
          }
        }
      }
      else if (bVar1 == 0x4c) {
        uVar15 = FUN_08807ed4(param_1 + 0x8c,0x8087);
        FUN_08808168(param_1 + 0x8c,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
      }
      else if (bVar1 == 0x4b) {
        uVar15 = FUN_08807ed4(param_1 + 0x8c,0x8088);
        FUN_08808168(param_1 + 0x8c,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
      }
      else if (bVar1 == 0x4a) {
        uVar15 = FUN_08807ed4(param_1 + 0x8c,0x8086);
        FUN_08808168(param_1 + 0x8c,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
      }
      else if (bVar1 == 0x41) {
        uVar15 = FUN_08807ed4(param_1 + 0x8c,0x8025);
        FUN_08808168(param_1 + 0x8c,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
      }
    }
    else {
      param_1 = param_1 + 0x8c;
      if (uVar17 == 6) {
        if (DAT_08a3276a == 0x80) {
          uVar15 = FUN_08807ed4(param_1,0x8013);
          FUN_08808168(param_1,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
        }
        else if (DAT_08a3276a == 0x100) {
          uVar15 = FUN_08807ed4(param_1,0x8012);
          FUN_08808168(param_1,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
        }
        else {
          uVar15 = FUN_08807ed4(param_1,0x8026);
          FUN_08808168(param_1,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
        }
      }
      else {
        uVar15 = FUN_08807ed4(param_1,0x801f);
        FUN_08808168(param_1,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
      }
    }
  }
  return;
}


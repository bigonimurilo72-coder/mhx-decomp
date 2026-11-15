// FUN_08825ce8 @ 08825ce8 (size 4344)

void FUN_08825ce8(int param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined4 *puVar18;
  float fVar19;
  
  if ((*(char *)(param_1 + 0x1c) < '\0') && (*(char *)(param_1 + 0x1d) == '\x03')) {
    fVar19 = *(float *)(param_1 + 0x18);
  }
  else {
    uVar17 = 0;
    iVar7 = 0;
    do {
      iVar7 = uVar17 + iVar7;
      iVar11 = ((ushort)(&DAT_089aba64)[iVar7 * 2] & 0xff) * 0xc;
      FUN_08826de8(param_1,(int)(short)(int)(float)(&DAT_089aba5c)[iVar7],
                   (int)(short)(int)(float)(&DAT_089aba60)[iVar7],
                   *(undefined2 *)(&DAT_089ab924 + iVar11),*(undefined2 *)(&DAT_089ab926 + iVar11),
                   (int)*(short *)(&DAT_089ab928 + iVar11),(int)*(short *)(&DAT_089ab92a + iVar11),
                   (&DAT_089ab92c)[iVar11],0xffffffff,
                   *(undefined4 *)(param_1 + (uint)(byte)(&DAT_089ab92d)[iVar11] * 4 + 0xb4),0);
      uVar17 = uVar17 + 1 & 0xff;
      iVar7 = uVar17 * 2;
    } while (uVar17 < 0xe);
    fVar19 = *(float *)(param_1 + 0x18);
  }
  uVar17 = 0;
  iVar7 = 0;
  do {
    iVar7 = uVar17 + iVar7;
    iVar11 = (int)(short)(int)((float)(&DAT_089abda4)[iVar7] + fVar19);
    if (uVar17 < 0xf) {
      uVar2 = (&DAT_089abdac)[iVar7 * 2];
LAB_08825e80:
      uVar8 = uVar2 & 0xff;
    }
    else {
      if (0x14 < uVar17) {
        uVar2 = (&DAT_089abdac)[iVar7 * 2];
        goto LAB_08825e80;
      }
      uVar8 = (uint)*(byte *)(param_1 + uVar17 + 0x1e);
    }
    iVar9 = uVar8 * 0xc;
    uVar15 = *(undefined4 *)(param_1 + (uint)(byte)(&DAT_089abbf1)[iVar9] * 4 + 0xb4);
    if (uVar17 == *(byte *)(param_1 + 0x1e)) {
      FUN_08826de8(param_1,iVar11,(int)(short)(int)(float)(&DAT_089abda8)[iVar7],
                   *(undefined2 *)(&DAT_089abbe8 + iVar9),*(undefined2 *)(&DAT_089abbea + iVar9),
                   (int)*(short *)(&DAT_089abbec + iVar9),(int)*(short *)(&DAT_089abbee + iVar9),
                   (&DAT_089abbf0)[iVar9] + '\x01',*(undefined4 *)(param_1 + 0x24),uVar15,0);
    }
    else {
      FUN_08826de8(param_1,iVar11,(int)(short)(int)(float)(&DAT_089abda8)[iVar7],
                   *(undefined2 *)(&DAT_089abbe8 + iVar9),*(undefined2 *)(&DAT_089abbea + iVar9),
                   (int)*(short *)(&DAT_089abbec + iVar9),(int)*(short *)(&DAT_089abbee + iVar9),
                   (&DAT_089abbf0)[iVar9],*(undefined4 *)(param_1 + 0x24),uVar15,0);
    }
    uVar17 = uVar17 + 1 & 0xff;
    iVar7 = uVar17 * 2;
  } while (uVar17 < 0x17);
  if (*(char *)(param_1 + 0x2b) == '\x01') {
    if (*(char *)(param_1 + 4) == '\0') {
      uVar17 = 0x10;
      iVar7 = 7;
      puVar18 = &DAT_089abeb8;
    }
    else {
      uVar17 = 0xc;
      iVar7 = 5;
      puVar18 = (undefined4 *)0x89abfd8;
    }
    uVar8 = 0;
    if (uVar17 != 0) {
      iVar11 = 0;
      do {
        pfVar10 = (float *)(puVar18 + uVar8 + iVar11);
        uVar5 = (uint)*(byte *)(param_1 + 0x2a);
        uVar12 = *(ushort *)(pfVar10 + 2) & 0xff;
        iVar11 = uVar12 * 0xc;
        uVar15 = *(undefined4 *)(param_1 + 0x24);
        uVar3 = *(undefined2 *)(&DAT_089abbe8 + iVar11);
        uVar4 = *(undefined2 *)(&DAT_089abbea + iVar11);
        iVar9 = (int)*(short *)(&DAT_089abbec + iVar11);
        iVar14 = (int)*(short *)(&DAT_089abbee + iVar11);
        cVar6 = (&DAT_089abbf0)[iVar11];
        uVar16 = *(undefined4 *)(param_1 + (uint)(byte)(&DAT_089abbf1)[iVar11] * 4 + 0xb4);
        if (uVar8 == uVar5) {
          FUN_08826de8(param_1,(int)(short)(int)*pfVar10,(int)(short)(int)pfVar10[1],uVar3,uVar4,
                       iVar9,iVar14,cVar6 + '\x01',uVar15,uVar16,0);
        }
        else if (uVar8 == uVar5 + iVar7) {
          uVar13 = 3;
          if (cVar6 == '\x02') {
            uVar13 = 0;
          }
          FUN_08826de8(param_1,(int)(short)(int)*pfVar10,(int)(short)(int)pfVar10[1],uVar3,uVar4,
                       iVar9,iVar14,uVar13,uVar15,uVar16,0);
        }
        else if (uVar12 == 0x1c) {
          FUN_08826de8(param_1,(int)(short)(int)((float)(&DAT_089abda4)
                                                        [(uint)*(byte *)(param_1 + 0x1e) * 3] - 1.0)
                       ,(int)(short)(int)((float)(&DAT_089abda8)
                                                 [(uint)*(byte *)(param_1 + 0x1e) * 3] - 1.0),uVar3,
                       uVar4,iVar9,iVar14,cVar6,uVar15,uVar16,0);
        }
        else if (uVar12 == 0x1d) {
          FUN_08826de8(param_1,(int)(short)(int)(float)puVar18[uVar5 * 3],
                       (int)(short)(int)(float)(puVar18 + uVar5 * 3)[1],uVar3,uVar4,iVar9,iVar14,
                       cVar6,uVar15,uVar16,0);
        }
        else {
          FUN_08826de8(param_1,(int)(short)(int)*pfVar10,(int)(short)(int)pfVar10[1],uVar3,uVar4,
                       iVar9,iVar14,cVar6,uVar15,uVar16,0);
        }
        uVar8 = uVar8 + 1 & 0xff;
        iVar11 = uVar8 * 2;
      } while (uVar8 < uVar17);
      cVar6 = *(char *)(param_1 + 0x1c);
      goto LAB_088264b4;
    }
  }
  else {
    if (*(char *)(param_1 + 0x2b) != '\x02') {
      cVar6 = *(char *)(param_1 + 0x1c);
      goto LAB_088264b4;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar17 = 8;
      iVar7 = 3;
      puVar18 = &DAT_089abf78;
    }
    else {
      uVar17 = 6;
      iVar7 = 2;
      puVar18 = (undefined4 *)0x89ac068;
    }
    uVar8 = 0;
    if (uVar17 != 0) {
      iVar11 = 0;
      do {
        pfVar10 = (float *)(puVar18 + uVar8 + iVar11);
        uVar5 = (uint)*(byte *)(param_1 + 0x2a);
        uVar12 = *(ushort *)(pfVar10 + 2) & 0xff;
        iVar11 = uVar12 * 0xc;
        uVar16 = *(undefined4 *)(param_1 + 0x24);
        uVar3 = *(undefined2 *)(&DAT_089abbe8 + iVar11);
        uVar4 = *(undefined2 *)(&DAT_089abbea + iVar11);
        iVar9 = (int)*(short *)(&DAT_089abbec + iVar11);
        iVar14 = (int)*(short *)(&DAT_089abbee + iVar11);
        cVar6 = (&DAT_089abbf0)[iVar11];
        uVar15 = *(undefined4 *)(param_1 + (uint)(byte)(&DAT_089abbf1)[iVar11] * 4 + 0xb4);
        if (uVar8 == uVar5) {
          FUN_08826de8(param_1,(int)(short)(int)*pfVar10,(int)(short)(int)pfVar10[1],uVar3,uVar4,
                       iVar9,iVar14,cVar6 + '\x01',uVar16,uVar15,0);
        }
        else if (uVar8 == uVar5 + iVar7) {
          uVar13 = 3;
          if (cVar6 == '\x02') {
            uVar13 = 0;
          }
          FUN_08826de8(param_1,(int)(short)(int)*pfVar10,(int)(short)(int)pfVar10[1],uVar3,uVar4,
                       iVar9,iVar14,uVar13,uVar16,uVar15,0);
        }
        else if (uVar12 == 0x1c) {
          FUN_08826de8(param_1,(int)(short)(int)((float)(&DAT_089abda4)
                                                        [(uint)*(byte *)(param_1 + 0x1e) * 3] - 1.0)
                       ,(int)(short)(int)((float)(&DAT_089abda8)
                                                 [(uint)*(byte *)(param_1 + 0x1e) * 3] - 1.0),uVar3,
                       uVar4,iVar9,iVar14,cVar6,uVar16,uVar15,0);
        }
        else if (uVar12 == 0x1d) {
          FUN_08826de8(param_1,(int)(short)(int)(float)puVar18[uVar5 * 3],
                       (int)(short)(int)(float)(puVar18 + uVar5 * 3)[1],uVar3,uVar4,iVar9,iVar14,
                       cVar6,uVar16,uVar15,0);
        }
        else {
          FUN_08826de8(param_1,(int)(short)(int)*pfVar10,(int)(short)(int)pfVar10[1],uVar3,uVar4,
                       iVar9,iVar14,cVar6,uVar16,uVar15,0);
        }
        uVar8 = uVar8 + 1 & 0xff;
        iVar11 = uVar8 * 2;
      } while (uVar8 < uVar17);
    }
  }
  cVar6 = *(char *)(param_1 + 0x1c);
LAB_088264b4:
  if (cVar6 < '\0') {
    if (*(char *)(param_1 + 0x1d) == '\x03') {
      FUN_088255a0(param_1);
      return;
    }
    cVar6 = *(char *)(param_1 + 0x2c);
  }
  else {
    cVar6 = *(char *)(param_1 + 0x2c);
  }
  if (cVar6 == '\0') {
    uVar15 = FUN_08807ed4(param_1 + 0x34,0x801b);
    FUN_08808168(param_1 + 0x34,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
  }
  else if (*(char *)(param_1 + 0x2b) == '\x01') {
    bVar1 = *(byte *)(param_1 + 0x2a);
    if (*(char *)(param_1 + 4) == '\0') {
      param_1 = param_1 + 0x34;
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
      param_1 = param_1 + 0x34;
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
  else if (*(char *)(param_1 + 0x2b) == '\x02') {
    bVar1 = *(byte *)(param_1 + 0x2a);
    if (*(char *)(param_1 + 4) == '\0') {
      if (bVar1 == 0) {
        uVar15 = FUN_08807ed4(param_1 + 0x34,0x8014);
        FUN_08808168(param_1 + 0x34,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
      }
      else if (bVar1 < 2) {
        uVar15 = FUN_08807ed4(param_1 + 0x34,0x8015);
        FUN_08808168(param_1 + 0x34,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
      }
      else if (bVar1 < 3) {
        uVar15 = FUN_08807ed4(param_1 + 0x34,0x8025);
        FUN_08808168(param_1 + 0x34,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
      }
    }
    else if (bVar1 == 0) {
      uVar15 = FUN_08807ed4(param_1 + 0x34,0x8014);
      FUN_08808168(param_1 + 0x34,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
    }
    else if (bVar1 < 2) {
      uVar15 = FUN_08807ed4(param_1 + 0x34,0x8025);
      FUN_08808168(param_1 + 0x34,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
    }
  }
  else {
    uVar17 = (uint)*(byte *)(param_1 + 0x1e);
    if (uVar17 < 6) {
      switch(*(undefined1 *)(param_1 + uVar17 + 0x2d)) {
      case 9:
        uVar15 = FUN_08807ed4(param_1 + 0x34,0x801c);
        FUN_08808168(param_1 + 0x34,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
        break;
      case 10:
        uVar15 = FUN_08807ed4(param_1 + 0x34,0x8010);
        FUN_08808168(param_1 + 0x34,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
        break;
      case 0xb:
        uVar15 = FUN_08807ed4(param_1 + 0x34,0x801d);
        FUN_08808168(param_1 + 0x34,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
        break;
      case 0xc:
        uVar15 = FUN_08807ed4(param_1 + 0x34,0x8011);
        FUN_08808168(param_1 + 0x34,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
        break;
      case 0xd:
      case 0xe:
        uVar15 = FUN_08807ed4(param_1 + 0x34,0x801e);
        FUN_08808168(param_1 + 0x34,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
        break;
      case 0xf:
        uVar15 = FUN_08807ed4(param_1 + 0x34,0x8025);
        FUN_08808168(param_1 + 0x34,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
        break;
      case 0x1f:
        uVar15 = FUN_08807ed4(param_1 + 0x34,0x8086);
        FUN_08808168(param_1 + 0x34,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
        break;
      case 0x20:
        uVar15 = FUN_08807ed4(param_1 + 0x34,0x8088);
        FUN_08808168(param_1 + 0x34,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1e:
        break;
      case 0x21:
        uVar15 = FUN_08807ed4(param_1 + 0x34,0x8087);
        FUN_08808168(param_1 + 0x34,0x10,0xd7,0,uVar15,0xff,0xfff7,0x10,0x10);
      }
    }
    else {
      param_1 = param_1 + 0x34;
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


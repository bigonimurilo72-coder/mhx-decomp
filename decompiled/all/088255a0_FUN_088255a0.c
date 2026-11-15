// FUN_088255a0 @ 088255a0 (size 1860)

void FUN_088255a0(int param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint unaff_s5;
  float fVar9;
  float fVar10;
  
  if ((*(char *)(param_1 + 0x1c) < '\x01') || (*(char *)(param_1 + 0x1d) == '\x03')) {
    uVar8 = 0;
    unaff_s5 = 0xffffffff;
    bVar2 = true;
    do {
      fVar10 = *(float *)(param_1 + 0x10);
      if (!bVar2) {
        fVar10 = -fVar10;
      }
      iVar4 = ((ushort)(&DAT_089aba64)[uVar8 * 6] & 0xff) * 0xc;
      FUN_08826de8(param_1,(int)(short)(int)((float)(&DAT_089aba5c)[uVar8 * 3] + fVar10),
                   (int)(short)(int)(float)(&DAT_089aba60)[uVar8 * 3],
                   *(undefined2 *)(&DAT_089ab924 + iVar4),*(undefined2 *)(&DAT_089ab926 + iVar4),
                   (int)*(short *)(&DAT_089ab928 + iVar4),(int)*(short *)(&DAT_089ab92a + iVar4),
                   (&DAT_089ab92c)[iVar4],0xffffffff,
                   *(undefined4 *)(param_1 + (uint)(byte)(&DAT_089ab92d)[iVar4] * 4 + 0xb4),0);
      uVar8 = uVar8 + 1 & 0xff;
      bVar2 = uVar8 < 5;
    } while (uVar8 < 0xe);
  }
  uVar8 = 0;
  iVar4 = 0;
  do {
    iVar4 = uVar8 + iVar4;
    pfVar5 = (float *)(&DAT_089abb04 + iVar4);
    fVar10 = *(float *)(param_1 + 0xc);
    uVar7 = (ushort)(&DAT_089abb0c)[iVar4 * 2] & 0xff;
    if (uVar8 == *(byte *)(param_1 + 0x1e)) {
      iVar6 = uVar7 * 0xc;
      FUN_08826de8(param_1,(int)(short)(int)(*pfVar5 + fVar10),
                   (int)(short)(int)(float)(&DAT_089abb08)[iVar4],
                   *(undefined2 *)(&DAT_089ab924 + iVar6),*(undefined2 *)(&DAT_089ab926 + iVar6),
                   (int)*(short *)(&DAT_089ab928 + iVar6),(int)*(short *)(&DAT_089ab92a + iVar6),
                   (&DAT_089ab92c)[iVar6] + '\x01',*(undefined4 *)(param_1 + 0x20),
                   *(undefined4 *)(param_1 + (uint)(byte)(&DAT_089ab92d)[iVar6] * 4 + 0xb4),0);
    }
    else if (uVar7 == 8) {
      if (uVar8 == 8) {
        bVar1 = *(byte *)(param_1 + 0x28);
LAB_088257cc:
        unaff_s5 = (uint)bVar1;
        fVar9 = *pfVar5;
      }
      else {
        if (uVar8 == 9) {
          bVar1 = *(byte *)(param_1 + 0x29);
          goto LAB_088257cc;
        }
        fVar9 = *pfVar5;
      }
      FUN_08826de8(param_1,(int)(short)(int)(fVar9 + fVar10),
                   (int)(short)(int)(float)(&DAT_089abb08)[iVar4],uRam089ab984,uRam089ab986,
                   (int)(unaff_s5 * 0x90000) >> 0x10,(int)sRam089ab98a,uRam089ab98c,
                   *(undefined4 *)(param_1 + 0x20),
                   *(undefined4 *)(param_1 + (uint)bRam089ab98d * 4 + 0xb4),0);
    }
    else if (uVar7 == 0x12) {
      if (*(char *)(param_1 + 0x1d) == '\x01') {
        FUN_08826de8(param_1,(int)(short)(int)(*pfVar5 + (float)*(byte *)(param_1 + 0x1f) * 96.0 +
                                              fVar10),(int)(short)(int)(float)(&DAT_089abb08)[iVar4]
                     ,uRam089ab9fc,uRam089ab9fe,(int)sRam089aba00,(int)sRam089aba02,uRam089aba04,
                     *(undefined4 *)(param_1 + 0x20),
                     *(undefined4 *)(param_1 + (uint)bRam089aba05 * 4 + 0xb4),uRam089aba06);
      }
    }
    else {
      iVar6 = uVar7 * 0xc;
      FUN_08826de8(param_1,(int)(short)(int)(*pfVar5 + fVar10),
                   (int)(short)(int)(float)(&DAT_089abb08)[iVar4],
                   *(undefined2 *)(&DAT_089ab924 + iVar6),*(undefined2 *)(&DAT_089ab926 + iVar6),
                   (int)*(short *)(&DAT_089ab928 + iVar6),(int)*(short *)(&DAT_089ab92a + iVar6),
                   (&DAT_089ab92c)[iVar6],*(undefined4 *)(param_1 + 0x20),
                   *(undefined4 *)(param_1 + (uint)(byte)(&DAT_089ab92d)[iVar6] * 4 + 0xb4),0);
    }
    uVar8 = uVar8 + 1 & 0xff;
    iVar4 = uVar8 * 2;
    if (0x12 < uVar8) {
      if (*(char *)(param_1 + 0x1c) < '\x01') {
        bVar1 = *(byte *)(param_1 + 0x33);
      }
      else {
        if (*(char *)(param_1 + 0x1d) != '\x03') {
          FUN_08825ce8(param_1);
          return;
        }
        bVar1 = *(byte *)(param_1 + 0x33);
      }
      fVar10 = *(float *)(param_1 + 0x14);
      if (bVar1 < 7) {
        param_1 = param_1 + 0x34;
        switch(bVar1) {
        case 0:
          uVar3 = FUN_08807ed4(param_1,0x8027);
          FUN_08808168(param_1,(int)(fVar10 + 16.0),0xd7,0,uVar3,0xff,0xfff7,0x10,0x10);
          break;
        case 1:
          uVar3 = FUN_08807ed4(param_1,0x800e);
          FUN_08808168(param_1,(int)(fVar10 + 16.0),0xd7,0,uVar3,0xff,0xfff7,0x10,0x10);
          break;
        case 2:
          uVar3 = FUN_08807ed4(param_1,0x800f);
          FUN_08808168(param_1,0x10,0xd7,0,uVar3,0xff,0xfff7,0x10,0x10);
          break;
        case 3:
          uVar3 = FUN_08807ed4(param_1,0x801a);
          FUN_08808168(param_1,(int)(fVar10 + 16.0),0xd7,0,uVar3,0xff,0xfff7,0x10,0x10);
          break;
        case 4:
          uVar3 = FUN_08807ed4(param_1,0x8018);
          FUN_08808168(param_1,(int)(fVar10 + 16.0),0xd7,0,uVar3,0xff,0xfff7,0x10,0x10);
          break;
        case 5:
          uVar3 = FUN_08807ed4(param_1,0x8019);
          FUN_08808168(param_1,(int)(fVar10 + 16.0),0xd7,0,uVar3,0xff,0xfff7,0x10,0x10);
          break;
        case 6:
          uVar3 = FUN_08807ed4(param_1,0x8003);
          FUN_08808168(param_1,(int)(fVar10 + 16.0),0xd7,0,uVar3,0xff,0xfff7,0x10,0x10);
          uVar3 = FUN_08807ed4(param_1,0x8000);
          FUN_08808168(param_1,(int)(fVar10 + 48.0),0xeb,0,uVar3,0xff,0xfff7,0x10,0x10);
          uVar3 = FUN_08807ed4(param_1,0x8001);
          FUN_08808168(param_1,(int)(fVar10 + 144.0),0xeb,0,uVar3,0xff,0xfff7,0x10,0x10);
        }
      }
      return;
    }
  } while( true );
}


// FUN_0882d518 @ 0882d518 (size 2176)

void FUN_0882d518(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  uint unaff_s3;
  float fVar10;
  
  uVar9 = 0;
  iVar6 = 0;
  do {
    iVar6 = uVar9 + iVar6;
    pfVar7 = (float *)(&DAT_089ad5d4 + iVar6);
    uVar8 = (ushort)(&DAT_089ad5dc)[iVar6 * 2] & 0xff;
    if (uVar9 == *(byte *)(param_1 + 0x27)) {
      iVar3 = uVar8 * 10;
      FUN_0882eddc(param_1,(int)(short)(int)(*pfVar7 + *(float *)(param_1 + 0x18)),
                   (int)(short)(int)(float)(&DAT_089ad5d8)[iVar6],
                   *(undefined2 *)(&DAT_089acc46 + iVar3),*(undefined2 *)(&DAT_089acc48 + iVar3),
                   (int)*(short *)(&DAT_089acc4a + iVar3),(int)*(short *)(&DAT_089acc4c + iVar3),
                   (&DAT_089acc4e)[iVar3] + '\x01',*(undefined4 *)(param_1 + 0x34),
                   *(undefined4 *)(param_1 + (uint)(byte)(&DAT_089acc4f)[iVar3] * 4 + 0x10c));
    }
    else if (uVar8 == 5) {
      if (uVar9 == 9) {
        bVar1 = *(byte *)(param_1 + 0x7a);
LAB_0882d660:
        unaff_s3 = (uint)bVar1;
        fVar10 = *pfVar7;
      }
      else {
        if (uVar9 == 10) {
          bVar1 = *(byte *)(param_1 + 0x7b);
          goto LAB_0882d660;
        }
        fVar10 = *pfVar7;
      }
      FUN_0882eddc(param_1,(int)(short)(int)(fVar10 + *(float *)(param_1 + 0x18)),
                   (int)(short)(int)(float)(&DAT_089ad5d8)[iVar6],uRam089acc78,uRam089acc7a,
                   (int)(unaff_s3 * 0x90000) >> 0x10,(int)sRam089acc7e,uRam089acc80,
                   *(undefined4 *)(param_1 + 0x34),
                   *(undefined4 *)(param_1 + (uint)bRam089acc81 * 4 + 0x10c));
    }
    else if (uVar8 == 0x31) {
      if ((*(char *)(param_1 + 0x26) == '\x01') || (*(char *)(param_1 + 0x26) == '\x02')) {
        FUN_0882eddc(param_1,(int)(short)(int)((*pfVar7 + (float)*(byte *)(param_1 + 0x28) * 96.0) -
                                              *(float *)(param_1 + 0x18)),
                     (int)(short)(int)(float)(&DAT_089ad5d8)[iVar6],uRam089ace30,uRam089ace32,
                     (int)sRam089ace34,(int)sRam089ace36,uRam089ace38,
                     *(undefined4 *)(param_1 + 0x34),
                     *(undefined4 *)(param_1 + (uint)bRam089ace39 * 4 + 0x10c));
      }
    }
    else {
      iVar3 = uVar8 * 10;
      FUN_0882eddc(param_1,(int)(short)(int)(*pfVar7 + *(float *)(param_1 + 0x18)),
                   (int)(short)(int)(float)(&DAT_089ad5d8)[iVar6],
                   *(undefined2 *)(&DAT_089acc46 + iVar3),*(undefined2 *)(&DAT_089acc48 + iVar3),
                   (int)*(short *)(&DAT_089acc4a + iVar3),(int)*(short *)(&DAT_089acc4c + iVar3),
                   (&DAT_089acc4e)[iVar3],*(undefined4 *)(param_1 + 0x34),
                   *(undefined4 *)(param_1 + (uint)(byte)(&DAT_089acc4f)[iVar3] * 4 + 0x10c));
    }
    uVar9 = uVar9 + 1 & 0xff;
    iVar6 = uVar9 * 2;
    if (0x14 < uVar9) {
      if ((*(char *)(param_1 + 0x24) < '\0') && (*(char *)(param_1 + 0x25) == '\x02')) {
        FUN_0882d0e8(param_1);
      }
      else {
        if (*(char *)(param_1 + 0x24) < '\x01') {
          cVar2 = *(char *)(param_1 + 0x26);
        }
        else {
          if (*(char *)(param_1 + 0x25) == '\x02') {
            FUN_0882dd9c(param_1);
            return;
          }
          cVar2 = *(char *)(param_1 + 0x26);
        }
        if (cVar2 == '\x01') {
          fVar10 = *(float *)(param_1 + 0x20);
          iVar6 = param_1 + 0x8c;
          uVar4 = FUN_08807ed4(iVar6,0x8002);
          FUN_08808168(iVar6,(int)(fVar10 + 16.0),0xd7,0,uVar4,0xff,0xfff7,0x10,0x10);
          fVar10 = *(float *)(param_1 + 0x20);
          uVar4 = FUN_08807ed4(iVar6,0x8000);
          FUN_08808168(iVar6,(int)(fVar10 + 48.0),0xeb,0,uVar4,0xff,0xfff7,0x10,0x10);
          fVar10 = *(float *)(param_1 + 0x20);
          uVar4 = FUN_08807ed4(iVar6,0x8001);
          FUN_08808168(iVar6,(int)(fVar10 + 144.0),0xeb,0,uVar4,0xff,0xfff7,0x10,0x10);
          uVar5 = *(undefined1 *)(param_1 + 0x27);
        }
        else if (cVar2 == '\x02') {
          fVar10 = *(float *)(param_1 + 0x20);
          iVar6 = param_1 + 0x8c;
          uVar4 = FUN_08807ed4(iVar6,0x8003);
          FUN_08808168(iVar6,(int)(fVar10 + 16.0),0xd7,0,uVar4,0xff,0xfff7,0x10,0x10);
          fVar10 = *(float *)(param_1 + 0x20);
          uVar4 = FUN_08807ed4(iVar6,0x8000);
          FUN_08808168(iVar6,(int)(fVar10 + 48.0),0xeb,0,uVar4,0xff,0xfff7,0x10,0x10);
          fVar10 = *(float *)(param_1 + 0x20);
          uVar4 = FUN_08807ed4(iVar6,0x8001);
          FUN_08808168(iVar6,(int)(fVar10 + 144.0),0xeb,0,uVar4,0xff,0xfff7,0x10,0x10);
          uVar5 = *(undefined1 *)(param_1 + 0x27);
        }
        else {
          uVar5 = *(undefined1 *)(param_1 + 0x27);
        }
        switch(uVar5) {
        case 0:
          if (*(char *)(param_1 + 0x26) == '\0') {
            fVar10 = *(float *)(param_1 + 0x20);
            uVar4 = FUN_08807ed4(param_1 + 0x8c,0x8016);
            FUN_08808168(param_1 + 0x8c,(int)(fVar10 + 16.0),0xd7,0,uVar4,0xff,0xfff7,0x10,0x10);
          }
          break;
        case 1:
          if (*(char *)(param_1 + 0x26) == '\0') {
            fVar10 = *(float *)(param_1 + 0x20);
            uVar4 = FUN_08807ed4(param_1 + 0x8c,0x8017);
            FUN_08808168(param_1 + 0x8c,(int)(fVar10 + 16.0),0xd7,0,uVar4,0xff,0xfff7,0x10,0x10);
          }
          break;
        case 2:
          fVar10 = *(float *)(param_1 + 0x20);
          uVar4 = FUN_08807ed4(param_1 + 0x8c,0x800e);
          FUN_08808168(param_1 + 0x8c,(int)(fVar10 + 16.0),0xd7,0,uVar4,0xff,0xfff7,0x10,0x10);
          break;
        case 3:
          fVar10 = *(float *)(param_1 + 0x20);
          uVar4 = FUN_08807ed4(param_1 + 0x8c,0x800f);
          FUN_08808168(param_1 + 0x8c,(int)(fVar10 + 16.0),0xd7,0,uVar4,0xff,0xfff7,0x10,0x10);
          break;
        case 4:
          fVar10 = *(float *)(param_1 + 0x20);
          uVar4 = FUN_08807ed4(param_1 + 0x8c,0x801a);
          FUN_08808168(param_1 + 0x8c,(int)(fVar10 + 16.0),0xd7,0,uVar4,0xff,0xfff7,0x10,0x10);
          break;
        case 5:
          fVar10 = *(float *)(param_1 + 0x20);
          uVar4 = FUN_08807ed4(param_1 + 0x8c,0x8018);
          FUN_08808168(param_1 + 0x8c,(int)(fVar10 + 16.0),0xd7,0,uVar4,0xff,0xfff7,0x10,0x10);
          break;
        case 6:
          fVar10 = *(float *)(param_1 + 0x20);
          uVar4 = FUN_08807ed4(param_1 + 0x8c,0x8019);
          FUN_08808168(param_1 + 0x8c,(int)(fVar10 + 16.0),0xd7,0,uVar4,0xff,0xfff7,0x10,0x10);
        }
      }
      return;
    }
  } while( true );
}


// FUN_088241d0 @ 088241d0 (size 1736)

void FUN_088241d0(char *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  uint unaff_s4;
  float fVar10;
  
  if (*param_1 != '\0') {
    puVar2 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,0x38);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0xc6000000;
      puVar2[1] = 0xc9000100;
      puVar2[2] = 0x22000001;
      puVar2[3] = 0xdbff0003;
      puVar2[4] = 0x21000001;
      puVar2[5] = 0xdf000032;
      puVar2[6] = 0x27000000;
      puVar2[7] = 0x23000001;
      puVar2[8] = 0xde000007;
      puVar2[9] = 0xe7000000;
      puVar2[10] = 0x24000000;
      puVar2[0xb] = 0x1f000000;
      FUN_0895cf00(&DAT_08a32218,puVar2,puVar2 + 0xc,0x14);
    }
    fVar10 = *(float *)(param_1 + 8);
    uVar8 = 0;
    iVar4 = 0;
    do {
      iVar4 = uVar8 + iVar4;
      pfVar5 = (float *)(&DAT_089ab7ec + iVar4);
      uVar7 = (ushort)(&DAT_089ab7f4)[iVar4 * 2] & 0xff;
      if (uVar7 == 9) {
        if (uVar8 == 0xc) {
          bVar1 = param_1[0x28];
LAB_088243c4:
          unaff_s4 = (uint)bVar1;
        }
        else if (uVar8 == 0xd) {
          bVar1 = param_1[0x29];
          goto LAB_088243c4;
        }
        FUN_08826de8(param_1,(int)(short)(int)(*pfVar5 + fVar10),
                     (int)(short)(int)(float)(&DAT_089ab7f0)[iVar4],uRam089ab75c,uRam089ab75e,
                     (int)(unaff_s4 * 0x90000) >> 0x10,(int)sRam089ab762,uRam089ab764,0xffffffff,
                     *(undefined4 *)(param_1 + (uint)bRam089ab765 * 4 + 0xb4),uRam089ab766);
      }
      else if (uVar8 == (byte)param_1[0x1e] + 6) {
        iVar6 = uVar7 * 0xc;
        FUN_08826de8(param_1,(int)(short)(int)(*pfVar5 + fVar10),
                     (int)(short)(int)(float)(&DAT_089ab7f0)[iVar4],
                     *(undefined2 *)(&DAT_089ab6f0 + iVar6),*(undefined2 *)(&DAT_089ab6f2 + iVar6),
                     (int)*(short *)(&DAT_089ab6f4 + iVar6),(int)*(short *)(&DAT_089ab6f6 + iVar6),
                     (&DAT_089ab6f8)[iVar6] + '\x01',0xffffffff,
                     *(undefined4 *)(param_1 + (uint)(byte)(&DAT_089ab6f9)[iVar6] * 4 + 0xb4),
                     (&DAT_089ab6fa)[iVar6]);
      }
      else if (uVar7 == 0x14) {
        if (param_1[0x1d] == '\x02') {
          FUN_08826de8(param_1,(int)(short)(int)(*pfVar5 + (float)(byte)param_1[0x1f] * 96.0 +
                                                fVar10),
                       (int)(short)(int)(float)(&DAT_089ab7f0)[iVar4],uRam089ab7e0,uRam089ab7e2,
                       (int)sRam089ab7e4,(int)sRam089ab7e6,uRam089ab7e8,0xffffffff,
                       *(undefined4 *)(param_1 + (uint)bRam089ab7e9 * 4 + 0xb4),uRam089ab7ea);
        }
      }
      else {
        iVar6 = uVar7 * 0xc;
        if ((uVar7 == 0x10) || (uVar7 == 0x11)) {
          fVar10 = 0.0;
        }
        if (uVar7 == 0x12) {
          fVar10 = *(float *)(param_1 + 0x14);
        }
        else if (uVar7 == 0x13) {
          fVar10 = *(float *)(param_1 + 0x14);
        }
        FUN_08826de8(param_1,(int)(short)(int)(*pfVar5 + fVar10),
                     (int)(short)(int)(float)(&DAT_089ab7f0)[iVar4],
                     *(undefined2 *)(&DAT_089ab6f0 + iVar6),*(undefined2 *)(&DAT_089ab6f2 + iVar6),
                     (int)*(short *)(&DAT_089ab6f4 + iVar6),(int)*(short *)(&DAT_089ab6f6 + iVar6),
                     (&DAT_089ab6f8)[iVar6],0xffffffff,
                     *(undefined4 *)(param_1 + (uint)(byte)(&DAT_089ab6f9)[iVar6] * 4 + 0xb4),
                     (&DAT_089ab6fa)[iVar6]);
      }
      uVar8 = uVar8 + 1 & 0xff;
      iVar4 = uVar8 * 2;
    } while (uVar8 < 0x1a);
    bVar1 = param_1[0x33];
    if (bVar1 < 5) {
      pcVar9 = param_1 + 0x34;
      iVar4 = (int)(*(float *)(param_1 + 0x14) + 16.0);
      if (bVar1 == 1) {
        uVar3 = FUN_08807ed4(pcVar9,0x8023);
        FUN_08808168(pcVar9,iVar4,0xd7,0,uVar3,0xff,0xfff7,0x10,0x10);
      }
      else if (bVar1 == 2) {
        uVar3 = FUN_08807ed4(pcVar9,0x8018);
        FUN_08808168(pcVar9,iVar4,0xd7,0,uVar3,0xff,0xfff7,0x10,0x10);
      }
      else if (bVar1 == 3) {
        uVar3 = FUN_08807ed4(pcVar9,0x8019);
        FUN_08808168(pcVar9,iVar4,0xd7,0,uVar3,0xff,0xfff7,0x10,0x10);
      }
      else if (bVar1 == 4) {
        uVar3 = FUN_08807ed4(pcVar9,0x8024);
        FUN_08808168(pcVar9,iVar4,0xd7,0,uVar3,0xff,0xfff7,0x10,0x10);
        fVar10 = *(float *)(param_1 + 0x14);
        uVar3 = FUN_08807ed4(pcVar9,0x8021);
        FUN_08808168(pcVar9,(int)(fVar10 + 48.0),0xeb,0,uVar3,0xff,0xfff7,0x10,0x10);
        fVar10 = *(float *)(param_1 + 0x14);
        uVar3 = FUN_08807ed4(pcVar9,0x8022);
        FUN_08808168(pcVar9,(int)(fVar10 + 144.0),0xeb,0,uVar3,0xff,0xfff7,0x10,0x10);
      }
      else {
        uVar3 = FUN_08807ed4(pcVar9,0x800e);
        FUN_08808168(pcVar9,iVar4,0xd7,0,uVar3,0xff,0xfff7,0x10,0x10);
      }
    }
  }
  return;
}


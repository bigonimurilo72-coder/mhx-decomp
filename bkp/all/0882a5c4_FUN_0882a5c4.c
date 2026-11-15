// FUN_0882a5c4 @ 0882a5c4 (size 1020)

void FUN_0882a5c4(char *param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  ushort uVar13;
  uint uVar14;
  ushort uVar15;
  float fVar16;
  int aiStack_40 [8];
  
  if (*param_1 != '\0') {
    puVar5 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,0x38);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0xc6000000;
      puVar5[1] = 0xc9000100;
      puVar5[2] = 0x22000001;
      puVar5[3] = 0xdbff0003;
      puVar5[4] = 0x21000001;
      puVar5[5] = 0xdf000032;
      puVar5[6] = 0x27000000;
      puVar5[7] = 0x23000001;
      puVar5[8] = 0xde000007;
      puVar5[9] = 0xe7000000;
      puVar5[10] = 0x24000000;
      puVar5[0xb] = 0x1f000000;
      FUN_0895cf00(&DAT_08a32218,puVar5,puVar5 + 0xc,0x14);
    }
    if (((param_1[0x26] == '\x04') && (1 < (byte)param_1[1])) && ((byte)param_1[1] < 7)) {
      FUN_0881e088(&DAT_08a32378);
      return;
    }
    uVar13 = 0;
    do {
      uVar15 = 0;
      do {
        FUN_0882eddc(param_1,(int)(short)(DAT_089acc40 * uVar15),(int)(short)(DAT_089acc42 * uVar13)
                     ,DAT_089acc3c,DAT_089acc3e,(int)DAT_089acc40,(int)DAT_089acc42,DAT_089acc44,
                     *(undefined4 *)(param_1 + 0x3c),
                     *(undefined4 *)(param_1 + (uint)DAT_089acc45 * 4 + 0x10c));
        uVar15 = uVar15 + 1 & 0xff;
      } while (uVar15 < 6);
      uVar13 = uVar13 + 1 & 0xff;
    } while (uVar13 < 4);
    uVar14 = 0;
    iVar6 = 0;
    do {
      iVar6 = uVar14 + iVar6;
      iVar4 = ((ushort)(&DAT_089ad180)[iVar6 * 2] & 0xff) * 10;
      uVar2 = *(undefined2 *)(&DAT_089acb88 + iVar4);
      uVar3 = *(undefined2 *)(&DAT_089acb8a + iVar4);
      uVar1 = (&DAT_089acb90)[iVar4];
      iVar7 = (int)(short)(int)(float)(&DAT_089ad17c)[iVar6];
      iVar10 = (int)*(short *)(&DAT_089acb8c + iVar4);
      iVar11 = (int)*(short *)(&DAT_089acb8e + iVar4);
      uVar12 = *(undefined4 *)(param_1 + (uint)(byte)(&DAT_089acb91)[iVar4] * 4 + 0x10c);
      if (((ushort)(&DAT_089ad180)[iVar6 * 2] & 0xff) < 9) {
        FUN_0882eddc(param_1,(int)(short)(int)((float)(&DAT_089ad178)[iVar6] +
                                              *(float *)(param_1 + 8)),iVar7,uVar2,uVar3,iVar10,
                     iVar11,uVar1,0xffffffff,uVar12);
      }
      else {
        fVar16 = (float)(&DAT_089ad178)[iVar6] - *(float *)(param_1 + 8);
        if (uVar14 < 0xf) {
          FUN_0882eddc(param_1,(int)(short)(int)fVar16,iVar7,uVar2,uVar3,iVar10,iVar11,uVar1,
                       0xffffffff,uVar12);
        }
        else {
          FUN_0882eddc(param_1,(int)(short)(int)(fVar16 + *(float *)(param_1 + 0xc)),iVar7,uVar2,
                       uVar3,iVar10,iVar11,uVar1,0xffffffff,uVar12);
        }
      }
      uVar14 = uVar14 + 1 & 0xff;
      iVar6 = uVar14 * 2;
    } while (uVar14 < 0x12);
    FUN_0898c5f4(aiStack_40,&DAT_089ada30,0x20);
    uVar14 = (uint)(byte)param_1[0x25];
    iVar6 = (int)*(short *)((int)aiStack_40 + (uVar14 * 4 + 1) * 2);
    param_1 = param_1 + (short)aiStack_40[uVar14 * 2];
    pcVar9 = (code *)aiStack_40[uVar14 * 2 + 1];
    if (iVar6 != 0) {
      psVar8 = (short *)(*(int *)(param_1 + (int)pcVar9) + iVar6 * 8);
      param_1 = param_1 + *psVar8;
      pcVar9 = *(code **)(psVar8 + 2);
    }
    (*pcVar9)(param_1);
  }
  return;
}


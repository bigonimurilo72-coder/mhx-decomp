// FUN_0882d0e8 @ 0882d0e8 (size 1072)

void FUN_0882d0e8(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  float fVar13;
  
  uVar12 = 0;
  if ((uint)*(byte *)(param_1 + 0x76) * 3 != 0) {
    iVar6 = 0;
    do {
      iVar6 = uVar12 + iVar6;
      iVar4 = ((ushort)(&DAT_089ad4d4)[iVar6 * 2] & 0xff) * 10;
      uVar2 = *(undefined2 *)(&DAT_089acc46 + iVar4);
      uVar3 = *(undefined2 *)(&DAT_089acc48 + iVar4);
      cVar1 = (&DAT_089acc4e)[iVar4];
      uVar11 = *(undefined4 *)(param_1 + 0x30);
      iVar9 = (int)(short)(int)(float)(&DAT_089ad4d0)[iVar6];
      iVar7 = (int)(short)(int)((float)(&DAT_089ad4cc)[iVar6] + *(float *)(param_1 + 0x14));
      iVar10 = (int)*(short *)(&DAT_089acc4c + iVar4);
      uVar5 = *(undefined4 *)(param_1 + (uint)(byte)(&DAT_089acc4f)[iVar4] * 4 + 0x10c);
      if (uVar12 == (uint)*(byte *)(param_1 + 0x27) * 3) {
        FUN_0882eddc(param_1,iVar7,iVar9,uVar2,uVar3,(int)*(short *)(&DAT_089acc4a + iVar4),iVar10,
                     cVar1 + '\x01',uVar11,uVar5);
        uVar8 = (uint)*(byte *)(param_1 + 0x76) * 3;
      }
      else if ((ushort)(&DAT_089ad4d4)[iVar6 * 2] == 8) {
        FUN_0882eddc(param_1,iVar7,iVar9,uVar2,uVar3,
                     (*(char *)(param_1 + uVar12 / 3 + 0x72) + 1) * 0x20000 >> 0x10,iVar10,cVar1,
                     uVar11,uVar5);
        uVar8 = (uint)*(byte *)(param_1 + 0x76) * 3;
      }
      else {
        FUN_0882eddc(param_1,iVar7,iVar9,uVar2,uVar3,(int)*(short *)(&DAT_089acc4a + iVar4),iVar10,
                     cVar1,uVar11,uVar5);
        uVar8 = (uint)*(byte *)(param_1 + 0x76) * 3;
      }
      uVar12 = uVar12 + 1 & 0xff;
      iVar6 = uVar12 * 2;
    } while (uVar12 < uVar8);
  }
  if (*(char *)(param_1 + 5) == '\0') {
    uVar12 = 0xc;
    iVar6 = 0x18;
    do {
      iVar6 = uVar12 + iVar6;
      if (uVar12 < 0x12) {
        iVar4 = ((ushort)(&DAT_089ad4d4)[iVar6 * 2] & 0xff) * 10;
        FUN_0882eddc(param_1,(int)(short)(int)((float)(&DAT_089ad4cc)[iVar6] +
                                              *(float *)(param_1 + 0x14)),
                     (int)(short)(int)(float)(&DAT_089ad4d0)[iVar6],
                     *(undefined2 *)(&DAT_089acc46 + iVar4),*(undefined2 *)(&DAT_089acc48 + iVar4),
                     (int)*(short *)(&DAT_089acc4a + iVar4),(int)*(short *)(&DAT_089acc4c + iVar4),
                     (&DAT_089acc4e)[iVar4],*(undefined4 *)(param_1 + 0x30),
                     *(undefined4 *)(param_1 + (uint)(byte)(&DAT_089acc4f)[iVar4] * 4 + 0x10c));
      }
      else if ((*(uint *)(param_1 + 0x7c) & 1 << (uVar12 - 0x12 & 0x1f)) != 0) {
        iVar4 = ((ushort)(&DAT_089ad4d4)[iVar6 * 2] & 0xff) * 10;
        FUN_0882eddc(param_1,(int)(short)(int)((float)(&DAT_089ad4cc)[iVar6] +
                                              *(float *)(param_1 + 0x14)),
                     (int)(short)(int)(float)(&DAT_089ad4d0)[iVar6],
                     *(undefined2 *)(&DAT_089acc46 + iVar4),*(undefined2 *)(&DAT_089acc48 + iVar4),
                     (int)*(short *)(&DAT_089acc4a + iVar4),(int)*(short *)(&DAT_089acc4c + iVar4),
                     (&DAT_089acc4e)[iVar4],*(undefined4 *)(param_1 + 0x30),
                     *(undefined4 *)(param_1 + (uint)(byte)(&DAT_089acc4f)[iVar4] * 4 + 0x10c));
      }
      uVar12 = uVar12 + 1 & 0xff;
      iVar6 = uVar12 * 2;
    } while (uVar12 < 0x16);
  }
  if ((*(char *)(param_1 + 0x24) < '\x01') || (*(char *)(param_1 + 0x25) != '\x01')) {
    if (*(char *)(param_1 + 0x24) < '\0') {
      if (*(char *)(param_1 + 0x25) == '\x01') {
        FUN_0882c64c(param_1);
        return;
      }
      fVar13 = *(float *)(param_1 + 0x20);
    }
    else {
      fVar13 = *(float *)(param_1 + 0x20);
    }
    uVar5 = FUN_08807ed4(param_1 + 0x8c,0x800d);
    FUN_08808168(param_1 + 0x8c,(int)(fVar13 + 16.0),0xd7,0,uVar5,0xff,0xfff7,0x10,0x10);
  }
  else {
    FUN_0882d518(param_1);
  }
  return;
}


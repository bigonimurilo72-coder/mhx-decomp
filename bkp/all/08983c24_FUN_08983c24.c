// FUN_08983c24 @ 08983c24 (size 324)

byte FUN_08983c24(undefined2 *param_1,byte *param_2,int *param_3,int *param_4)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar9 = 2;
  bVar3 = param_2[1];
  iVar8 = *param_4;
  iVar6 = (int)(uint)*param_2 >> 4;
  iVar7 = *param_3;
  uVar5 = *param_2 & 0xf;
  cVar1 = (&DAT_089a9b9d)[iVar6];
  cVar2 = (&DAT_089a9b98)[iVar6];
  bVar4 = 7;
  if (bVar3 != 7) {
    iVar6 = 0xd;
    do {
      bVar4 = param_2[iVar9];
      iVar8 = (((int)(char)bVar4 << 0x1c) >> uVar5 + 10) + iVar7 * cVar2 + iVar8 * cVar1 >> 6;
      if (0x7fff < iVar8) {
        iVar8 = 0x7fff;
      }
      if (iVar8 < -0x8000) {
        iVar8 = -0x8000;
      }
      *param_1 = (short)iVar8;
      iVar6 = iVar6 + -1;
      iVar9 = iVar9 + 1;
      iVar7 = (int)((((int)(char)bVar4 & 0xfffffff0U) << (0xe - uVar5 & 0x1f)) +
                   iVar8 * cVar2 + iVar7 * cVar1) >> 6;
      if (0x7fff < iVar7) {
        iVar7 = 0x7fff;
      }
      if (iVar7 < -0x8000) {
        iVar7 = -0x8000;
      }
      param_1[1] = (short)iVar7;
      param_1 = param_1 + 2;
    } while (-1 < iVar6);
    *param_3 = iVar7;
    *param_4 = iVar8;
    bVar4 = bVar3;
  }
  return bVar4;
}


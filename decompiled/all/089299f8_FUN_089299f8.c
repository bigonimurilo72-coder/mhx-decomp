// FUN_089299f8 @ 089299f8 (size 436)

void FUN_089299f8(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  uint uVar7;
  
  iVar4 = ((uint)(byte)(&DAT_08a343b0)[param_1] << 4 ^ (uint)(byte)(&DAT_08a343b1)[param_1] << 2 ^
          (uint)(byte)(&DAT_08a343b2)[param_1]) + 0x1001;
  *(int *)(&DAT_089d9234 + param_1 * 4) = 0x1000;
  *(int *)(&DAT_089dd238 + param_1 * 4) = 0x1000;
  DAT_089e5240 = 0;
  piVar6 = (int *)(&DAT_089dd238 + iVar4 * 4);
  iVar3 = *piVar6;
  do {
    iVar2 = iVar3;
    if (iVar2 == 0x1000) {
      *piVar6 = param_1;
      (&DAT_089d5230)[param_1] = iVar4;
      return;
    }
    piVar6 = (int *)(&DAT_089dd238 + iVar2 * 4);
    uVar7 = 0;
    bVar1 = true;
    iVar3 = *piVar6;
    pbVar5 = &DAT_08a343b0 + iVar2;
    do {
      if ((&DAT_08a343b0 + param_1)[uVar7] != *pbVar5) break;
      uVar7 = uVar7 + 1;
      bVar1 = uVar7 < 0x12;
      pbVar5 = pbVar5 + 1;
    } while (bVar1);
    iVar4 = iVar2;
    if ((DAT_089e5240 < uVar7) && (DAT_089e523c = iVar2, DAT_089e5240 = uVar7, !bVar1)) {
      piVar6 = &DAT_089d5230 + iVar2;
      iVar4 = *(int *)(&DAT_089d9234 + iVar2 * 4);
      (&DAT_089d5230)[param_1] = *piVar6;
      (&DAT_089d5230)[iVar4] = param_1;
      *(int *)(&DAT_089d9234 + param_1 * 4) = iVar4;
      *(int *)(&DAT_089dd238 + param_1 * 4) = iVar3;
      (&DAT_089d5230)[iVar3] = param_1;
      if (*(int *)(&DAT_089dd238 + *piVar6 * 4) == iVar2) {
        *(int *)(&DAT_089dd238 + *piVar6 * 4) = param_1;
      }
      else {
        *(int *)(&DAT_089d9234 + *piVar6 * 4) = param_1;
      }
      *piVar6 = 0x1000;
      return;
    }
  } while( true );
}


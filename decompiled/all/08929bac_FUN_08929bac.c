// FUN_08929bac @ 08929bac (size 292)

void FUN_08929bac(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  piVar2 = &DAT_089d5230 + param_1;
  iVar5 = *piVar2;
  if (iVar5 != 0x1000) {
    iVar4 = *(int *)(&DAT_089dd238 + param_1 * 4);
    iVar3 = *(int *)(&DAT_089d9234 + param_1 * 4);
    if (iVar4 == 0x1000) {
      piVar6 = &DAT_089d5230 + iVar3;
    }
    else if (iVar3 == 0x1000) {
      piVar6 = &DAT_089d5230 + iVar4;
      iVar3 = iVar4;
    }
    else {
      iVar1 = iVar3 * 4;
      piVar6 = (int *)(&DAT_089dd238 + iVar1);
      iVar5 = *piVar6;
      if (*piVar6 != 0x1000) {
        do {
          iVar7 = iVar5;
          iVar1 = iVar7 * 4;
          piVar6 = (int *)(&DAT_089dd238 + iVar1);
          iVar5 = *piVar6;
        } while (*piVar6 != 0x1000);
        iVar4 = *(int *)(&DAT_089d9234 + iVar1);
        iVar5 = (&DAT_089d5230)[iVar7];
        *(int *)(&DAT_089dd238 + iVar5 * 4) = iVar4;
        (&DAT_089d5230)[iVar4] = iVar5;
        *(int *)(&DAT_089d9234 + iVar1) = iVar3;
        (&DAT_089d5230)[iVar3] = iVar7;
        iVar4 = *(int *)(&DAT_089dd238 + param_1 * 4);
        iVar3 = iVar7;
      }
      *piVar6 = iVar4;
      (&DAT_089d5230)[iVar4] = iVar3;
      iVar5 = *piVar2;
      piVar6 = (int *)((int)&DAT_089d5230 + iVar1);
    }
    *piVar6 = iVar5;
    if (*(int *)(&DAT_089dd238 + iVar5 * 4) == param_1) {
      *(int *)(&DAT_089dd238 + *piVar2 * 4) = iVar3;
    }
    else {
      *(int *)(&DAT_089d9234 + *piVar2 * 4) = iVar3;
    }
    *piVar2 = 0x1000;
  }
  return;
}


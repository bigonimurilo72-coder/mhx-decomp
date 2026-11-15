// FUN_08912970 @ 08912970 (size 268)

void FUN_08912970(int param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = *(int *)(param_1 + 0xd0) * 1000;
  piVar2 = &DAT_089b5648;
  piVar3 = &DAT_089b5688;
  if (param_2 == '\0') {
    iVar5 = 0;
    iVar4 = (*(char *)(param_1 + 0x74) + -1) * 0x1000000 >> 0x18;
    do {
      iVar6 = iVar4;
      if (iVar4 < 1) {
        iVar6 = 0;
      }
      if (iVar1 / 0x1e + (&DAT_089b5648)[iVar6] < *piVar2 - *piVar3) {
        *(char *)(param_1 + 0x74) = (char)iVar5;
        return;
      }
      iVar5 = iVar5 + 1;
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar5 < 0x10);
  }
  else {
    piVar3 = &DAT_089b5680;
    piVar2 = &DAT_089b56c0;
    iVar4 = 0xe;
    do {
      if (*piVar3 - *piVar2 < iVar1 / 0x1e + (&DAT_089b5648)[*(char *)(param_1 + 0x74)]) {
        *(char *)(param_1 + 0x74) = (char)iVar4;
        return;
      }
      iVar4 = iVar4 + -1;
      piVar3 = piVar3 + -1;
      piVar2 = piVar2 + -1;
    } while (-1 < iVar4);
  }
  return;
}


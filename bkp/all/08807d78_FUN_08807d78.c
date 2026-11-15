// FUN_08807d78 @ 08807d78 (size 96)

void FUN_08807d78(short *param_1)

{
  code *pcVar1;
  short *psVar2;
  int iVar3;
  
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  iVar3 = (int)param_1 + (int)*param_1;
  pcVar1 = *(code **)(param_1 + 2);
  if (param_1[1] != 0) {
    psVar2 = (short *)(*(int *)(pcVar1 + iVar3) + param_1[1] * 8);
    pcVar1 = *(code **)(psVar2 + 2);
    iVar3 = iVar3 + *psVar2;
  }
  (*pcVar1)(iVar3);
  return;
}


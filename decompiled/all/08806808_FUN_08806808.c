// FUN_08806808 @ 08806808 (size 148)

undefined4 * FUN_08806808(undefined4 *param_1,char param_2,char param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  param_1[3] = &DAT_089cfad0;
  *param_1 = 0;
  param_1[1] = 0;
  *(char *)(param_1 + 2) = param_2;
  *(char *)((int)param_1 + 9) = param_3;
  if (DAT_08a27a08 == (undefined4 *)0x0) {
    DAT_08a27a08 = param_1;
    return param_1;
  }
  cVar1 = *(char *)(DAT_08a27a08 + 2);
  puVar2 = DAT_08a27a08;
  while (cVar1 != param_2) {
    puVar5 = (undefined4 *)*puVar2;
    if (puVar5 == (undefined4 *)0x0) {
      *puVar2 = param_1;
      return param_1;
    }
    puVar2 = puVar5;
    cVar1 = *(char *)(puVar5 + 2);
  }
  iVar3 = puVar2[1];
  if (iVar3 == 0) {
    puVar2[1] = param_1;
  }
  else {
    cVar1 = *(char *)(iVar3 + 9);
    while (cVar1 != param_3) {
      iVar4 = *(int *)(iVar3 + 4);
      if (iVar4 == 0) {
        *(undefined4 **)(iVar3 + 4) = param_1;
        return param_1;
      }
      iVar3 = iVar4;
      cVar1 = *(char *)(iVar4 + 9);
    }
  }
  return param_1;
}


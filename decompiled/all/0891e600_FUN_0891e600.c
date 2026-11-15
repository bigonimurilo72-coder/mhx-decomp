// FUN_0891e600 @ 0891e600 (size 136)

void FUN_0891e600(undefined2 *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    iVar2 = (int)(short)param_1[1];
  }
  else {
    *(int *)(param_1 + 2) = *(int *)(param_1 + 2) + iVar2;
    sVar1 = param_1[6];
    if (iVar2 < 0) {
      if (sVar1 < (short)param_1[3]) {
        iVar2 = (int)(short)param_1[1];
        goto LAB_0891e660;
      }
      param_1[3] = sVar1;
      param_1[2] = 0;
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      if ((short)param_1[3] < sVar1) {
        iVar2 = (int)(short)param_1[1];
        goto LAB_0891e660;
      }
      param_1[3] = sVar1;
      param_1[2] = 0;
      *(undefined4 *)(param_1 + 4) = 0;
    }
    iVar2 = (int)(short)param_1[1];
  }
LAB_0891e660:
  *param_1 = (short)((iVar2 * (short)param_1[3]) / 0xfff);
  return;
}


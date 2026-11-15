// FUN_08915e08 @ 08915e08 (size 292)

void FUN_08915e08(int param_1,int param_2,undefined2 *param_3,undefined2 *param_4,short param_5,
                 short param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  param_1 = param_1 + param_2 * 0x30;
  iVar4 = (int)param_5;
  iVar3 = (int)param_6;
  iVar2 = *(byte *)(param_1 + 0x274) - 0x80;
  iVar1 = *(byte *)(param_1 + 0x275) - 0x80;
  if (param_3 != (undefined2 *)0x0) {
    if (iVar3 < iVar2) {
      *param_3 = (short)(((iVar2 - iVar3) * iVar4) / (0x7f - iVar3));
    }
    else if (iVar2 < -iVar3) {
      *param_3 = (short)(((iVar2 + iVar3) * iVar4) / (0x80 - iVar3));
    }
    else {
      *param_3 = 0;
    }
  }
  if (param_4 != (undefined2 *)0x0) {
    if (iVar3 < iVar1) {
      *param_4 = (short)(((iVar1 - iVar3) * iVar4) / (0x7f - iVar3));
      return;
    }
    if (iVar1 < -iVar3) {
      *param_4 = (short)(((iVar1 + iVar3) * iVar4) / (0x80 - iVar3));
      return;
    }
    *param_4 = 0;
  }
  return;
}


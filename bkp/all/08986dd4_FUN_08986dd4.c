// FUN_08986dd4 @ 08986dd4 (size 148)

undefined4 FUN_08986dd4(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 auStack_10 [4];
  
  uVar4 = 0;
  iVar2 = iRam00000008;
  if (DAT_089c9eac != (int *)0x0) {
    cVar1 = (char)DAT_089c9eac[1];
    piVar3 = DAT_089c9eac;
    while (cVar1 != '\x02') {
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) goto LAB_08986e20;
      cVar1 = *(char *)(piVar3 + 1);
    }
    iVar2 = piVar3[2];
  }
LAB_08986e20:
  if ((iVar2 != 0) &&
     (iVar2 = FUN_08986764(iVar2,param_1,param_2,param_3,0,0,0,auStack_10), iVar2 != 0)) {
    uVar4 = 1;
  }
  return uVar4;
}


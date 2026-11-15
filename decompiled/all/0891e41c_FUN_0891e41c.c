// FUN_0891e41c @ 0891e41c (size 212)

int FUN_0891e41c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_0891e050();
  iVar4 = 0;
  piVar2 = (int *)FUN_0891d8bc();
  while (piVar2 != (int *)0x0) {
    iVar3 = FUN_0891e0c8(piVar2 + 4,param_1,uVar1);
    if (iVar3 != 0) {
      if (param_2 == 0) {
        iVar4 = iVar4 + 1;
      }
      else if (param_2 == 1) {
        if (*piVar2 == 1) {
          iVar4 = iVar4 + 1;
        }
        else if (*piVar2 == 2) {
          iVar4 = iVar4 + 1;
        }
      }
    }
    piVar2 = (int *)FUN_0891d8f0();
  }
  return iVar4;
}


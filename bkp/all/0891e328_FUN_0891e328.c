// FUN_0891e328 @ 0891e328 (size 244)

int * FUN_0891e328(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = (int *)0x0;
  uVar1 = FUN_0891e050();
  piVar2 = (int *)FUN_0891d8bc();
  if (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    piVar5 = piVar4;
    while( true ) {
      piVar4 = piVar5;
      if ((((iVar3 == 1) || (iVar3 == 2)) &&
          (iVar3 = FUN_0891e0c8(piVar2 + 4,param_1,uVar1), iVar3 != 0)) &&
         (piVar4 = piVar2, piVar5 != (int *)0x0)) {
        if (((*(byte *)((int)piVar5 + 0x17) <= *(byte *)((int)piVar2 + 0x17)) &&
            (piVar4 = piVar5, *(byte *)((int)piVar2 + 0x17) == *(byte *)((int)piVar5 + 0x17))) &&
           ((uint)piVar5[1] < (uint)piVar2[1])) {
          piVar4 = piVar2;
        }
      }
      piVar2 = (int *)FUN_0891d8f0();
      if (piVar2 == (int *)0x0) break;
      iVar3 = *piVar2;
      piVar5 = piVar4;
    }
  }
  return piVar4;
}


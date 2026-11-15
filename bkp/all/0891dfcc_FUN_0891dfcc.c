// FUN_0891dfcc @ 0891dfcc (size 132)

undefined4 FUN_0891dfcc(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_0891d8bc();
  if (piVar1 != (int *)0x0) {
    iVar3 = *piVar1;
    while( true ) {
      if (iVar3 == 7) {
        *piVar1 = 0;
        piVar2 = (int *)FUN_0891d8f0();
        FUN_0891d9bc(piVar1);
      }
      else {
        piVar2 = (int *)FUN_0891d8f0();
      }
      if (piVar2 == (int *)0x0) break;
      iVar3 = *piVar2;
      piVar1 = piVar2;
    }
  }
  return 0;
}


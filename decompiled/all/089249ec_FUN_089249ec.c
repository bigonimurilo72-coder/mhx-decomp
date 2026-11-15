// FUN_089249ec @ 089249ec (size 132)

void FUN_089249ec(int *param_1,byte param_2)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    bVar1 = *(byte *)(piVar2 + 3);
    piVar4 = (int *)0x0;
    while( true ) {
      piVar3 = (int *)*piVar2;
      piVar5 = piVar2;
      if ((bVar1 & param_2) != 0) {
        FUN_089250bc(param_1,piVar2,piVar4,1);
        piVar5 = piVar4;
      }
      if (piVar3 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar3 + 3);
      piVar2 = piVar3;
      piVar4 = piVar5;
    }
  }
  return;
}


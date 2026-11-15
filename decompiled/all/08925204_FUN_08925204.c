// FUN_08925204 @ 08925204 (size 128)

void FUN_08925204(int *param_1,byte param_2)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    bVar1 = *(byte *)((int)piVar2 + 9);
    piVar4 = (int *)0x0;
    while( true ) {
      piVar3 = (int *)*piVar2;
      piVar5 = piVar2;
      if ((bVar1 & param_2) != 0) {
        FUN_08925600(param_1,piVar2,piVar4);
        piVar5 = piVar4;
      }
      if (piVar3 == (int *)0x0) break;
      bVar1 = *(byte *)((int)piVar3 + 9);
      piVar2 = piVar3;
      piVar4 = piVar5;
    }
  }
  return;
}


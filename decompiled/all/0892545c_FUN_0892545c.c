// FUN_0892545c @ 0892545c (size 160)

undefined4 FUN_0892545c(int *param_1,char param_2,uint param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    cVar1 = (char)piVar3[2];
    piVar2 = (int *)0x0;
    while( true ) {
      if ((((cVar1 == param_2) && ((uint)*(byte *)((int)piVar3 + 0xd) == (param_3 & 0xff))) &&
          ((uint)*(byte *)((int)piVar3 + 0xe) == (param_3 >> 8 & 0xff))) &&
         ((uint)*(byte *)((int)piVar3 + 0xf) == (param_3 >> 0x10 & 0xff))) {
        FUN_08925600(param_1,piVar3,piVar2);
        return 1;
      }
      piVar4 = (int *)*piVar3;
      if (piVar4 == (int *)0x0) break;
      cVar1 = *(char *)(piVar4 + 2);
      piVar2 = piVar3;
      piVar3 = piVar4;
    }
  }
  return 0;
}


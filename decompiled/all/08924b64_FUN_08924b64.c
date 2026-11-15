// FUN_08924b64 @ 08924b64 (size 164)

undefined4 FUN_08924b64(int *param_1,char param_2,uint param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    cVar1 = *(char *)((int)piVar3 + 0xb);
    piVar2 = (int *)0x0;
    while( true ) {
      if ((((cVar1 == param_2) && ((uint)*(byte *)(piVar3 + 2) == (param_3 & 0xff))) &&
          ((uint)*(byte *)((int)piVar3 + 9) == (param_3 >> 8 & 0xff))) &&
         ((uint)*(byte *)((int)piVar3 + 10) == (param_3 >> 0x10 & 0xff))) {
        FUN_089250bc(param_1,piVar3,piVar2,1);
        return 1;
      }
      piVar4 = (int *)*piVar3;
      if (piVar4 == (int *)0x0) break;
      cVar1 = *(char *)((int)piVar4 + 0xb);
      piVar2 = piVar3;
      piVar3 = piVar4;
    }
  }
  return 0;
}


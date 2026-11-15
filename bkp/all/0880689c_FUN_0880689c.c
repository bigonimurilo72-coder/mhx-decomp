// FUN_0880689c @ 0880689c (size 92)

undefined4 * FUN_0880689c(char param_1,char param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (DAT_08a27a08 != (undefined4 *)0x0) {
    cVar1 = *(char *)(DAT_08a27a08 + 2);
    puVar3 = DAT_08a27a08;
    while( true ) {
      if (cVar1 == param_1) {
        cVar1 = *(char *)((int)puVar3 + 9);
        puVar2 = puVar3;
        while( true ) {
          if (cVar1 == param_2) {
            return puVar2;
          }
          puVar2 = (undefined4 *)puVar2[1];
          if (puVar2 == (undefined4 *)0x0) break;
          cVar1 = *(char *)((int)puVar2 + 9);
        }
        puVar3 = (undefined4 *)*puVar3;
      }
      else {
        puVar3 = (undefined4 *)*puVar3;
      }
      if (puVar3 == (undefined4 *)0x0) break;
      cVar1 = *(char *)(puVar3 + 2);
    }
  }
  return (undefined4 *)0x0;
}


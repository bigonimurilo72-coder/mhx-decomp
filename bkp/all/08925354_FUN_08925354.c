// FUN_08925354 @ 08925354 (size 124)

undefined4 * FUN_08925354(int *param_1,char param_2,uint param_3)

{
  char cVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    cVar1 = *(char *)(puVar2 + 2);
    while( true ) {
      if (cVar1 == param_2) {
        if ((uint)*(byte *)((int)puVar2 + 0xd) == (param_3 & 0xff)) {
          if ((uint)*(byte *)((int)puVar2 + 0xe) == (param_3 >> 8 & 0xff)) {
            if ((uint)*(byte *)((int)puVar2 + 0xf) == (param_3 >> 0x10 & 0xff)) {
              return puVar2;
            }
            puVar2 = (undefined4 *)*puVar2;
          }
          else {
            puVar2 = (undefined4 *)*puVar2;
          }
        }
        else {
          puVar2 = (undefined4 *)*puVar2;
        }
      }
      else {
        puVar2 = (undefined4 *)*puVar2;
      }
      if (puVar2 == (undefined4 *)0x0) break;
      cVar1 = *(char *)(puVar2 + 2);
    }
  }
  return (undefined4 *)0x0;
}


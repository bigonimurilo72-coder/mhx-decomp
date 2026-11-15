// FUN_08924c08 @ 08924c08 (size 124)

undefined4 * FUN_08924c08(int *param_1,char param_2,uint param_3)

{
  char cVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    cVar1 = *(char *)((int)puVar2 + 0xb);
    while( true ) {
      if (cVar1 == param_2) {
        if ((uint)*(byte *)(puVar2 + 2) == (param_3 & 0xff)) {
          if ((uint)*(byte *)((int)puVar2 + 9) == (param_3 >> 8 & 0xff)) {
            if ((uint)*(byte *)((int)puVar2 + 10) == (param_3 >> 0x10 & 0xff)) {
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
      cVar1 = *(char *)((int)puVar2 + 0xb);
    }
  }
  return (undefined4 *)0x0;
}


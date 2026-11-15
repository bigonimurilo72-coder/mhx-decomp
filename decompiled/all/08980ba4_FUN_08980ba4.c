// FUN_08980ba4 @ 08980ba4 (size 60)

uint * FUN_08980ba4(undefined4 param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = *(uint **)(param_2 + 0x14);
  if (puVar1 != (uint *)0x0) {
    uVar2 = *puVar1;
    while( true ) {
      if ((uVar2 & 0xffffff) == param_3) {
        return puVar1;
      }
      puVar1 = (uint *)puVar1[4];
      if (puVar1 == (uint *)0x0) break;
      uVar2 = *puVar1;
    }
  }
  return (uint *)0x0;
}


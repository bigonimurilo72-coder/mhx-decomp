// FUN_08915110 @ 08915110 (size 84)

void FUN_08915110(int param_1,int param_2,undefined1 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  param_1 = param_1 + param_2 * 0x98;
  puVar2 = (undefined1 *)(param_1 + 0xc);
  uVar1 = *puVar2;
  *puVar2 = param_3;
  *(undefined1 *)(param_1 + 0xe) = uVar1;
  *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(param_1 + 0xd);
  *(undefined1 *)(param_1 + 0xd) = param_4;
  FUN_0898c634(param_1 + 0x10,*puVar2,0x18);
  return;
}


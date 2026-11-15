// FUN_08913520 @ 08913520 (size 84)

void FUN_08913520(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_089a5648(*(undefined4 *)(param_1 + 0x94),param_2,0x88000);
  FUN_089a5108(*(undefined4 *)(param_1 + 0x94),0x200,3,1);
  uVar1 = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x94) = uVar1;
  return;
}


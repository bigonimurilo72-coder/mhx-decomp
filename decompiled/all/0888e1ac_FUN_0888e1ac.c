// FUN_0888e1ac @ 0888e1ac (size 80)

undefined4 FUN_0888e1ac(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_088058ac();
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  if (*(short *)(param_1 + 0x62) != *(short *)(param_1 + 0x66)) {
    return 1;
  }
  return 0;
}


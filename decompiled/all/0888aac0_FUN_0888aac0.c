// FUN_0888aac0 @ 0888aac0 (size 120)

undefined4 FUN_0888aac0(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_088058ac();
  *(undefined2 *)(param_1 + 0x78) = uVar1;
  if (*(short *)(param_1 + 0x78) != *(short *)(param_1 + 0x66)) {
    FUN_0880701c(param_1,0x1f,1,0);
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 1;
  }
  return 0;
}


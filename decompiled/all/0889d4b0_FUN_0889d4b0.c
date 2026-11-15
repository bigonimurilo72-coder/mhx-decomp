// FUN_0889d4b0 @ 0889d4b0 (size 124)

undefined4 FUN_0889d4b0(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_088058ac();
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  if (*(short *)(param_1 + 0x62) != *(short *)(param_1 + 0x66)) {
    FUN_0880701c(param_1,0x10,1,0);
    *(undefined4 *)(param_1 + 0x18) = 0x41f00000;
    return 1;
  }
  return 0;
}


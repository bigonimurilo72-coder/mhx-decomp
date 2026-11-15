// FUN_08866b2c @ 08866b2c (size 64)

void FUN_08866b2c(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_088058ac();
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  if (*(short *)(param_1 + 0x62) != *(short *)(param_1 + 0x66)) {
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined1 *)(param_1 + 0x25) = 3;
  }
  return;
}


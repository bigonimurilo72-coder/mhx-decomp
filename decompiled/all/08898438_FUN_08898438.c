// FUN_08898438 @ 08898438 (size 128)

undefined4 FUN_08898438(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_088058ac();
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  if (*(short *)(param_1 + 0x62) != *(short *)(param_1 + 0x66)) {
    FUN_0880701c(param_1,0x15,1,0x10);
    *(undefined1 *)(param_1 + 0x72) = 1;
    *(undefined4 *)(param_1 + 0x18) = 0x41f00000;
    return 1;
  }
  return 0;
}


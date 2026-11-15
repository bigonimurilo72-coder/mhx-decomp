// FUN_088827cc @ 088827cc (size 108)

undefined4 FUN_088827cc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x9c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  else if (*(int *)(param_1 + 0xa0) == *(int *)(iVar1 + 8)) {
    if (*(short *)(iVar1 + 0x314) != 0) {
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x40000000;
      DAT_08a27918 = 0x41200000;
      *(short *)(iVar1 + 0x314) = *(short *)(iVar1 + 0x314) + -2;
      return 1;
    }
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  return 0;
}


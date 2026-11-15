// FUN_08882c3c @ 08882c3c (size 256)

undefined4 FUN_08882c3c(int param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar1 = *(int *)(param_1 + 0x9c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  else if (*(int *)(param_1 + 0xa0) == *(int *)(iVar1 + 8)) {
    if (*(float *)(param_1 + 0x30) <= *(float *)(iVar1 + 0x30) + 3.0) {
      if (*(short *)(iVar1 + 0x314) != 0) {
        *(short *)(iVar1 + 0x314) = *(short *)(iVar1 + 0x314) + -2;
      }
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x40000000;
      DAT_08a27918 = 0x41200000;
      FUN_08804544(param_1,0x1003b);
      local_20 = *(undefined4 *)(param_1 + 0x2c);
      local_1c = *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x30);
      local_18 = *(undefined4 *)(param_1 + 0x34);
      FUN_0894dd34(0x7f,&local_20,0);
      FUN_0894dd34(0x80,&local_20,0);
      return 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  return 0;
}


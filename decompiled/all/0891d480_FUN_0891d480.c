// FUN_0891d480 @ 0891d480 (size 116)

undefined4 FUN_0891d480(void)

{
  undefined4 uVar1;
  int in_a3;
  
  *(int *)(in_a3 + 8) = *(int *)(in_a3 + 8) + 1;
  FUN_0891d30c(2);
  FUN_0891d30c(0);
  if (*(uint *)(in_a3 + 8) % 0xfa < 0x7e) {
    sceKernelSetGPO(1);
    uVar1 = *(undefined4 *)(in_a3 + 4);
  }
  else {
    sceKernelSetGPO(0);
    uVar1 = *(undefined4 *)(in_a3 + 4);
  }
  return uVar1;
}


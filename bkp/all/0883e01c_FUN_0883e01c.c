// FUN_0883e01c @ 0883e01c (size 84)

undefined4 FUN_0883e01c(int param_1)

{
  if (((*(uint *)(param_1 + 0x368) & 0x80) != 0) && (*(short *)(param_1 + 0x3c0) == -0x4000)) {
    return 1;
  }
  if (((*(uint *)(param_1 + 0x368) & 0x20) != 0) && (*(short *)(param_1 + 0x3c0) == 0x4000)) {
    return 1;
  }
  return 0;
}


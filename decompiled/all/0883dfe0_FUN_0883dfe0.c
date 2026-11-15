// FUN_0883dfe0 @ 0883dfe0 (size 60)

undefined4 FUN_0883dfe0(int param_1)

{
  if ((*(uint *)(param_1 + 0x368) & 0x80) != 0) {
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    return 1;
  }
  if ((*(uint *)(param_1 + 0x368) & 0x20) != 0) {
    *(undefined2 *)(param_1 + 0x66) = 0x4000;
    return 1;
  }
  return 0;
}


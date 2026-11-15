// FUN_089651c0 @ 089651c0 (size 56)

undefined2 FUN_089651c0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x20) + 4 + param_2 * 4);
  if (uVar1 != 0) {
    return *(undefined2 *)(*(int *)(param_1 + 0x20) + (uVar1 & 0xfffffffc));
  }
  return 0;
}


// FUN_08925928 @ 08925928 (size 60)

uint FUN_08925928(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(int *)(param_1 + 0x5ca0) + 3U & 0xfffffffc;
  uVar2 = uVar1 + (param_2 + 3U & 0xfffffffc);
  if (uVar2 <= *(uint *)(param_1 + 0x5ca4)) {
    *(uint *)(param_1 + 0x5ca0) = uVar2;
    return uVar1;
  }
  return 0;
}


// FUN_0895b2e0 @ 0895b2e0 (size 120)

undefined4 FUN_0895b2e0(int param_1,undefined1 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) != 0) {
    do {
      FUN_0895b2b8(param_1,uVar1,param_2);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(*(int *)(param_1 + 0x10) + 0xc));
  }
  return 1;
}


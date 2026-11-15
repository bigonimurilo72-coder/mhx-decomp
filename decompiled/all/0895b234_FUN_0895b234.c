// FUN_0895b234 @ 0895b234 (size 132)

undefined4 FUN_0895b234(int param_1,undefined1 param_2,undefined1 param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) != 0) {
    do {
      FUN_0895b1fc(param_1,uVar1,param_2,param_3);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(*(int *)(param_1 + 0x10) + 0xc));
  }
  return 1;
}


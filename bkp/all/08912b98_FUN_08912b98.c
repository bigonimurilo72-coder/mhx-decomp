// FUN_08912b98 @ 08912b98 (size 180)

undefined4 FUN_08912b98(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x7c) != 0) {
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined1 *)(param_1 + 0xc5) = 0;
    iVar1 = FUN_08913d74(param_1,param_1 + 0x2c,*(undefined4 *)(param_1 + 0x14),param_1 + 100);
    *(int *)(param_1 + 0xc0) = iVar1;
    if (iVar1 != 0) {
      return 1;
    }
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x60) + *(int *)(param_1 + 100);
    *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb4) - *(int *)(param_1 + 100);
    FUN_08913dd4(param_1,param_1 + 0x2c,*(undefined4 *)(param_1 + 0x14),param_1 + 0x68);
    *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x10) = *(undefined4 *)(param_1 + 0x68);
  }
  return 0;
}


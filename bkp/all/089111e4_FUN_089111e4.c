// FUN_089111e4 @ 089111e4 (size 208)

undefined4 FUN_089111e4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0891154c();
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  FUN_089117f0(param_1);
  iVar1 = FUN_08911634(param_1);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x30) = 0xb;
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x38) = 1;
  FUN_08911840(param_1);
  FUN_08911884(param_1,param_2);
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x5f0) = 1;
  uVar2 = FUN_089114ac(param_1);
  return uVar2;
}


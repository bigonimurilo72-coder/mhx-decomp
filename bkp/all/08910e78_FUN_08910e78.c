// FUN_08910e78 @ 08910e78 (size 96)

undefined4 FUN_08910e78(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0891154c();
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x30) = 7;
    *(undefined4 *)(param_1 + 0x1c) = 1;
    FUN_089117f0(param_1);
    uVar2 = FUN_089114ac(param_1);
    return uVar2;
  }
  return 0xffffffff;
}


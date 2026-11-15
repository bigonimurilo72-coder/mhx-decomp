// FUN_08910dd0 @ 08910dd0 (size 168)

undefined4 FUN_08910dd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0891154c();
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x30) = 6;
  FUN_089117f0(param_1);
  FUN_08911cf8(param_1,param_2,param_3);
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x5c8) = param_4;
  uVar2 = FUN_089114ac(param_1);
  return uVar2;
}


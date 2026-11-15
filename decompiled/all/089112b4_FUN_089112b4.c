// FUN_089112b4 @ 089112b4 (size 320)

undefined4 FUN_089112b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = param_4;
  iVar1 = FUN_089116fc(param_1,param_3);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x30) = 0x16;
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x5f0) = 2;
  *(undefined4 *)(param_1 + 0x30) = local_10;
  FUN_08911f34(param_1,local_10,&local_20,&local_1c,&local_18,&local_14);
  iVar1 = FUN_089121cc(param_1,local_20,local_1c,local_18,local_14);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x70) == 0) {
      iVar1 = *(int *)(param_1 + 0x74);
    }
    else {
      FUN_089259d4(&DAT_08a2b3d0,*(int *)(param_1 + 0x70));
      *(undefined4 *)(param_1 + 0x70) = 0;
      iVar1 = *(int *)(param_1 + 0x74);
    }
    if (iVar1 != 0) {
      FUN_089259d4(&DAT_08a2b3d0,iVar1);
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      FUN_089259d4(&DAT_08a2b3d0,*(int *)(param_1 + 0x78));
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
    if (*(int *)(param_1 + 0x7c) != 0) {
      FUN_089259d4(&DAT_08a2b3d0,*(int *)(param_1 + 0x7c));
      *(undefined4 *)(param_1 + 0x7c) = 0;
    }
    return 0;
  }
  FUN_08910440(param_1);
  return 0xffffffff;
}


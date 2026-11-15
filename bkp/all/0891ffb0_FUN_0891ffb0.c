// FUN_0891ffb0 @ 0891ffb0 (size 328)

undefined4 FUN_0891ffb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x54);
  if (5 < uVar2) {
    *(uint *)(param_1 + 0x5c) = uVar2;
    *(undefined4 *)(param_1 + 0x58) = 1;
    *(undefined4 *)(param_1 + 0x54) = 6;
    FUN_08920430(param_1);
    return 0xffffffff;
  }
  if (uVar2 != 0) {
    if (((uVar2 == 1) || (uVar2 == 3)) || (uVar2 == 4)) {
      FUN_0892012c(param_1);
    }
    else if (uVar2 != 5) goto LAB_08920038;
  }
  iVar1 = FUN_0891fd70(param_1,param_2,param_3);
  if (iVar1 < 0) {
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x58) = 3;
    *(undefined4 *)(param_1 + 0x54) = 6;
    FUN_08920430(param_1);
    return 0xffffffff;
  }
LAB_08920038:
  FUN_0891f938();
  if (*(int *)(param_1 + 0x44) == 1) {
    FUN_0891fa14(param_1);
  }
  else {
    FUN_0891fa50(param_1);
  }
  FUN_0891f960();
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x54) = 3;
  return 0;
}


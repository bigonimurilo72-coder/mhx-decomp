// FUN_0892a038 @ 0892a038 (size 184)

undefined4 FUN_0892a038(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_08929fe8();
  if (-1 < iVar1) {
    if (iVar1 < 2) {
      if (0 < iVar1) {
        return 0xffffffff;
      }
    }
    else if (2 < iVar1) {
      return 0;
    }
    FUN_08929988(param_1);
    uVar2 = FUN_08929cd0(param_1 + 0x10,param_2,*(int *)(param_1 + 4) + -0x10,1);
  }
  return uVar2;
}


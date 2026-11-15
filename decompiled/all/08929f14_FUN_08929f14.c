// FUN_08929f14 @ 08929f14 (size 212)

int FUN_08929f14(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  undefined1 uVar2;
  
  if (param_4 < 1) {
    if (param_4 < 0) {
      return -1;
    }
    iVar1 = FUN_0892a268(param_1,param_3 + 0x10,param_2);
    uVar2 = 0x30;
  }
  else {
    if (param_4 < 2) {
      return -1;
    }
    if (2 < param_4) {
      return -1;
    }
    iVar1 = FUN_0892a268(param_1,param_3 + 0x10,param_2);
    uVar2 = 0x32;
  }
  *param_3 = 0x43;
  param_3[1] = 0x50;
  param_3[2] = 0x4b;
  param_3[3] = uVar2;
  *(int *)(param_3 + 4) = iVar1 + 0x10;
  *(undefined4 *)(param_3 + 8) = param_2;
  return iVar1 + 0x10;
}


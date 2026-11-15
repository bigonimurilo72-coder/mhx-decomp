// FUN_08918198 @ 08918198 (size 124)

int FUN_08918198(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_5 == 0) {
    iVar2 = FUN_089a5318(param_2,param_3,param_4);
    iVar1 = -1;
    if (-1 < iVar2) {
      iVar2 = FUN_08917754(param_2);
      iVar1 = -1;
      if (-1 < iVar2) {
        iVar1 = iVar2;
      }
    }
  }
  else {
    iVar1 = FUN_089a5310(param_2,param_3,param_4);
  }
  return iVar1;
}


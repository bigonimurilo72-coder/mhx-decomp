// FUN_08918108 @ 08918108 (size 144)

int FUN_08918108(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_5 == 0) {
    iVar2 = sceIoLseekAsync(param_2,param_2,param_3,param_3 >> 0x1f,param_4);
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
    iVar1 = sceIoLseek(param_2,param_2,param_3,param_3 >> 0x1f,param_4);
  }
  return iVar1;
}


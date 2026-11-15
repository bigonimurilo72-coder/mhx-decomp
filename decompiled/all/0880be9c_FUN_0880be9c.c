// FUN_0880be9c @ 0880be9c (size 196)

void FUN_0880be9c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == DAT_089f2c2c) {
    DAT_089f2c2c = FUN_08804354(param_1);
  }
  uVar2 = FUN_0880434c(param_1);
  uVar3 = FUN_08804354(param_1);
  FUN_08804364(uVar2,uVar3);
  FUN_0880435c(uVar3,uVar2);
  iVar1 = param_1;
  if (DAT_089f2c14 != 0) {
    FUN_08804364(DAT_089f2c28,param_1);
    iVar1 = DAT_089f2c14;
  }
  DAT_089f2c14 = iVar1;
  DAT_089f2c28 = param_1;
  DAT_08a271d0 = DAT_08a271d0 + -1;
  return;
}


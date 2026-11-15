// FUN_0880537c @ 0880537c (size 196)

void FUN_0880537c(int param_1)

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
  if (DAT_089f2c08 != 0) {
    FUN_08804364(DAT_089f2c1c,param_1);
    iVar1 = DAT_089f2c08;
  }
  DAT_089f2c08 = iVar1;
  DAT_089f2c1c = param_1;
  DAT_08a271c4 = DAT_08a271c4 + -1;
  return;
}


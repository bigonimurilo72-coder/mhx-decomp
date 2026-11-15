// FUN_0880ac74 @ 0880ac74 (size 196)

void FUN_0880ac74(int param_1)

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
  if (DAT_089f2c0c != 0) {
    FUN_08804364(DAT_089f2c20,param_1);
    iVar1 = DAT_089f2c0c;
  }
  DAT_089f2c0c = iVar1;
  DAT_089f2c20 = param_1;
  DAT_08a271c8 = DAT_08a271c8 + -1;
  return;
}


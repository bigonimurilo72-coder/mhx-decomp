// FUN_08804cfc @ 08804cfc (size 196)

void FUN_08804cfc(int param_1)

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
  if (DAT_089f2c04 != 0) {
    FUN_08804364(DAT_089f2c18,param_1);
    iVar1 = DAT_089f2c04;
  }
  DAT_089f2c04 = iVar1;
  DAT_089f2c18 = param_1;
  DAT_08a271c0 = DAT_08a271c0 + -1;
  return;
}


// FUN_08805638 @ 08805638 (size 180)

int FUN_08805638(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_089f2c10;
  if (DAT_089f2c10 != 0) {
    if (DAT_089f2c10 == DAT_089f2c24) {
      DAT_089f2c10 = 0;
    }
    else {
      DAT_089f2c10 = FUN_08804354(DAT_089f2c10);
    }
    uVar2 = FUN_0880434c(&DAT_089f311c);
    FUN_0880435c(&DAT_089f311c,iVar1);
    FUN_08804364(uVar2,iVar1);
    FUN_0880435c(iVar1,uVar2);
    FUN_08804364(iVar1,&DAT_089f311c);
    DAT_08a271cc = DAT_08a271cc + 1;
  }
  return iVar1;
}


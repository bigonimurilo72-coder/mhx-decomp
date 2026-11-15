// FUN_0880bde8 @ 0880bde8 (size 180)

int FUN_0880bde8(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_089f2c14;
  if (DAT_089f2c14 != 0) {
    if (DAT_089f2c14 == DAT_089f2c28) {
      DAT_089f2c14 = 0;
    }
    else {
      DAT_089f2c14 = FUN_08804354(DAT_089f2c14);
    }
    uVar2 = FUN_0880434c(&DAT_089f3284);
    FUN_0880435c(&DAT_089f3284,iVar1);
    FUN_08804364(uVar2,iVar1);
    FUN_0880435c(iVar1,uVar2);
    FUN_08804364(iVar1,&DAT_089f3284);
    DAT_08a271d0 = DAT_08a271d0 + 1;
  }
  return iVar1;
}


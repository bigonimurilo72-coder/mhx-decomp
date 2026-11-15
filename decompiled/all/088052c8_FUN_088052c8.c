// FUN_088052c8 @ 088052c8 (size 180)

int FUN_088052c8(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_089f2c08;
  if (DAT_089f2c08 != 0) {
    if (DAT_089f2c08 == DAT_089f2c1c) {
      DAT_089f2c08 = 0;
    }
    else {
      DAT_089f2c08 = FUN_08804354(DAT_089f2c08);
    }
    uVar2 = FUN_0880434c(&DAT_089f2e4c);
    FUN_0880435c(&DAT_089f2e4c,iVar1);
    FUN_08804364(uVar2,iVar1);
    FUN_0880435c(iVar1,uVar2);
    FUN_08804364(iVar1,&DAT_089f2e4c);
    DAT_08a271c4 = DAT_08a271c4 + 1;
  }
  return iVar1;
}


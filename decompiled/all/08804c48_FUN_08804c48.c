// FUN_08804c48 @ 08804c48 (size 180)

int FUN_08804c48(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_089f2c04;
  if (DAT_089f2c04 != 0) {
    if (DAT_089f2c04 == DAT_089f2c18) {
      DAT_089f2c04 = 0;
    }
    else {
      DAT_089f2c04 = FUN_08804354(DAT_089f2c04);
    }
    uVar2 = FUN_0880434c(&DAT_089f2ce4);
    FUN_0880435c(&DAT_089f2ce4,iVar1);
    FUN_08804364(uVar2,iVar1);
    FUN_0880435c(iVar1,uVar2);
    FUN_08804364(iVar1,&DAT_089f2ce4);
    DAT_08a271c0 = DAT_08a271c0 + 1;
  }
  return iVar1;
}


// FUN_0880abc0 @ 0880abc0 (size 180)

int FUN_0880abc0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_089f2c0c;
  if (DAT_089f2c0c != 0) {
    if (DAT_089f2c0c == DAT_089f2c20) {
      DAT_089f2c0c = 0;
    }
    else {
      DAT_089f2c0c = FUN_08804354(DAT_089f2c0c);
    }
    uVar2 = FUN_0880434c(&DAT_089f2fb4);
    FUN_0880435c(&DAT_089f2fb4,iVar1);
    FUN_08804364(uVar2,iVar1);
    FUN_0880435c(iVar1,uVar2);
    FUN_08804364(iVar1,&DAT_089f2fb4);
    DAT_08a271c8 = DAT_08a271c8 + 1;
  }
  return iVar1;
}


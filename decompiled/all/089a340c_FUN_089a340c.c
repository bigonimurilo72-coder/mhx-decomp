// FUN_089a340c @ 089a340c (size 88)

int FUN_089a340c(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0880abc0(0x380);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_0880ad38(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cecc8;
    iVar2 = iVar1;
  }
  return iVar2;
}


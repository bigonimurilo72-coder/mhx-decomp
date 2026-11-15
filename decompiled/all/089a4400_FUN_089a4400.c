// FUN_089a4400 @ 089a4400 (size 88)

int FUN_089a4400(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_08804c48(0xb4);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_088046b8(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cf0a8;
    iVar2 = iVar1;
  }
  return iVar2;
}


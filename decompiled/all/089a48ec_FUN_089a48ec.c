// FUN_089a48ec @ 089a48ec (size 88)

int FUN_089a48ec(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_08804c48(0xb4);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_088046b8(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cf188;
    iVar2 = iVar1;
  }
  return iVar2;
}


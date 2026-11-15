// FUN_08818fb8 @ 08818fb8 (size 88)

int FUN_08818fb8(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_08804c48(0xb4);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_088046b8(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cb320;
    iVar2 = iVar1;
  }
  return iVar2;
}


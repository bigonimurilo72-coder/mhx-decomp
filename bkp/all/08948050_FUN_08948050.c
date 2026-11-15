// FUN_08948050 @ 08948050 (size 120)

void FUN_08948050(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_08804c48(0xb4);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_088046b8(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cf0c8;
    iVar2 = iVar1;
  }
  if (iVar2 == 0) {
    DAT_08a27858 = DAT_08a27858 | 2;
  }
  else {
    *(undefined1 *)(iVar2 + 0x6a) = 1;
  }
  return;
}


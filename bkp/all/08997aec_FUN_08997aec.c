// FUN_08997aec @ 08997aec (size 108)

int FUN_08997aec(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0880bde8(0x340);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_0880cd58(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cb270;
    *(undefined4 *)(iVar1 + 0x330) = 0;
    *(undefined4 *)(iVar1 + 0x32c) = 0;
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cbce0;
    iVar2 = iVar1;
  }
  return iVar2;
}


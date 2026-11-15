// FUN_08820c4c @ 08820c4c (size 220)

void FUN_08820c4c(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_08922e9c(0x410,&DAT_08a329a0);
    if (iVar1 == 0) {
      DAT_08a27a00 = 0;
    }
    else {
      FUN_0880cd58(iVar1);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089cb3a0;
      DAT_08a27a00 = iVar1;
    }
    *(undefined1 *)(DAT_08a27a00 + 0x69) = 0;
    *(undefined1 *)(DAT_08a27a00 + 0x6a) = 0;
    *(undefined1 *)(DAT_08a27a00 + 0x6b) = 0;
  }
  else {
    iVar1 = FUN_08922e9c(0x410,&DAT_08a329a0);
    if (iVar1 == 0) {
      DAT_08a27a00 = 0;
    }
    else {
      FUN_0880cd58(iVar1);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089cb440;
      DAT_08a27a00 = iVar1;
    }
    *(undefined1 *)(DAT_08a27a00 + 0x69) = 1;
    *(undefined1 *)(DAT_08a27a00 + 0x6a) = 0;
    *(undefined1 *)(DAT_08a27a00 + 0x6b) = 0;
  }
  return;
}


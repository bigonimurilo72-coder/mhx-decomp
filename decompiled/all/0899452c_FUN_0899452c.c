// FUN_0899452c @ 0899452c (size 112)

int FUN_0899452c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_0880cd58();
  *(undefined **)(param_1 + 0xb0) = &DAT_089cb1a8;
  *(undefined4 *)(param_1 + 800) = 0;
  *(undefined4 *)(param_1 + 0x324) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0;
  *(undefined4 *)(param_1 + 0x32c) = 0;
  *(undefined4 *)(param_1 + 0x330) = 0;
  *(undefined1 *)(param_1 + 0x358) = 0;
  *(undefined1 *)(param_1 + 0x359) = 0;
  uVar2 = 0;
  iVar1 = param_1;
  do {
    *(undefined4 *)(iVar1 + 0x334) = 0;
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + 4;
  } while (uVar2 < 8);
  return param_1;
}


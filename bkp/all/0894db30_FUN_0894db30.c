// FUN_0894db30 @ 0894db30 (size 120)

int FUN_0894db30(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_088052c8(0x140);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_088074ac(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cedc8;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x69) = 2;
    *(undefined1 *)(iVar2 + 0x6b) = param_1;
  }
  return iVar2;
}


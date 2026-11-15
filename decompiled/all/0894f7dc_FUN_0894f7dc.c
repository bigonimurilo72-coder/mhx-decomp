// FUN_0894f7dc @ 0894f7dc (size 196)

undefined4 FUN_0894f7dc(char param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_088052c8(0x140);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_088074ac(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cee68;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 0x78) = param_2 & 0xffff;
    *(undefined4 *)(iVar2 + 0x74) = 3;
    if (param_1 == '\0') {
      *(undefined4 *)(iVar2 + 0x7c) = 0x87;
      *(undefined4 *)(iVar2 + 0x80) = 0;
      *(undefined1 *)(iVar2 + 0x68) = 4;
      *(undefined1 *)(iVar2 + 0x69) = 0x87;
      *(undefined1 *)(iVar2 + 0x6a) = 5;
    }
    return 1;
  }
  return 0;
}


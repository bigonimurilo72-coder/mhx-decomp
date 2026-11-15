// FUN_088188d0 @ 088188d0 (size 136)

void FUN_088188d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_08804354(param_1 + 2000);
  while (iVar2 = iVar1, iVar1 = FUN_08804354(iVar2), iVar1 != 0) {
    iVar1 = FUN_08804354(iVar2);
    if (*(char *)(iVar2 + 0xd) == '\0') {
      *(undefined1 *)(iVar2 + 0x24) = 5;
      *(undefined1 *)(iVar2 + 0x25) = 0;
      *(undefined1 *)(iVar2 + 0x26) = 0;
      *(undefined1 *)(iVar2 + 0x27) = 0;
    }
  }
  *(undefined1 *)(DAT_08a27a00 + 0x3d1) = 0;
  return;
}


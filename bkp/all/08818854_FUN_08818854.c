// FUN_08818854 @ 08818854 (size 124)

void FUN_08818854(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_08804354(param_1 + 0x668);
  while (iVar2 = iVar1, iVar1 = FUN_08804354(iVar2), iVar1 != 0) {
    iVar1 = FUN_08804354(iVar2);
    if (*(char *)(iVar2 + 0xd) == '\0') {
      *(undefined1 *)(iVar2 + 0x24) = 3;
      *(undefined1 *)(iVar2 + 0x25) = 0;
      *(undefined1 *)(iVar2 + 0x26) = 0;
      *(undefined1 *)(iVar2 + 0x27) = 0;
    }
  }
  return;
}


// FUN_088be45c @ 088be45c (size 72)

void FUN_088be45c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa8);
  if (((iVar1 != 0) && (*(int *)(param_1 + 0xac) == *(int *)(iVar1 + 8))) &&
     (*(char *)(iVar1 + 0x80) == '\x02')) {
    *(undefined1 *)(iVar1 + 0x80) = 0;
    FUN_088c3690();
  }
  return;
}


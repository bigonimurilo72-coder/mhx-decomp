// FUN_08911840 @ 08911840 (size 68)

void FUN_08911840(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  uVar2 = 0x55;
  iVar3 = 0;
  while( true ) {
    *(undefined1 *)(iVar1 + 0x3c) = uVar2;
    if (*(char *)(*(int *)(param_1 + 0x4c) + iVar3 + 0x3c) == '\0') break;
    uVar2 = (&DAT_089a8485)[iVar3];
    iVar1 = *(int *)(param_1 + 0x4c) + iVar3 + 1;
    iVar3 = iVar3 + 1;
  }
  return;
}


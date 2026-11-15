// FUN_0891d938 @ 0891d938 (size 132)

undefined4 FUN_0891d938(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_089d3a90 != 0) {
    iVar1 = *(int *)(DAT_089d3a94 + 0xc);
    iVar2 = *(int *)(iVar1 + 8);
    *(int *)(*(int *)(iVar1 + 0xc) + 8) = iVar2;
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
    DAT_089d3a90 = DAT_089d3a90 + -1;
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(DAT_089d3aa8 + 8);
    *(int *)(iVar1 + 0xc) = DAT_089d3aa8;
    *(int *)(*(int *)(iVar1 + 8) + 0xc) = iVar1;
    *(int *)(*(int *)(iVar1 + 0xc) + 8) = iVar1;
    DAT_089d3aa0 = DAT_089d3aa0 + 1;
    return *(undefined4 *)(iVar1 + 4);
  }
  return 0;
}


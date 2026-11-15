// FUN_0891d9bc @ 0891d9bc (size 176)

undefined4 FUN_0891d9bc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_089d3aa0 == 0) {
    return 0x8000001c;
  }
  iVar3 = *(int *)(DAT_089d3aa4 + 0xc);
  if (*(int *)(iVar3 + 0xc) != 0) {
    iVar4 = *(int *)(iVar3 + 4);
    iVar1 = *(int *)(iVar3 + 0xc);
    while( true ) {
      iVar2 = iVar1;
      if (iVar4 == param_1) {
        *(int *)(*(int *)(iVar3 + 8) + 0xc) = iVar2;
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar3 + 8);
        DAT_089d3aa0 = DAT_089d3aa0 + -1;
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(DAT_089d3a98 + 8);
        *(int *)(iVar3 + 0xc) = DAT_089d3a98;
        *(int *)(*(int *)(iVar3 + 8) + 0xc) = iVar3;
        *(int *)(*(int *)(iVar3 + 0xc) + 8) = iVar3;
        DAT_089d3a90 = DAT_089d3a90 + 1;
        return 0;
      }
      if (*(int *)(iVar2 + 0xc) == 0) break;
      iVar4 = *(int *)(iVar2 + 4);
      iVar1 = *(int *)(iVar2 + 0xc);
      iVar3 = iVar2;
    }
  }
  return 0x8000001c;
}


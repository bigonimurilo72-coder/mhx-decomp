// FUN_0892f44c @ 0892f44c (size 124)

void FUN_0892f44c(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089ba888 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089ba88c)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089ba88a + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089ba88a + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  FUN_0880b4b4(param_1);
  return;
}


// FUN_089338b4 @ 089338b4 (size 104)

void FUN_089338b4(int param_1)

{
  code *pcVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (uint)*(byte *)(param_1 + 0x24) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089bacec + iVar3);
  pcVar1 = (code *)(&PTR_FUN_089bacf0)[(uint)*(byte *)(param_1 + 0x24) * 2];
  if (*(short *)(&DAT_089bacee + iVar3) != 0) {
    psVar2 = (short *)(*(int *)(pcVar1 + iVar4) + *(short *)(&DAT_089bacee + iVar3) * 8);
    pcVar1 = *(code **)(psVar2 + 2);
    iVar4 = iVar4 + *psVar2;
  }
  (*pcVar1)(iVar4);
  return;
}


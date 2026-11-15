// FUN_089546e8 @ 089546e8 (size 104)

void FUN_089546e8(int param_1)

{
  code *pcVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x84) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089c86a0 + iVar3);
  pcVar1 = (code *)(&PTR_FUN_089c86a4)[*(int *)(param_1 + 0x84) * 2];
  if (*(short *)(&DAT_089c86a2 + iVar3) != 0) {
    psVar2 = (short *)(*(int *)(pcVar1 + iVar4) + *(short *)(&DAT_089c86a2 + iVar3) * 8);
    pcVar1 = *(code **)(psVar2 + 2);
    iVar4 = iVar4 + *psVar2;
  }
  (*pcVar1)(iVar4);
  return;
}


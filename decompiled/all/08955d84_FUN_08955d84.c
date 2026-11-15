// FUN_08955d84 @ 08955d84 (size 104)

void FUN_08955d84(int param_1)

{
  code *pcVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (uint)*(byte *)(param_1 + 0x6a) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089c86f0 + iVar3);
  pcVar1 = (code *)(&PTR_FUN_089c86f4)[(uint)*(byte *)(param_1 + 0x6a) * 2];
  if (*(short *)(&DAT_089c86f2 + iVar3) != 0) {
    psVar2 = (short *)(*(int *)(pcVar1 + iVar4) + *(short *)(&DAT_089c86f2 + iVar3) * 8);
    pcVar1 = *(code **)(psVar2 + 2);
    iVar4 = iVar4 + *psVar2;
  }
  (*pcVar1)(iVar4);
  return;
}


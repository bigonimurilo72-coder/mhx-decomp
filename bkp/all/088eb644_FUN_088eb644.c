// FUN_088eb644 @ 088eb644 (size 104)

void FUN_088eb644(int param_1)

{
  code *pcVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (uint)*(byte *)(param_1 + 0x24) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b4a9c + iVar3);
  pcVar1 = (code *)(&PTR_FUN_089b4aa0)[(uint)*(byte *)(param_1 + 0x24) * 2];
  if (*(short *)(&DAT_089b4a9e + iVar3) != 0) {
    psVar2 = (short *)(*(int *)(pcVar1 + iVar4) + *(short *)(&DAT_089b4a9e + iVar3) * 8);
    pcVar1 = *(code **)(psVar2 + 2);
    iVar4 = iVar4 + *psVar2;
  }
  (*pcVar1)(iVar4);
  return;
}


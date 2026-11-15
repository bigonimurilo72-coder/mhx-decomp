// FUN_088baaf4 @ 088baaf4 (size 104)

void FUN_088baaf4(int param_1)

{
  code *pcVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (uint)*(byte *)(param_1 + 0x24) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b3114 + iVar3);
  pcVar1 = (code *)(&PTR_FUN_089b3118)[(uint)*(byte *)(param_1 + 0x24) * 2];
  if (*(short *)(&DAT_089b3116 + iVar3) != 0) {
    psVar2 = (short *)(*(int *)(pcVar1 + iVar4) + *(short *)(&DAT_089b3116 + iVar3) * 8);
    pcVar1 = *(code **)(psVar2 + 2);
    iVar4 = iVar4 + *psVar2;
  }
  (*pcVar1)(iVar4);
  return;
}


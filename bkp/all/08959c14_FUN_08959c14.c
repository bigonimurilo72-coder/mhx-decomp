// FUN_08959c14 @ 08959c14 (size 104)

void FUN_08959c14(int param_1)

{
  code *pcVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089c8a10 + iVar3);
  pcVar1 = (code *)(&PTR_FUN_089c8a14)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089c8a12 + iVar3) != 0) {
    psVar2 = (short *)(*(int *)(pcVar1 + iVar4) + *(short *)(&DAT_089c8a12 + iVar3) * 8);
    pcVar1 = *(code **)(psVar2 + 2);
    iVar4 = iVar4 + *psVar2;
  }
  (*pcVar1)(iVar4);
  return;
}


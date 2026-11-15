// FUN_08845da4 @ 08845da4 (size 112)

void FUN_08845da4(int param_1)

{
  code *pcVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  iVar3 = (uint)*(byte *)(param_1 + 0x6b) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089afe48 + iVar3);
  pcVar1 = (code *)(&PTR_FUN_089afe4c)[(uint)*(byte *)(param_1 + 0x6b) * 2];
  if (*(short *)(&DAT_089afe4a + iVar3) != 0) {
    psVar2 = (short *)(*(int *)(pcVar1 + iVar4) + *(short *)(&DAT_089afe4a + iVar3) * 8);
    pcVar1 = *(code **)(psVar2 + 2);
    iVar4 = iVar4 + *psVar2;
  }
  (*pcVar1)(iVar4);
  return;
}


// FUN_0883a774 @ 0883a774 (size 104)

void FUN_0883a774(int param_1)

{
  code *pcVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089af908 + iVar3);
  pcVar1 = (code *)(&PTR_FUN_089af90c)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089af90a + iVar3) != 0) {
    psVar2 = (short *)(*(int *)(pcVar1 + iVar4) + *(short *)(&DAT_089af90a + iVar3) * 8);
    pcVar1 = *(code **)(psVar2 + 2);
    iVar4 = iVar4 + *psVar2;
  }
  (*pcVar1)(iVar4);
  return;
}


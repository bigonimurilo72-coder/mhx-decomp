// FUN_0894bb90 @ 0894bb90 (size 120)

void FUN_0894bb90(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  FUN_0880baf4();
  iVar1 = (uint)*(byte *)(param_1 + 0x24) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089bc1c4 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089bc1c8)[(uint)*(byte *)(param_1 + 0x24) * 2];
  if (*(short *)(&DAT_089bc1c6 + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089bc1c6 + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  return;
}


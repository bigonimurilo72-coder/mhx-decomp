// FUN_0882787c @ 0882787c (size 104)

void FUN_0882787c(byte *param_1)

{
  code *pcVar1;
  short *psVar2;
  int iVar3;
  byte *pbVar4;
  
  iVar3 = (uint)*param_1 * 8;
  pbVar4 = param_1 + *(short *)(&DAT_089ac2ec + iVar3);
  pcVar1 = (code *)(&PTR_FUN_089ac2f0)[(uint)*param_1 * 2];
  if (*(short *)(&DAT_089ac2ee + iVar3) != 0) {
    psVar2 = (short *)(*(int *)(pbVar4 + (int)pcVar1) + *(short *)(&DAT_089ac2ee + iVar3) * 8);
    pcVar1 = *(code **)(psVar2 + 2);
    pbVar4 = pbVar4 + *psVar2;
  }
  (*pcVar1)(pbVar4);
  return;
}


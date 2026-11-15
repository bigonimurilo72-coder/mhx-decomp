// FUN_0882f460 @ 0882f460 (size 104)

void FUN_0882f460(byte *param_1)

{
  code *pcVar1;
  short *psVar2;
  int iVar3;
  byte *pbVar4;
  
  iVar3 = (uint)*param_1 * 8;
  pbVar4 = param_1 + *(short *)(&DAT_089ada80 + iVar3);
  pcVar1 = (code *)(&PTR_LAB_089ada84)[(uint)*param_1 * 2];
  if (*(short *)(&DAT_089ada82 + iVar3) != 0) {
    psVar2 = (short *)(*(int *)(pbVar4 + (int)pcVar1) + *(short *)(&DAT_089ada82 + iVar3) * 8);
    pcVar1 = *(code **)(psVar2 + 2);
    pbVar4 = pbVar4 + *psVar2;
  }
  (*pcVar1)(pbVar4);
  return;
}


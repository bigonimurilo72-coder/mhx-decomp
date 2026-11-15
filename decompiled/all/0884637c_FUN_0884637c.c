// FUN_0884637c @ 0884637c (size 124)

void FUN_0884637c(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x24) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089afe90 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089afe94)[(uint)*(byte *)(param_1 + 0x24) * 2];
  if (*(short *)(&DAT_089afe92 + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089afe92 + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  FUN_088073cc(param_1);
  return;
}


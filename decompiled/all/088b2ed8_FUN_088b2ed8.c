// FUN_088b2ed8 @ 088b2ed8 (size 124)

void FUN_088b2ed8(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b2e88 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089b2e8c)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b2e8a + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089b2e8a + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  FUN_088073cc(param_1);
  return;
}


// FUN_08866ce4 @ 08866ce4 (size 124)

void FUN_08866ce4(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  FUN_08805838(param_1,1);
  iVar1 = (uint)*(byte *)(param_1 + 0x24) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b13d8 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089b13dc)[(uint)*(byte *)(param_1 + 0x24) * 2];
  if (*(short *)(&DAT_089b13da + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089b13da + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  return;
}


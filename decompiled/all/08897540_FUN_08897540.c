// FUN_08897540 @ 08897540 (size 124)

void FUN_08897540(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x26) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b2674 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089b2678)[(uint)*(byte *)(param_1 + 0x26) * 2];
  if (*(short *)(&DAT_089b2676 + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089b2676 + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  FUN_0889c3bc(param_1);
  return;
}


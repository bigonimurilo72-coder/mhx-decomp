// FUN_0893b7f8 @ 0893b7f8 (size 132)

void FUN_0893b7f8(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  FUN_0880ab4c(param_1,1);
  FUN_0880b7e0(param_1);
  iVar1 = (uint)*(byte *)(param_1 + 0x24) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089bb6c8 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089bb6cc)[(uint)*(byte *)(param_1 + 0x24) * 2];
  if (*(short *)(&DAT_089bb6ca + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089bb6ca + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  return;
}


// FUN_088195a0 @ 088195a0 (size 124)

void FUN_088195a0(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x24) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089aa914 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089aa918)[(uint)*(byte *)(param_1 + 0x24) * 2];
  if (*(short *)(&DAT_089aa916 + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089aa916 + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  FUN_08819340(param_1);
  return;
}


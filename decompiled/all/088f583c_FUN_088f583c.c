// FUN_088f583c @ 088f583c (size 128)

void FUN_088f583c(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  FUN_088f5920();
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b4ed8 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089b4edc)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b4eda + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089b4eda + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  FUN_08807100(param_1);
  return;
}


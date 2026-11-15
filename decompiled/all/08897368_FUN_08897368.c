// FUN_08897368 @ 08897368 (size 136)

void FUN_08897368(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  FUN_0889c504();
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b25f4 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089b25f8)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b25f6 + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089b25f6 + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  FUN_08898624(param_1);
  FUN_08807100(param_1);
  return;
}


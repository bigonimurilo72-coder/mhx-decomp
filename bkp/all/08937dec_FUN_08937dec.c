// FUN_08937dec @ 08937dec (size 120)

void FUN_08937dec(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  FUN_0880b7e0();
  iVar1 = (uint)*(byte *)(param_1 + 0x24) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089bb460 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089bb464)[(uint)*(byte *)(param_1 + 0x24) * 2];
  if (*(short *)(&DAT_089bb462 + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089bb462 + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  return;
}


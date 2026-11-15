// FUN_088f2018 @ 088f2018 (size 140)

void FUN_088f2018(int param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  code *pcVar4;
  
  if ((*(uint *)(param_1 + 0x78) & 1) != 0) {
    FUN_08807100(param_1);
  }
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar3 = param_1 + *(short *)(&DAT_089b4bb8 + iVar1);
  pcVar4 = (code *)(&PTR_FUN_089b4bbc)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b4bba + iVar1) != 0) {
    psVar2 = (short *)(*(int *)(pcVar4 + iVar3) + *(short *)(&DAT_089b4bba + iVar1) * 8);
    pcVar4 = *(code **)(psVar2 + 2);
    iVar3 = iVar3 + *psVar2;
  }
  (*pcVar4)(iVar3);
  return;
}


// FUN_088e4044 @ 088e4044 (size 120)

void FUN_088e4044(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  FUN_08807100();
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b477c + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089b4780)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b477e + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089b477e + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  return;
}


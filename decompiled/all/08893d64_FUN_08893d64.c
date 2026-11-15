// FUN_08893d64 @ 08893d64 (size 124)

void FUN_08893d64(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b24e8 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089b24ec)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b24ea + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089b24ea + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  FUN_08807100(param_1);
  return;
}


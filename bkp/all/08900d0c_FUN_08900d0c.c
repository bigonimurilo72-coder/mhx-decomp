// FUN_08900d0c @ 08900d0c (size 128)

void FUN_08900d0c(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  FUN_08903150();
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b5118 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089b511c)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b511a + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089b511a + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  FUN_08807100(param_1);
  return;
}


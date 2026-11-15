// FUN_0894533c @ 0894533c (size 104)

void FUN_0894533c(int param_1)

{
  code *pcVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (uint)*(byte *)(param_1 + 0x6b) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089bbd18 + iVar3);
  pcVar1 = (code *)(&PTR_FUN_089bbd1c)[(uint)*(byte *)(param_1 + 0x6b) * 2];
  if (*(short *)(&DAT_089bbd1a + iVar3) != 0) {
    psVar2 = (short *)(*(int *)(pcVar1 + iVar4) + *(short *)(&DAT_089bbd1a + iVar3) * 8);
    pcVar1 = *(code **)(psVar2 + 2);
    iVar4 = iVar4 + *psVar2;
  }
  (*pcVar1)(iVar4);
  return;
}


// FUN_0894a128 @ 0894a128 (size 120)

void FUN_0894a128(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  FUN_0880baf4();
  iVar1 = (uint)*(byte *)(param_1 + 0x24) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089bc038 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089bc03c)[(uint)*(byte *)(param_1 + 0x24) * 2];
  if (*(short *)(&DAT_089bc03a + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089bc03a + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  return;
}


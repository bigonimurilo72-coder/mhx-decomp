// FUN_088388d8 @ 088388d8 (size 104)

void FUN_088388d8(int param_1)

{
  code *pcVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (uint)*(byte *)(param_1 + 0x26) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089af378 + iVar3);
  pcVar1 = (code *)(&PTR_LAB_089af37c)[(uint)*(byte *)(param_1 + 0x26) * 2];
  if (*(short *)(&DAT_089af37a + iVar3) != 0) {
    psVar2 = (short *)(*(int *)(pcVar1 + iVar4) + *(short *)(&DAT_089af37a + iVar3) * 8);
    pcVar1 = *(code **)(psVar2 + 2);
    iVar4 = iVar4 + *psVar2;
  }
  (*pcVar1)(iVar4);
  return;
}


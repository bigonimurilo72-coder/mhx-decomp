// FUN_089452c0 @ 089452c0 (size 124)

void FUN_089452c0(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x6b) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089bbc98 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089bbc9c)[(uint)*(byte *)(param_1 + 0x6b) * 2];
  if (*(short *)(&DAT_089bbc9a + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089bbc9a + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}


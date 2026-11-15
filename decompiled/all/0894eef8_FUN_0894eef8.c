// FUN_0894eef8 @ 0894eef8 (size 128)

void FUN_0894eef8(int param_1)

{
  code *pcVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  if ((*(char *)(param_1 + 0x6b) == '\0') && (*(int *)(param_1 + 0x70) != 0)) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  iVar3 = (uint)*(byte *)(param_1 + 0x24) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089bc3f8 + iVar3);
  pcVar1 = (code *)(&PTR_FUN_089bc3fc)[(uint)*(byte *)(param_1 + 0x24) * 2];
  if (*(short *)(&DAT_089bc3fa + iVar3) != 0) {
    psVar2 = (short *)(*(int *)(pcVar1 + iVar4) + *(short *)(&DAT_089bc3fa + iVar3) * 8);
    pcVar1 = *(code **)(psVar2 + 2);
    iVar4 = iVar4 + *psVar2;
  }
  (*pcVar1)(iVar4);
  return;
}


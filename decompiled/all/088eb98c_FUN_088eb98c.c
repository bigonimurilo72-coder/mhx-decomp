// FUN_088eb98c @ 088eb98c (size 136)

void FUN_088eb98c(int param_1)

{
  byte bVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  if ((*(int *)(param_1 + 0xa8) == 0) ||
     (*(int *)(param_1 + 0xac) != *(int *)(*(int *)(param_1 + 0xa8) + 8))) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    bVar1 = *(byte *)(param_1 + 0x24);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x24);
  }
  iVar4 = (uint)bVar1 * 8;
  param_1 = param_1 + *(short *)(&DAT_089b4aec + iVar4);
  pcVar2 = (code *)(&PTR_FUN_089b4af0)[(uint)bVar1 * 2];
  if (*(short *)(&DAT_089b4aee + iVar4) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + param_1) + *(short *)(&DAT_089b4aee + iVar4) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    param_1 = param_1 + *psVar3;
  }
  (*pcVar2)(param_1);
  return;
}


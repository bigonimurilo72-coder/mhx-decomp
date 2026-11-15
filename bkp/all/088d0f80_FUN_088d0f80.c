// FUN_088d0f80 @ 088d0f80 (size 140)

void FUN_088d0f80(int param_1)

{
  byte bVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  if ((*(int *)(param_1 + 0xa8) == 0) ||
     (*(int *)(param_1 + 0xac) != *(int *)(*(int *)(param_1 + 0xa8) + 8))) {
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x24) = 3;
    bVar1 = *(byte *)(param_1 + 0x24);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x24);
  }
  iVar4 = (uint)bVar1 * 8;
  param_1 = param_1 + *(short *)(&DAT_089b3b34 + iVar4);
  pcVar2 = (code *)(&PTR_FUN_089b3b38)[(uint)bVar1 * 2];
  if (*(short *)(&DAT_089b3b36 + iVar4) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + param_1) + *(short *)(&DAT_089b3b36 + iVar4) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    param_1 = param_1 + *psVar3;
  }
  (*pcVar2)(param_1);
  return;
}


// FUN_088d0c60 @ 088d0c60 (size 156)

void FUN_088d0c60(int param_1)

{
  byte bVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xa8);
  if (((iVar4 == 0) || (*(int *)(param_1 + 0xac) != *(int *)(iVar4 + 8))) ||
     (*(char *)(iVar4 + 0x24) == '\x02')) {
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x24) = 3;
    bVar1 = *(byte *)(param_1 + 0x24);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x24);
  }
  iVar4 = (uint)bVar1 * 8;
  param_1 = param_1 + *(short *)(&DAT_089b3af4 + iVar4);
  pcVar2 = (code *)(&PTR_FUN_089b3af8)[(uint)bVar1 * 2];
  if (*(short *)(&DAT_089b3af6 + iVar4) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + param_1) + *(short *)(&DAT_089b3af6 + iVar4) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    param_1 = param_1 + *psVar3;
  }
  (*pcVar2)(param_1);
  return;
}


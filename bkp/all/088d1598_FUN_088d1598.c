// FUN_088d1598 @ 088d1598 (size 136)

void FUN_088d1598(int param_1)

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
  param_1 = param_1 + *(short *)(&DAT_089b3bdc + iVar4);
  pcVar2 = (code *)(&PTR_LAB_089b3be0)[(uint)bVar1 * 2];
  if (*(short *)(&DAT_089b3bde + iVar4) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + param_1) + *(short *)(&DAT_089b3bde + iVar4) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    param_1 = param_1 + *psVar3;
  }
  (*pcVar2)(param_1);
  return;
}


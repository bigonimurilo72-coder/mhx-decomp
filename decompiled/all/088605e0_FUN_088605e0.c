// FUN_088605e0 @ 088605e0 (size 132)

void FUN_088605e0(int param_1)

{
  code *pcVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  if ((*(int *)(param_1 + 0x80) != 0) &&
     (*(int *)(param_1 + 0x84) != *(int *)(*(int *)(param_1 + 0x80) + 8))) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  iVar3 = (uint)*(byte *)(param_1 + 0x24) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b1150 + iVar3);
  pcVar1 = (code *)(&PTR_FUN_089b1154)[(uint)*(byte *)(param_1 + 0x24) * 2];
  if (*(short *)(&DAT_089b1152 + iVar3) != 0) {
    psVar2 = (short *)(*(int *)(pcVar1 + iVar4) + *(short *)(&DAT_089b1152 + iVar3) * 8);
    pcVar1 = *(code **)(psVar2 + 2);
    iVar4 = iVar4 + *psVar2;
  }
  (*pcVar1)(iVar4);
  return;
}


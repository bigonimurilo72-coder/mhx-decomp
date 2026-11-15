// FUN_08860244 @ 08860244 (size 156)

void FUN_08860244(int param_1)

{
  code *pcVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  if ((*(int *)(param_1 + 0x80) != 0) &&
     (*(int *)(param_1 + 0x84) == *(int *)(*(int *)(param_1 + 0x80) + 8))) {
    iVar3 = (uint)*(byte *)(param_1 + 0x25) * 8;
    iVar4 = param_1 + *(short *)(&DAT_089b1110 + iVar3);
    pcVar1 = (code *)(&PTR_FUN_089b1114)[(uint)*(byte *)(param_1 + 0x25) * 2];
    if (*(short *)(&DAT_089b1112 + iVar3) != 0) {
      psVar2 = (short *)(*(int *)(pcVar1 + iVar4) + *(short *)(&DAT_089b1112 + iVar3) * 8);
      pcVar1 = *(code **)(psVar2 + 2);
      iVar4 = iVar4 + *psVar2;
    }
    (*pcVar1)(iVar4);
    return;
  }
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}


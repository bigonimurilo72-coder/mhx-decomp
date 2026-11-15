// FUN_08901158 @ 08901158 (size 176)

void FUN_08901158(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b5190 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089b5194)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b5192 + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089b5192 + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  if (*(char *)(param_1 + 799) != '\0') {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  iVar1 = FUN_088041e8(0x42480000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}


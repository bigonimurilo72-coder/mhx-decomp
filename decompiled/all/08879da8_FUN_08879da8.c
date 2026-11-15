// FUN_08879da8 @ 08879da8 (size 212)

void FUN_08879da8(int param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  code *pcVar4;
  
  if (*(char *)(param_1 + 0x6b) == '\0') {
    iVar1 = FUN_088041e8(0x41200000,param_1);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  else {
    iVar1 = FUN_088041e8(0x41f00000,param_1);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  FUN_08804060(param_1);
  FUN_0880e168(param_1);
  FUN_08807100(param_1);
  iVar1 = (uint)*(byte *)(param_1 + 0x6b) * 8;
  iVar3 = param_1 + *(short *)(&DAT_089b1ad8 + iVar1);
  pcVar4 = (code *)(&PTR_FUN_089b1adc)[(uint)*(byte *)(param_1 + 0x6b) * 2];
  if (*(short *)(&DAT_089b1ada + iVar1) != 0) {
    psVar2 = (short *)(*(int *)(pcVar4 + iVar3) + *(short *)(&DAT_089b1ada + iVar1) * 8);
    pcVar4 = *(code **)(psVar2 + 2);
    iVar3 = iVar3 + *psVar2;
  }
  (*pcVar4)(iVar3);
  return;
}


// FUN_0886cf60 @ 0886cf60 (size 176)

void FUN_0886cf60(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b16a0 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089b16a4)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b16a2 + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089b16a2 + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  FUN_08807100(param_1);
  if (*(char *)(param_1 + 799) != '\0') {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  iVar1 = FUN_088041e8(0x41a00000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}


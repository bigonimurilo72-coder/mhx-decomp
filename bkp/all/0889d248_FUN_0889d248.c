// FUN_0889d248 @ 0889d248 (size 168)

void FUN_0889d248(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  short *psVar4;
  
  FUN_088a0c3c();
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar2 = param_1 + *(short *)(&DAT_089b2828 + iVar1);
  pcVar3 = (code *)(&PTR_FUN_089b282c)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b282a + iVar1) != 0) {
    psVar4 = (short *)(*(int *)(pcVar3 + iVar2) + *(short *)(&DAT_089b282a + iVar1) * 8);
    pcVar3 = *(code **)(psVar4 + 2);
    iVar2 = iVar2 + *psVar4;
  }
  (*pcVar3)(iVar2);
  FUN_08807100(param_1);
  iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),7);
  *(float *)(param_1 + 0x16c) = *(float *)(iVar1 + 0x30) - *(float *)(param_1 + 0x2c);
  if (*(char *)(param_1 + 0x74) != '\0') {
    *(char *)(param_1 + 0x74) = *(char *)(param_1 + 0x74) + -1;
  }
  return;
}


// FUN_0885de2c @ 0885de2c (size 184)

void FUN_0885de2c(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b0fe0 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089b0fe4)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b0fe2 + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089b0fe2 + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  if ((((*(char *)(param_1 + 0x6b) == '\0') || (*(int *)(param_1 + 0x98) == 0)) ||
      (*(int *)(param_1 + 0x94) != *(int *)(*(int *)(param_1 + 0x98) + 8))) &&
     (iVar1 = FUN_088041e8(0x41a00000,param_1), iVar1 != 0)) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}


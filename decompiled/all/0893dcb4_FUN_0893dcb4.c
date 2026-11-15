// FUN_0893dcb4 @ 0893dcb4 (size 140)

void FUN_0893dcb4(int param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  code *pcVar4;
  
  iVar1 = FUN_088041e8(0x41200000);
  iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  iVar1 = param_1 + *(short *)(&DAT_089bb9b8 + iVar2);
  pcVar4 = (code *)(&PTR_LAB_089bb9bc)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089bb9ba + iVar2) != 0) {
    psVar3 = (short *)(*(int *)(pcVar4 + iVar1) + *(short *)(&DAT_089bb9ba + iVar2) * 8);
    pcVar4 = *(code **)(psVar3 + 2);
    iVar1 = iVar1 + *psVar3;
  }
  (*pcVar4)(iVar1);
  return;
}


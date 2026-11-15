// FUN_0887c4a0 @ 0887c4a0 (size 148)

void FUN_0887c4a0(int param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  
  FUN_08805838(param_1,1);
  if ((*(int *)(param_1 + 0xac) != 0) &&
     (*(int *)(param_1 + 0xa8) != *(int *)(*(int *)(param_1 + 0xac) + 8))) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  iVar2 = (uint)*(byte *)(param_1 + 0x24) * 8;
  iVar3 = param_1 + *(short *)(&DAT_089b1c10 + iVar2);
  pcVar4 = (code *)(&PTR_FUN_089b1c14)[(uint)*(byte *)(param_1 + 0x24) * 2];
  if (*(short *)(&DAT_089b1c12 + iVar2) != 0) {
    psVar1 = (short *)(*(int *)(pcVar4 + iVar3) + *(short *)(&DAT_089b1c12 + iVar2) * 8);
    pcVar4 = *(code **)(psVar1 + 2);
    iVar3 = iVar3 + *psVar1;
  }
  (*pcVar4)(iVar3);
  return;
}


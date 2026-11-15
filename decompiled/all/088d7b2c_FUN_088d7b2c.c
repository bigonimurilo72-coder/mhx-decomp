// FUN_088d7b2c @ 088d7b2c (size 172)

void FUN_088d7b2c(int param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  code *pcVar4;
  
  if ((*(byte *)(param_1 + 0x24) < 2) && (1 < *(byte *)(*(int *)(param_1 + 0x70) + 0x24))) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  FUN_08805838(param_1,1);
  iVar1 = (uint)*(byte *)(param_1 + 0x24) * 8;
  iVar3 = param_1 + *(short *)(&DAT_089b3fe0 + iVar1);
  pcVar4 = (code *)(&PTR_FUN_089b3fe4)[(uint)*(byte *)(param_1 + 0x24) * 2];
  if (*(short *)(&DAT_089b3fe2 + iVar1) != 0) {
    psVar2 = (short *)(*(int *)(pcVar4 + iVar3) + *(short *)(&DAT_089b3fe2 + iVar1) * 8);
    pcVar4 = *(code **)(psVar2 + 2);
    iVar3 = iVar3 + *psVar2;
  }
  (*pcVar4)(iVar3);
  return;
}


// FUN_088612f0 @ 088612f0 (size 152)

void FUN_088612f0(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  short *psVar4;
  
  FUN_08807100();
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar2 = param_1 + *(short *)(&DAT_089b1170 + iVar1);
  pcVar3 = (code *)(&PTR_FUN_089b1174)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b1172 + iVar1) != 0) {
    psVar4 = (short *)(*(int *)(pcVar3 + iVar2) + *(short *)(&DAT_089b1172 + iVar1) * 8);
    pcVar3 = *(code **)(psVar4 + 2);
    iVar2 = iVar2 + *psVar4;
  }
  (*pcVar3)(iVar2);
  if ((*(int *)(param_1 + 0x70) == 0) ||
     (*(int *)(param_1 + 0x78) != *(int *)(*(int *)(param_1 + 0x70) + 8))) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}


// FUN_088fd430 @ 088fd430 (size 144)

void FUN_088fd430(int param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  code *pcVar4;
  
  iVar1 = FUN_088fd568();
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  FUN_08807100(param_1);
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar3 = param_1 + *(short *)(&DAT_089b50c0 + iVar1);
  pcVar4 = (code *)(&PTR_FUN_089b50c4)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b50c2 + iVar1) != 0) {
    psVar2 = (short *)(*(int *)(pcVar4 + iVar3) + *(short *)(&DAT_089b50c2 + iVar1) * 8);
    pcVar4 = *(code **)(psVar2 + 2);
    iVar3 = iVar3 + *psVar2;
  }
  (*pcVar4)(iVar3);
  return;
}


// FUN_08873598 @ 08873598 (size 132)

void FUN_08873598(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b18b8 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089b18bc)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b18ba + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089b18ba + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  FUN_08807100(param_1);
  FUN_088073cc(param_1);
  return;
}


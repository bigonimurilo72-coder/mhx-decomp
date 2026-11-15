// FUN_08947bdc @ 08947bdc (size 104)

void FUN_08947bdc(int param_1)

{
  code *pcVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089bbe50 + iVar3);
  pcVar1 = (code *)(&PTR_FUN_089bbe54)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089bbe52 + iVar3) != 0) {
    psVar2 = (short *)(*(int *)(pcVar1 + iVar4) + *(short *)(&DAT_089bbe52 + iVar3) * 8);
    pcVar1 = *(code **)(psVar2 + 2);
    iVar4 = iVar4 + *psVar2;
  }
  (*pcVar1)(iVar4);
  return;
}


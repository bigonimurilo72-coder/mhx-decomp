// FUN_08930c70 @ 08930c70 (size 124)

void FUN_08930c70(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  FUN_0880ab4c(param_1,1);
  iVar1 = (uint)*(byte *)(param_1 + 0x24) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089baa8c + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089baa90)[(uint)*(byte *)(param_1 + 0x24) * 2];
  if (*(short *)(&DAT_089baa8e + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089baa8e + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  return;
}


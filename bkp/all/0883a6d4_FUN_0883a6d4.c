// FUN_0883a6d4 @ 0883a6d4 (size 160)

void FUN_0883a6d4(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  FUN_08841b8c();
  iVar1 = FUN_08840af0(param_1);
  if (iVar1 == 0) {
    iVar1 = (uint)*(byte *)(param_1 + 0x24) * 8;
    iVar4 = param_1 + *(short *)(&DAT_089af8e0 + iVar1);
    pcVar2 = (code *)(&PTR_FUN_089af8e4)[(uint)*(byte *)(param_1 + 0x24) * 2];
    if (*(short *)(&DAT_089af8e2 + iVar1) != 0) {
      psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089af8e2 + iVar1) * 8);
      pcVar2 = *(code **)(psVar3 + 2);
      iVar4 = iVar4 + *psVar3;
    }
    (*pcVar2)(iVar4);
    FUN_0883ece8(param_1);
  }
  FUN_0883dc68(param_1);
  FUN_08840b00(param_1);
  return;
}


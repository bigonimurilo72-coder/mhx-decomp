// FUN_0885b2fc @ 0885b2fc (size 124)

void FUN_0885b2fc(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  FUN_08805838(param_1,1);
  iVar1 = (uint)*(byte *)(param_1 + 0x24) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b0b00 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089b0b04)[(uint)*(byte *)(param_1 + 0x24) * 2];
  if (*(short *)(&DAT_089b0b02 + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089b0b02 + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  return;
}


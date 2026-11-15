// FUN_08954908 @ 08954908 (size 144)

void FUN_08954908(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  float fVar5;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x24) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089c86c0 + iVar1);
  pcVar2 = (code *)(&PTR_LAB_089c86c4)[(uint)*(byte *)(param_1 + 0x24) * 2];
  if (*(short *)(&DAT_089c86c2 + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089c86c2 + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  fVar5 = (float)FUN_088044dc(param_1);
  FUN_088041e8(fVar5 + 20.0,param_1);
  return;
}


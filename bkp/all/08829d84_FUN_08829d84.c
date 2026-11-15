// FUN_08829d84 @ 08829d84 (size 140)

void FUN_08829d84(byte *param_1)

{
  uint uVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  int aiStack_30 [8];
  
  FUN_0898c5f4(aiStack_30,&DAT_089ad9e4,0x20);
  uVar1 = (uint)*param_1;
  iVar4 = (int)*(short *)((int)aiStack_30 + (uVar1 * 4 + 1) * 2);
  param_1 = param_1 + (short)aiStack_30[uVar1 * 2];
  pcVar2 = (code *)aiStack_30[uVar1 * 2 + 1];
  if (iVar4 != 0) {
    psVar3 = (short *)(*(int *)(param_1 + (int)pcVar2) + iVar4 * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    param_1 = param_1 + *psVar3;
  }
  (*pcVar2)(param_1);
  FUN_0881eac8(&DAT_08a323e0);
  return;
}


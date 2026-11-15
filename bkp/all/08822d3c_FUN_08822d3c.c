// FUN_08822d3c @ 08822d3c (size 132)

byte FUN_08822d3c(byte *param_1)

{
  uint uVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  byte *pbVar5;
  int aiStack_30 [8];
  
  FUN_0898c5f4(aiStack_30,&DAT_089ac0d8,0x20);
  uVar1 = (uint)*param_1;
  iVar4 = (int)*(short *)((int)aiStack_30 + (uVar1 * 4 + 1) * 2);
  pbVar5 = param_1 + (short)aiStack_30[uVar1 * 2];
  pcVar2 = (code *)aiStack_30[uVar1 * 2 + 1];
  if (iVar4 != 0) {
    psVar3 = (short *)(*(int *)(pbVar5 + (int)pcVar2) + iVar4 * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    pbVar5 = pbVar5 + *psVar3;
  }
  (*pcVar2)(pbVar5);
  return param_1[0xc9];
}


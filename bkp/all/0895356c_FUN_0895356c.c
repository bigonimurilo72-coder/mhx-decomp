// FUN_0895356c @ 0895356c (size 156)

void FUN_0895356c(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  float fVar5;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089c8530 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089c8534)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089c8532 + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089c8532 + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  fVar5 = (float)FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(fVar5 + 3.0,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}


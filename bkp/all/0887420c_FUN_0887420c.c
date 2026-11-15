// FUN_0887420c @ 0887420c (size 164)

void FUN_0887420c(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  float fVar5;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b18e8 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089b18ec)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b18ea + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089b18ea + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  FUN_08807100(param_1);
  fVar5 = (float)FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(fVar5 + 20.0,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}


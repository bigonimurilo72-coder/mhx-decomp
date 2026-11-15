// FUN_0883da4c @ 0883da4c (size 176)

void FUN_0883da4c(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x27) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089afb38 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089afb3c)[(uint)*(byte *)(param_1 + 0x27) * 2];
  if (*(short *)(&DAT_089afb3a + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089afb3a + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  FUN_0883dd2c(param_1);
  (**(code **)(*(int *)(param_1 + 0xb0) + 0x24))
            (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x20));
  FUN_0883dca8(param_1);
  if (*(char *)(param_1 + 0x3a0) == '\0') {
    FUN_0883e8f8(param_1);
  }
  return;
}


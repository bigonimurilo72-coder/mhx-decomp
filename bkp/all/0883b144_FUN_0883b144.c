// FUN_0883b144 @ 0883b144 (size 136)

void FUN_0883b144(int param_1)

{
  code *pcVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  *(char *)(param_1 + 0x27) = (char)(((int)*(short *)(param_1 + 0x14e) & 2U) >> 1);
  iVar3 = (uint)*(byte *)(param_1 + 0x35b) * 8;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  iVar4 = param_1 + *(short *)(&DAT_089afa80 + iVar3);
  pcVar1 = (code *)(&PTR_FUN_089afa84)[(uint)*(byte *)(param_1 + 0x35b) * 2];
  if (*(short *)(&DAT_089afa82 + iVar3) != 0) {
    psVar2 = (short *)(*(int *)(pcVar1 + iVar4) + *(short *)(&DAT_089afa82 + iVar3) * 8);
    pcVar1 = *(code **)(psVar2 + 2);
    iVar4 = iVar4 + *psVar2;
  }
  (*pcVar1)(iVar4);
  return;
}


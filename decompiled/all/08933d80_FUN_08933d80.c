// FUN_08933d80 @ 08933d80 (size 196)

void FUN_08933d80(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089bad50 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089bad54)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089bad52 + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089bad52 + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  iVar1 = FUN_088043bc(0x42f00000,param_1,DAT_08a27a00);
  if ((iVar1 == 0) || (*(float *)(DAT_08a27a00 + 0x30) < -350.0)) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  return;
}


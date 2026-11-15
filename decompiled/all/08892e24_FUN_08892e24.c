// FUN_08892e24 @ 08892e24 (size 252)

void FUN_08892e24(int param_1)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  short *psVar4;
  int iVar5;
  
  FUN_08896098();
  iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar5 = param_1 + *(short *)(&DAT_089b2408 + iVar2);
  pcVar3 = (code *)(&PTR_FUN_089b240c)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b240a + iVar2) != 0) {
    psVar4 = (short *)(*(int *)(pcVar3 + iVar5) + *(short *)(&DAT_089b240a + iVar2) * 8);
    pcVar3 = *(code **)(psVar4 + 2);
    iVar5 = iVar5 + *psVar4;
  }
  (*pcVar3)(iVar5);
  if (DAT_08a27918 < 2.1474836e+09) {
    bVar1 = (int)DAT_08a27918 != 0;
  }
  else {
    bVar1 = (int)(DAT_08a27918 - 2.1474836e+09) != -0x80000000;
  }
  if (bVar1) {
    if (*(int *)(param_1 + 0x94) != 0) {
      FUN_08840324(DAT_08a27a00);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  return;
}


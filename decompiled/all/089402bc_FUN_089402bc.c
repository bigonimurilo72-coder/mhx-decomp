// FUN_089402bc @ 089402bc (size 132)

void FUN_089402bc(int param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  code *pcVar4;
  
  if (*(char *)(param_1 + 0x76) == '\x01') {
    FUN_08941d30(param_1);
    iVar1 = (uint)*(byte *)(param_1 + 0x7c) * 8;
    iVar3 = param_1 + *(short *)(&DAT_089bbb00 + iVar1);
    pcVar4 = (code *)(&PTR_LAB_089bbb04)[(uint)*(byte *)(param_1 + 0x7c) * 2];
    if (*(short *)(&DAT_089bbb02 + iVar1) != 0) {
      psVar2 = (short *)(*(int *)(pcVar4 + iVar3) + *(short *)(&DAT_089bbb02 + iVar1) * 8);
      pcVar4 = *(code **)(psVar2 + 2);
      iVar3 = iVar3 + *psVar2;
    }
    (*pcVar4)(iVar3);
  }
  return;
}


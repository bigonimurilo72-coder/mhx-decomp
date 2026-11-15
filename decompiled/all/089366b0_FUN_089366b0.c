// FUN_089366b0 @ 089366b0 (size 316)

void FUN_089366b0(int param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar5 = param_1 + *(short *)(&DAT_089bb3d8 + iVar1);
  pcVar4 = (code *)(&PTR_FUN_089bb3dc)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089bb3da + iVar1) != 0) {
    psVar2 = (short *)(*(int *)(pcVar4 + iVar5) + *(short *)(&DAT_089bb3da + iVar1) * 8);
    pcVar4 = *(code **)(psVar2 + 2);
    iVar5 = iVar5 + *psVar2;
  }
  (*pcVar4)(iVar5);
  iVar1 = 1;
  iVar5 = 0xe0;
  do {
    iVar3 = *(int *)(*(int *)(param_1 + 0xc4) + 0x80) + iVar5;
    if ((iVar1 == 1) || (iVar1 == 4)) {
      FUN_08927dc0(iVar3,iVar3,(int)(short)(int)(DAT_089ef680 * 32.0));
    }
    else {
      FUN_08927dc0(iVar3,iVar3,(int)(short)(int)(4096.0 - DAT_089ef680 * 32.0));
    }
    iVar1 = iVar1 + 1;
    iVar5 = iVar5 + 0xe0;
  } while (iVar1 < 5);
  return;
}


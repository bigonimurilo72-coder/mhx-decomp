// FUN_088e6ce8 @ 088e6ce8 (size 192)

void FUN_088e6ce8(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x24) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b48c0 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089b48c4)[(uint)*(byte *)(param_1 + 0x24) * 2];
  if (*(short *)(&DAT_089b48c2 + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089b48c2 + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  FUN_08805838(param_1,1);
  if (*(char *)(param_1 + 0x24) == '\x02') {
    if (*(int *)(param_1 + 0x80) == 0) {
      iVar1 = *(int *)(param_1 + 0x84);
    }
    else {
      FUN_0894e5c4();
      *(undefined4 *)(param_1 + 0x80) = 0;
      iVar1 = *(int *)(param_1 + 0x84);
    }
    if (iVar1 != 0) {
      FUN_0894e5c4();
      *(undefined4 *)(param_1 + 0x84) = 0;
    }
  }
  return;
}


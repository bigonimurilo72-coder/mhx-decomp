// FUN_088e6368 @ 088e6368 (size 232)

void FUN_088e6368(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  short *psVar4;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar2 = param_1 + *(short *)(&DAT_089b4810 + iVar1);
  pcVar3 = (code *)(&PTR_FUN_089b4814)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b4812 + iVar1) != 0) {
    psVar4 = (short *)(*(int *)(pcVar3 + iVar2) + *(short *)(&DAT_089b4812 + iVar1) * 8);
    pcVar3 = *(code **)(psVar4 + 2);
    iVar2 = iVar2 + *psVar4;
  }
  (*pcVar3)(iVar2);
  if (*(char *)(param_1 + 799) != '\0') {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  if (*(float *)(param_1 + 0x30) <= -185.0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  if ((*(int *)(param_1 + 0x70) != 0) &&
     (*(float *)(*(int *)(param_1 + 0x70) + 0x30) - 20.0 <= *(float *)(param_1 + 0x30))) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}


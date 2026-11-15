// FUN_088d7c74 @ 088d7c74 (size 168)

void FUN_088d7c74(int param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  code *pcVar4;
  
  if (*(char *)(*(int *)(param_1 + 0x70) + 0x24) == '\x03') {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  FUN_08805838(param_1,1);
  iVar1 = (uint)*(byte *)(param_1 + 0x24) * 8;
  iVar3 = param_1 + *(short *)(iVar1 + 0x89b4000);
  pcVar4 = *(code **)(iVar1 + 0x89b4004);
  if (*(short *)(iVar1 + 0x89b4002) != 0) {
    psVar2 = (short *)(*(int *)(pcVar4 + iVar3) + *(short *)(iVar1 + 0x89b4002) * 8);
    pcVar4 = *(code **)(psVar2 + 2);
    iVar3 = iVar3 + *psVar2;
  }
  (*pcVar4)(iVar3);
  *(undefined1 *)(param_1 + 0x6c) = *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x6c);
  return;
}


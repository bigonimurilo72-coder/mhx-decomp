// FUN_088d82c0 @ 088d82c0 (size 160)

void FUN_088d82c0(int param_1)

{
  code *pcVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (uint)*(byte *)(param_1 + 0x24);
  if ((*(char *)(*(int *)(param_1 + 0x70) + 0x24) == '\x01') &&
     (*(char *)(*(int *)(param_1 + 0x70) + 0x25) == '\n')) {
    iVar4 = uVar3 << 3;
  }
  else {
    iVar4 = uVar3 << 3;
    if (uVar3 != 3) {
      *(undefined1 *)(param_1 + 0x24) = 3;
      iVar4 = (uint)*(byte *)(param_1 + 0x24) << 3;
    }
  }
  param_1 = param_1 + *(short *)(&DAT_089b4080 + iVar4);
  pcVar1 = *(code **)((int)&PTR_FUN_089b4084 + iVar4);
  if (*(short *)(&DAT_089b4082 + iVar4) != 0) {
    psVar2 = (short *)(*(int *)(pcVar1 + param_1) + *(short *)(&DAT_089b4082 + iVar4) * 8);
    pcVar1 = *(code **)(psVar2 + 2);
    param_1 = param_1 + *psVar2;
  }
  (*pcVar1)(param_1);
  return;
}


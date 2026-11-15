// FUN_08867044 @ 08867044 (size 252)

void FUN_08867044(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  short *psVar4;
  undefined4 uVar5;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar2 = param_1 + *(short *)(&DAT_089b13f8 + iVar1);
  pcVar3 = (code *)(&PTR_FUN_089b13fc)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b13fa + iVar1) != 0) {
    psVar4 = (short *)(*(int *)(pcVar3 + iVar2) + *(short *)(&DAT_089b13fa + iVar1) * 8);
    pcVar3 = *(code **)(psVar4 + 2);
    iVar2 = iVar2 + *psVar4;
  }
  (*pcVar3)(iVar2);
  FUN_08807100(param_1);
  if (*(char *)(param_1 + 0x6b) == '\0') {
    iVar1 = *(int *)(param_1 + 0x70);
    if (((iVar1 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8))) &&
       (*(int *)(iVar1 + 0xa8) != 0)) {
      *(undefined1 *)(param_1 + 0x24) = 2;
    }
    iVar1 = FUN_088041e8(0x41a00000,param_1);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  else if (*(char *)(param_1 + 0x6b) == '\x01') {
    uVar5 = FUN_088044dc(param_1);
    iVar1 = FUN_088041e8(uVar5,param_1);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  return;
}


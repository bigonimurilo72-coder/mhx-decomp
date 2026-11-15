// FUN_0892b5ac @ 0892b5ac (size 148)

void FUN_0892b5ac(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089ba56c + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089ba570)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089ba56e + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089ba56e + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  uVar5 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar5,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}


// FUN_0892b77c @ 0892b77c (size 152)

void FUN_0892b77c(int param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  code *pcVar4;
  undefined4 uVar5;
  
  FUN_088073cc();
  uVar5 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar5,param_1);
  iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  iVar1 = param_1 + *(short *)(&DAT_089ba598 + iVar2);
  pcVar4 = (code *)(&PTR_FUN_089ba59c)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089ba59a + iVar2) != 0) {
    psVar3 = (short *)(*(int *)(pcVar4 + iVar1) + *(short *)(&DAT_089ba59a + iVar2) * 8);
    pcVar4 = *(code **)(psVar3 + 2);
    iVar1 = iVar1 + *psVar3;
  }
  (*pcVar4)(iVar1);
  return;
}


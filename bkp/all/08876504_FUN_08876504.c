// FUN_08876504 @ 08876504 (size 200)

void FUN_08876504(int param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  
  uVar5 = FUN_088044dc();
  iVar1 = FUN_088041e8(uVar5,param_1);
  if (iVar1 == 0) {
    FUN_08807100(param_1);
    iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
    iVar3 = param_1 + *(short *)(&DAT_089b1a08 + iVar1);
    pcVar4 = (code *)(&PTR_FUN_089b1a0c)[(uint)*(byte *)(param_1 + 0x25) * 2];
    if (*(short *)(&DAT_089b1a0a + iVar1) != 0) {
      psVar2 = (short *)(*(int *)(pcVar4 + iVar3) + *(short *)(&DAT_089b1a0a + iVar1) * 8);
      pcVar4 = *(code **)(psVar2 + 2);
      iVar3 = iVar3 + *psVar2;
    }
    (*pcVar4)(iVar3);
    return;
  }
  iVar1 = *(int *)(param_1 + 0x78);
  if (*(int *)(param_1 + 0x7c) == *(int *)(iVar1 + 8)) {
    *(int *)(iVar1 + 0x80) = *(int *)(iVar1 + 0x80) + -1;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}


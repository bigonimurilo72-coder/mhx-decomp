// FUN_0892e030 @ 0892e030 (size 252)

void FUN_0892e030(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x7c);
  if (iVar1 < 1) {
    if (-1 < iVar1) {
      uVar3 = *(int *)(param_1 + 0x84) + 1;
      *(uint *)(param_1 + 0x84) = uVar3;
      if (*(uint *)(param_1 + 0x8c) <= uVar3) {
        *(int *)(param_1 + 0x7c) = iVar1 + 1;
        uVar3 = FUN_08922efc(&DAT_08a27878);
        uVar2 = *(undefined4 *)(&DAT_089ba6d0 + (uVar3 & 7) * 4);
        *(undefined4 *)(param_1 + 0x84) = 0;
        *(undefined4 *)(param_1 + 0x8c) = uVar2;
        FUN_0892c3a4(param_1);
      }
    }
  }
  else if (iVar1 < 2) {
    uVar3 = *(int *)(param_1 + 0x84) + 1;
    *(uint *)(param_1 + 0x84) = uVar3;
    if (*(uint *)(param_1 + 0x8c) <= uVar3) {
      *(int *)(param_1 + 0x7c) = iVar1 + -1;
      uVar3 = FUN_08922efc(&DAT_08a27878);
      uVar2 = *(undefined4 *)(&DAT_089ba6f0 + (uVar3 & 7) * 4);
      *(undefined4 *)(param_1 + 0x84) = 0;
      *(undefined4 *)(param_1 + 0x8c) = uVar2;
      FUN_0892c364(param_1);
    }
  }
  return;
}


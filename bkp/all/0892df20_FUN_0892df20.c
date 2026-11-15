// FUN_0892df20 @ 0892df20 (size 264)

void FUN_0892df20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0x6a) != '\x02') {
    iVar1 = *(int *)(param_1 + 0x78);
    if (iVar1 < 1) {
      if (-1 < iVar1) {
        uVar3 = *(int *)(param_1 + 0x80) + 1;
        *(uint *)(param_1 + 0x80) = uVar3;
        if (*(uint *)(param_1 + 0x88) <= uVar3) {
          *(int *)(param_1 + 0x78) = iVar1 + 1;
          uVar3 = FUN_08922efc(&DAT_08a27878);
          uVar2 = *(undefined4 *)(&DAT_089ba690 + (uVar3 & 7) * 4);
          *(undefined4 *)(param_1 + 0x80) = 0;
          *(undefined4 *)(param_1 + 0x88) = uVar2;
          FUN_0892c324(param_1);
        }
      }
    }
    else if (iVar1 < 2) {
      uVar3 = *(int *)(param_1 + 0x80) + 1;
      *(uint *)(param_1 + 0x80) = uVar3;
      if (*(uint *)(param_1 + 0x88) <= uVar3) {
        *(int *)(param_1 + 0x78) = iVar1 + -1;
        uVar3 = FUN_08922efc(&DAT_08a27878);
        uVar2 = *(undefined4 *)(&DAT_089ba6b0 + (uVar3 & 7) * 4);
        *(undefined4 *)(param_1 + 0x80) = 0;
        *(undefined4 *)(param_1 + 0x88) = uVar2;
        FUN_0892c2e4(param_1);
      }
    }
  }
  return;
}


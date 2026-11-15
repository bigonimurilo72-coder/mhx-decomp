// FUN_08806b68 @ 08806b68 (size 292)

undefined4 FUN_08806b68(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_08924db8(&DAT_08a27820,param_1,1);
  *(int *)(param_1 + 0xb4) = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_08980ab8(&DAT_08a27a18,param_1);
    *(int *)(param_1 + 0xc0) = iVar1;
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 0xd4) != 0) {
        FUN_08922ed4();
      }
      uVar2 = FUN_089259b8(&DAT_08a2b3d0,0x1d0,0x10);
      iVar3 = FUN_08922e9c(0x1d0,uVar2);
      iVar1 = 0;
      if (iVar3 != 0) {
        *(undefined **)(iVar3 + 0x1a0) = &DAT_089cf298;
        iVar1 = iVar3;
      }
      *(int *)(param_1 + 0xd4) = iVar1;
      uVar2 = FUN_08961158(*(undefined4 *)(param_1 + 0xb4));
      iVar1 = FUN_089259b8(&DAT_08a2b3d0,uVar2,0x10);
      *(int *)(param_1 + 0xb8) = iVar1;
      if (iVar1 != 0) {
        FUN_0897e02c(*(undefined4 *)(param_1 + 0xd4),*(undefined4 *)(param_1 + 0xb4),
                     *(undefined4 *)(param_1 + 0xc0),iVar1,0);
        return 1;
      }
    }
  }
  return 0;
}


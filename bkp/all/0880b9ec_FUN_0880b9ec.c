// FUN_0880b9ec @ 0880b9ec (size 264)

undefined4 FUN_0880b9ec(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_08924db8(&DAT_08a27820,param_1,1);
  *(undefined4 *)(param_1 + 0xb4) = uVar1;
  uVar1 = FUN_08980ab8(&DAT_08a27a18,param_1);
  if (*(int *)(param_1 + 0xc4) != 0) {
    FUN_08922ed4();
  }
  uVar2 = FUN_089259b8(&DAT_08a2b3d0,0x1d0,0x10);
  iVar3 = FUN_08922e9c(0x1d0,uVar2);
  iVar4 = 0;
  if (iVar3 != 0) {
    *(undefined **)(iVar3 + 0x1a0) = &DAT_089cf298;
    iVar4 = iVar3;
  }
  uVar2 = FUN_08961158(*(undefined4 *)(param_1 + 0xb4));
  uVar2 = FUN_089259b8(&DAT_08a2b3d0,uVar2,0x10);
  *(undefined4 *)(param_1 + 0xb8) = uVar2;
  FUN_0897e02c(iVar4,*(undefined4 *)(param_1 + 0xb4),uVar1,uVar2,0);
  *(int *)(param_1 + 0xc4) = iVar4;
  return 1;
}


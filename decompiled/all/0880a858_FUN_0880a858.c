// FUN_0880a858 @ 0880a858 (size 304)

void FUN_0880a858(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = FUN_08924df4(&DAT_08a27820,1,0x20);
  *(undefined4 *)(param_1 + 0xb4) = uVar1;
  uVar1 = FUN_08924df4(&DAT_08a27820,3,0);
  uVar2 = FUN_08980a1c(&DAT_08a27a18,0x20);
  if (*(int *)(param_1 + 0x140) != 0) {
    FUN_08922ed4();
  }
  uVar3 = FUN_089259b8(&DAT_08a2b3d0,0x1d0,0x10);
  iVar4 = FUN_08922e9c(0x1d0,uVar3);
  iVar5 = 0;
  if (iVar4 != 0) {
    *(undefined **)(iVar4 + 0x1a0) = &DAT_089cf298;
    iVar5 = iVar4;
  }
  *(int *)(param_1 + 0x140) = iVar5;
  uVar3 = FUN_08961158(*(undefined4 *)(param_1 + 0xb4));
  uVar3 = FUN_089259b8(&DAT_08a2b3d0,uVar3,0x10);
  *(undefined4 *)(param_1 + 0xb8) = uVar3;
  FUN_0897e02c(*(undefined4 *)(param_1 + 0x140),*(undefined4 *)(param_1 + 0xb4),uVar2,uVar3,0);
  FUN_08905020(param_1 + 0x144,uVar1);
  *(undefined1 *)(param_1 + 0x174) = 1;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}


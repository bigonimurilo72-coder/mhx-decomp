// FUN_08806918 @ 08806918 (size 284)

undefined4 FUN_08806918(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_08924db8(&DAT_08a27820,param_1,1);
  *(int *)(param_1 + 0xb4) = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_08980ab8(&DAT_08a27a18,param_1);
    *(int *)(param_1 + 0xc0) = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_089259b8(&DAT_08a2b3d0,0x1b0,0x10);
      *(int *)(param_1 + 0xc4) = iVar1;
      if (iVar1 != 0) {
        iVar2 = FUN_08922e9c(0x1b0,iVar1);
        iVar1 = 0;
        if (iVar2 != 0) {
          *(undefined **)(iVar2 + 0x1a0) = &DAT_089cf228;
          iVar1 = iVar2;
        }
        *(int *)(param_1 + 0xc4) = iVar1;
        uVar3 = FUN_08961158(*(undefined4 *)(param_1 + 0xb4));
        iVar1 = FUN_089259b8(&DAT_08a2b3d0,uVar3,0x10);
        *(int *)(param_1 + 0xb8) = iVar1;
        if (iVar1 != 0) {
          FUN_08960194(*(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xb4),
                       *(undefined4 *)(param_1 + 0xc0),iVar1);
          return 1;
        }
      }
    }
  }
  return 0;
}


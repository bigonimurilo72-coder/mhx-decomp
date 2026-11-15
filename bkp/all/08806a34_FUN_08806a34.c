// FUN_08806a34 @ 08806a34 (size 308)

undefined4 FUN_08806a34(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_08924df4(&DAT_08a27820,1,param_2);
  *(int *)(param_1 + 0xb4) = iVar1;
  if (iVar1 != 0) {
    uVar2 = FUN_08924eb0(&DAT_08a27820,param_2);
    iVar1 = FUN_08980a1c(&DAT_08a27a18,uVar2);
    *(int *)(param_1 + 0xc0) = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_089259b8(&DAT_08a2b3d0,0x1b0,0x10);
      *(int *)(param_1 + 0xc4) = iVar1;
      if (iVar1 != 0) {
        iVar3 = FUN_08922e9c(0x1b0,iVar1);
        iVar1 = 0;
        if (iVar3 != 0) {
          *(undefined **)(iVar3 + 0x1a0) = &DAT_089cf228;
          iVar1 = iVar3;
        }
        *(int *)(param_1 + 0xc4) = iVar1;
        uVar2 = FUN_08961158(*(undefined4 *)(param_1 + 0xb4));
        iVar1 = FUN_089259b8(&DAT_08a2b3d0,uVar2,0x10);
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


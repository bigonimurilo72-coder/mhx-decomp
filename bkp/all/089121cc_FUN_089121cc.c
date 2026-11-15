// FUN_089121cc @ 089121cc (size 464)

undefined4 FUN_089121cc(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  if (0 < param_2) {
    iVar1 = FUN_089259b8(&DAT_08a2b3d0,param_2,0x10);
    *(int *)(param_1 + 0x70) = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    *(int *)(*(int *)(param_1 + 0x4c) + 0x584) = iVar1;
    *(int *)(*(int *)(param_1 + 0x4c) + 0x588) = param_2;
    *(int *)(*(int *)(param_1 + 0x4c) + 0x58c) = param_2;
  }
  if (0 < param_3) {
    iVar1 = FUN_089259b8(&DAT_08a2b3d0,param_3,0x10);
    *(int *)(param_1 + 0x74) = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    *(int *)(*(int *)(param_1 + 0x4c) + 0x594) = iVar1;
    *(int *)(*(int *)(param_1 + 0x4c) + 0x598) = param_3;
    *(int *)(*(int *)(param_1 + 0x4c) + 0x59c) = param_3;
  }
  if (0 < param_4) {
    iVar1 = FUN_089259b8(&DAT_08a2b3d0,param_4,0x10);
    *(int *)(param_1 + 0x78) = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    *(int *)(*(int *)(param_1 + 0x4c) + 0x5a4) = iVar1;
    *(int *)(*(int *)(param_1 + 0x4c) + 0x5a8) = param_4;
    *(int *)(*(int *)(param_1 + 0x4c) + 0x5ac) = param_4;
  }
  if (0 < param_5) {
    iVar1 = FUN_089259b8(&DAT_08a2b3d0,param_5,0x10);
    *(int *)(param_1 + 0x7c) = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    *(int *)(*(int *)(param_1 + 0x4c) + 0x5b4) = iVar1;
    *(int *)(*(int *)(param_1 + 0x4c) + 0x5b8) = param_5;
    *(int *)(*(int *)(param_1 + 0x4c) + 0x5bc) = param_5;
  }
  return 0;
}


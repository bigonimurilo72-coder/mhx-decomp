// FUN_08912524 @ 08912524 (size 116)

undefined4 FUN_08912524(int param_1,int param_2)

{
  int iVar1;
  
  if (0 < param_2) {
    iVar1 = FUN_089259b8(&DAT_08a2b3d0,param_2,0x10);
    *(int *)(param_1 + 0x80) = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    *(int *)(param_1 + 0x38) = iVar1;
    *(int *)(param_1 + 0x3c) = param_2;
    *(int *)(param_1 + 0x40) = param_2;
    *(int *)(*(int *)(param_1 + 0x4c) + 0x5c4) = param_1 + 0x38;
  }
  return 0;
}


// FUN_089116fc @ 089116fc (size 244)

undefined4 FUN_089116fc(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_089259b8(&DAT_08a2b3d0,0x3c,0x10);
  *(int *)(param_1 + 100) = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_089259b8(&DAT_08a2b3d0,param_2 * 0x18,0x10);
    *(int *)(param_1 + 0x68) = iVar1;
    if (iVar1 != 0) {
      FUN_0898c634(*(undefined4 *)(param_1 + 100),0,0x3c);
      FUN_0898c634(*(undefined4 *)(param_1 + 0x68),0,param_2 * 0x18);
      **(int **)(param_1 + 100) = param_2;
      *(undefined4 *)(*(int *)(param_1 + 100) + 8) = *(undefined4 *)(param_1 + 0x68);
      *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x5fc) = *(undefined4 *)(param_1 + 100);
      return 0;
    }
    FUN_089259d4(&DAT_08a2b3d0);
  }
  return 0xffffffff;
}


// FUN_08911634 @ 08911634 (size 200)

undefined4 FUN_08911634(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_089259b8(&DAT_08a2b3d0,0xc,0x10);
  *(int *)(param_1 + 0x5c) = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_089259b8(&DAT_08a2b3d0,0x48,0x10);
    *(int *)(param_1 + 0x60) = iVar1;
    if (iVar1 != 0) {
      FUN_0898c634(*(undefined4 *)(param_1 + 0x5c),0,0xc);
      FUN_0898c634(*(undefined4 *)(param_1 + 0x60),0,0x48);
      **(undefined4 **)(param_1 + 0x5c) = 1;
      *(undefined4 *)(*(int *)(param_1 + 0x5c) + 8) = *(undefined4 *)(param_1 + 0x60);
      *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x5f4) = *(undefined4 *)(param_1 + 0x5c);
      return 0;
    }
    FUN_089259d4(&DAT_08a2b3d0);
  }
  return 0xffffffff;
}


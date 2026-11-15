// FUN_0890fd4c @ 0890fd4c (size 192)

undefined4 FUN_0890fd4c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_089259b8(&DAT_08a2b3d0,0x244,0x10);
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 != 0) {
    memset(iVar1,0,0x244);
    **(undefined4 **)(param_1 + 0xc) = 0x244;
    sceUtilityGetSystemParamInt(8,*(int *)(param_1 + 0xc) + 4);
    sceUtilityGetSystemParamInt(9,*(int *)(param_1 + 0xc) + 8);
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc) = 0x11;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10) = 0x13;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14) = 0x12;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18) = 0x10;
    return 0;
  }
  return 0xffffffff;
}


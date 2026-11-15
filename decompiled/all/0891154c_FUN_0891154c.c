// FUN_0891154c @ 0891154c (size 232)

undefined4 FUN_0891154c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_089259b8(&DAT_08a2b3d0,0x600,0x10);
  *(int *)(param_1 + 0x4c) = iVar1;
  if (iVar1 != 0) {
    memset(iVar1,0,0x600);
    **(undefined4 **)(param_1 + 0x4c) = 0x600;
    sceUtilityGetSystemParamInt(8,*(int *)(param_1 + 0x4c) + 4);
    sceUtilityGetSystemParamInt(9,*(int *)(param_1 + 0x4c) + 8);
    *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0xc) = 0x11;
    *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x10) = 0x13;
    *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x14) = 0x12;
    *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x18) = 0x10;
    *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x5ec) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x5f0) = 0;
    memcpy(*(int *)(param_1 + 0x4c) + 0x5dc,&DAT_089b5601,0x10);
    return 0;
  }
  return 0xffffffff;
}


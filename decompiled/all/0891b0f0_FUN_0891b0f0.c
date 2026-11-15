// FUN_0891b0f0 @ 0891b0f0 (size 224)

uint FUN_0891b0f0(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_0891b050();
  if (iVar1 == 0) {
    return 0x80000006;
  }
  param_1 = param_1 + *(int *)(param_1 + 0x14);
  iVar1 = FUN_0891b078(param_1);
  if (iVar1 == 0) {
    return 0x80000007;
  }
  if (*(uint *)(param_1 + 8) < (param_2 & 0xff)) {
    return 0x8000000e;
  }
  iVar1 = *(int *)(param_1 + (param_2 & 0xff) * 4 + 0x10);
  if (iVar1 == -1) {
    return 0x8000000e;
  }
  return (uint)*(byte *)(param_1 + iVar1);
}


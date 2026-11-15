// FUN_08963ea4 @ 08963ea4 (size 76)

undefined4 FUN_08963ea4(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  if (((param_2 & 0xffff) < (uint)*(ushort *)(param_1 + 0x68)) &&
     (iVar1 = (param_2 & 0xffff) * 0xf0, iVar2 = *(int *)(param_1 + 0x7c) + iVar1,
     *(int *)(param_1 + 0x7c) + iVar1 != 0)) {
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & ~param_3;
    return 1;
  }
  return 0;
}


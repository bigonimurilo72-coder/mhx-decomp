// FUN_08963ae4 @ 08963ae4 (size 136)

void FUN_08963ae4(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = *(int *)(param_1 + 0x78) + param_3 * 0x50;
  local_20 = *(undefined4 *)(iVar1 + 0x10);
  local_1c = *(undefined4 *)(iVar1 + 0x14);
  local_18 = *(undefined4 *)(iVar1 + 0x18);
  local_14 = 0x3f800000;
  FUN_08926644(param_2,*(int *)(param_1 + 0x108) + (uint)*(byte *)(iVar1 + 0x29) * 0x40,&local_20);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(iVar1 + 0x1c);
  return;
}


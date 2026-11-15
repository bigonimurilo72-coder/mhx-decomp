// FUN_089639c8 @ 089639c8 (size 76)

void FUN_089639c8(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0xff;
  if (param_3 < 0xff) {
    uVar2 = param_3 & 0xff;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x7c) + param_2 * 0xf0 + 8);
  *(undefined4 *)(iVar1 + 0x28) = 0x22000001;
  *(uint *)(iVar1 + 0x24) = uVar2 << 8 | 0xdbff0007;
  return;
}


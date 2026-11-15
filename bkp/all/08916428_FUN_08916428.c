// FUN_08916428 @ 08916428 (size 108)

void FUN_08916428(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_08917898(0xffffffff,*(undefined4 *)(param_1 + 0x6a0),
                       (&PTR_s_debug_se_axl_100_at3_089b571c)[param_2],0);
  iVar2 = *(int *)(param_1 + 0x6a0);
  iVar3 = param_1 + param_2 * 4;
  *(int *)(iVar3 + 0x62c) = iVar1;
  *(int *)(iVar3 + 0x658) = iVar2;
  *(int *)(param_1 + 0x6a0) = iVar2 + iVar1;
  return;
}


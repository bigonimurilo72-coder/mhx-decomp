// FUN_089055e0 @ 089055e0 (size 92)

int FUN_089055e0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *param_1;
  return iVar1 + *(int *)(param_1[1] + *(int *)(iVar1 + 0x28) * *(int *)(iVar1 + 0x2c) * param_2 * 4
                          + *(int *)(iVar1 + 0x2c) * param_3 * 4 + param_4 * 4);
}


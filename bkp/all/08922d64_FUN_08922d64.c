// FUN_08922d64 @ 08922d64 (size 96)

void FUN_08922d64(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + -0x10) - (param_3 >> 4);
  if (iVar1 < 1) {
    FUN_08922bdc(param_1,param_2);
    return;
  }
  *(int *)(param_2 + -0x10) = iVar1;
  *(uint *)(param_2 + -0xc) = *(int *)(param_2 + -0xc) + (param_3 >> 4);
  return;
}


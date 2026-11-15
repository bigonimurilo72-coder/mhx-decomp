// FUN_08923024 @ 08923024 (size 152)

int FUN_08923024(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = -1;
  if (*(short *)(param_1 + 0x508) < 0x1f) {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    *(short *)(param_1 + 0x508) = *(short *)(param_1 + 0x508) + 1;
    **(undefined4 **)(param_1 + 0x504) = param_2;
    *(uint *)(*(int *)(param_1 + 0x504) + 4) = param_3 & 0xff;
    iVar2 = *(int *)(param_1 + 0x504);
    if (param_4 != 0) {
      FUN_0898c6c4(iVar2 + 8,param_4);
      iVar2 = *(int *)(param_1 + 0x504);
    }
    *(uint *)(param_1 + 0x504) = iVar2 + 0x28U;
    iVar1 = (int)*(short *)(param_1 + 0x508);
    if (param_1 + 0x500U <= iVar2 + 0x28U) {
      *(int *)(param_1 + 0x504) = iVar2 + -0x4d8;
    }
  }
  return iVar1;
}


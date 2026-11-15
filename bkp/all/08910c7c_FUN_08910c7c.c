// FUN_08910c7c @ 08910c7c (size 340)

undefined4
FUN_08910c7c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 uStackX_0,
            undefined4 uStackX_4,int iStackX_8)

{
  int iVar1;
  
  iVar1 = FUN_0891154c();
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x30) = 5;
  FUN_089117f0(param_1);
  FUN_08911c3c(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  *(int *)(*(int *)(param_1 + 0x4c) + 0x5c8) = iStackX_8;
  if (iStackX_8 == 0) {
    FUN_0898c5f4(*(int *)(param_1 + 0x4c) + 0x4c,param_1 + 8,0x14);
  }
  FUN_08912598(param_1,uStackX_0);
  FUN_08911fe4(param_1,param_8,uStackX_4);
  *(undefined4 *)(param_1 + 0x30) = param_8;
  *(undefined4 *)(param_1 + 0x34) = uStackX_4;
  return 0;
}


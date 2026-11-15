// FUN_08910940 @ 08910940 (size 312)

undefined4
FUN_08910940(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 uStackX_0)

{
  int iVar1;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  
  iVar1 = FUN_0891154c();
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x30) = 3;
  FUN_089117f0(param_1);
  FUN_08911af0(param_1,param_2,param_3,param_4,param_5,param_6);
  FUN_08911f34(param_1,param_7,auStack_40,auStack_3c,auStack_38,auStack_34);
  FUN_08912598(param_1,param_8);
  FUN_08911fe4(param_1,param_7,uStackX_0);
  *(undefined4 *)(param_1 + 0x30) = param_7;
  *(undefined4 *)(param_1 + 0x34) = uStackX_0;
  return 0;
}


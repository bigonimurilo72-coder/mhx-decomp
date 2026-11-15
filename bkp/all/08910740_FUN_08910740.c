// FUN_08910740 @ 08910740 (size 252)

undefined4
FUN_08910740(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = FUN_0891154c();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x30) = 1;
    FUN_089117f0(param_1);
    FUN_08911af0(param_1,param_2,param_3,param_4,param_5,param_6);
    FUN_08911fe4(param_1,param_7,0xffffffff);
    *(undefined4 *)(param_1 + 0x30) = param_7;
    *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
    return 0;
  }
  return 0xffffffff;
}


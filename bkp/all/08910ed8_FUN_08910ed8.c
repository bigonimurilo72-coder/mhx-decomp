// FUN_08910ed8 @ 08910ed8 (size 356)

undefined4
FUN_08910ed8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar1 = FUN_0891154c();
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x30) = 8;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  FUN_089117f0(param_1);
  iVar1 = FUN_08911d44(param_1,param_3);
  if (iVar1 == 0) {
    FUN_08911af0(param_1,param_2,param_3,0,param_4,0);
    FUN_08911f34(param_1,param_5,&local_30,&local_2c,&local_28,&local_24);
    iVar1 = FUN_089121cc(param_1,local_30,local_2c,local_28,local_24);
    if (iVar1 != 0) {
      FUN_08910440(param_1);
      return 0xffffffff;
    }
    uVar2 = FUN_089114ac(param_1);
    return uVar2;
  }
  FUN_08910440(param_1);
  return 0xffffffff;
}


// FUN_08910af8 @ 08910af8 (size 388)

undefined4
FUN_08910af8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined1 param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar1 = FUN_0891154c();
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x30) = 4;
  FUN_089117f0(param_1);
  FUN_08911b9c(param_1,param_2,param_3,param_4,param_5,param_6);
  *(int *)(*(int *)(param_1 + 0x4c) + 0x5c8) = param_8;
  if (param_8 == 0) {
    FUN_0898c5f4(*(int *)(param_1 + 0x4c) + 0x4c,param_1 + 8,0x14);
  }
  FUN_08911ee0(param_1,param_7,&local_30,&local_2c,&local_28);
  iVar1 = FUN_089121cc(param_1,local_30,local_2c,local_28,0);
  if (iVar1 == 0) {
    uVar2 = FUN_089114ac(param_1);
    return uVar2;
  }
  FUN_08910440(param_1);
  return 0xffffffff;
}


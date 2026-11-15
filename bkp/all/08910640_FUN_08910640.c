// FUN_08910640 @ 08910640 (size 256)

undefined4
FUN_08910640(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined1 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  
  local_24 = param_6;
  local_20 = param_5;
  local_1c = param_4;
  local_18 = param_3;
  local_14 = param_2;
  local_10 = param_1;
  iVar1 = FUN_0891154c();
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(local_10 + 0x1c) = 1;
  *(undefined4 *)(*(int *)(local_10 + 0x4c) + 0x30) = 0;
  FUN_089117f0(local_10);
  FUN_08911a60(local_10,local_14,local_18,local_1c,local_20);
  FUN_08911ee0(local_10,local_24,&local_30,&local_2c,&local_28);
  iVar1 = FUN_089121cc(local_10,local_30,local_2c,local_28,0);
  if (iVar1 != 0) {
    FUN_08910440(local_10);
    return 0xffffffff;
  }
  uVar2 = FUN_089114ac(local_10);
  return uVar2;
}


// FUN_0891c4f8 @ 0891c4f8 (size 164)

uint FUN_0891c4f8(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_2c = 0;
  local_30 = 0x20000002;
  local_28 = *param_1;
  local_24 = param_1[1];
  local_20 = param_1[2];
  local_1c = param_1[3];
  local_18 = param_1[4];
  local_14 = param_1[5];
  local_10 = param_1[6];
  uVar1 = FUN_0891c59c(&local_28);
  if (-1 < (int)uVar1) {
    iVar2 = FUN_0891ba4c(100,&local_30,0x24);
    return (uint)*(byte *)(iVar2 + 0x12);
  }
  return uVar1;
}


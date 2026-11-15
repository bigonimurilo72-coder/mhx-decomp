// FUN_0891c62c @ 0891c62c (size 204)

undefined4 FUN_0891c62c(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_30 [3];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_30[1] = 0;
  if ((0x10000000 < param_2) && (param_2 < 0x10000004)) {
    local_30[2] = *param_1;
    local_24 = param_1[1];
    local_20 = param_1[2];
    local_1c = param_1[3];
    local_18 = param_1[4];
    local_14 = param_1[5];
    local_10 = param_1[6];
    local_30[0] = param_2;
    iVar1 = FUN_0891c59c(local_30 + 2);
    if (-1 < iVar1) {
      uVar2 = FUN_0891b734(1,local_30,0x24);
      return uVar2;
    }
  }
  return 0;
}


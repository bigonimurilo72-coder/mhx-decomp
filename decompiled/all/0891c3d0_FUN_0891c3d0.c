// FUN_0891c3d0 @ 0891c3d0 (size 172)

void FUN_0891c3d0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  ushort local_30 [2];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_30[1] = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (param_1 == 0xffffffff) {
    local_30[0] = 2;
  }
  else {
    local_30[0] = 8;
    local_2c = param_1 & 0xff;
  }
  if (param_2 != -1) {
    local_2c._0_3_ = CONCAT12((char)param_2,(undefined2)local_2c);
    local_2c = (uint)(uint3)local_2c;
    local_30[0] = local_30[0] | 0x20;
  }
  if (param_3 != -1) {
    local_2c = CONCAT13((char)param_3,(uint3)local_2c);
    local_30[0] = local_30[0] | 0x40;
  }
  FUN_0891c248(local_30,param_4);
  FUN_0891c62c(local_30,0x10000003);
  return;
}


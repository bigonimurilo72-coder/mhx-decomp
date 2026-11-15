// FUN_0891c128 @ 0891c128 (size 144)

void FUN_0891c128(uint param_1,int param_2,int param_3)

{
  ushort local_20 [2];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_20[1] = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  if (param_1 == 0xffffffff) {
    local_20[0] = 2;
  }
  else {
    local_20[0] = 8;
    local_1c = param_1 & 0xff;
  }
  if (param_2 != -1) {
    local_1c._0_3_ = CONCAT12((char)param_2,(undefined2)local_1c);
    local_1c = (uint)(uint3)local_1c;
    local_20[0] = local_20[0] | 0x20;
  }
  if (param_3 != -1) {
    local_1c = CONCAT13((char)param_3,(uint3)local_1c);
    local_20[0] = local_20[0] | 0x40;
  }
  FUN_0891bea8(local_20);
  return;
}


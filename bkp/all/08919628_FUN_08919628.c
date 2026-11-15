// FUN_08919628 @ 08919628 (size 144)

void FUN_08919628(int param_1,uint param_2,uint param_3)

{
  ushort local_20 [2];
  int local_1c;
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
  if (param_1 == -1) {
    local_20[0] = 2;
  }
  else {
    local_20[0] = 8;
  }
  if (param_2 != 0xffffffff) {
    local_1c = (param_2 & 0xff) << 0x10;
    local_20[0] = local_20[0] | 0x20;
  }
  if (param_3 != 0xffffffff) {
    local_1c = (param_3 & 0xff) << 0x10;
    local_20[0] = local_20[0] | 0x40;
  }
  FUN_089197e4(local_20);
  return;
}


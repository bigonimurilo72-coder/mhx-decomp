// FUN_08987494 @ 08987494 (size 224)

void FUN_08987494(undefined4 *param_1,uint param_2)

{
  undefined4 *local_100;
  undefined4 local_fc;
  undefined1 local_f8;
  undefined4 local_f4;
  undefined4 *local_8c;
  undefined1 local_88;
  undefined **local_84;
  undefined4 **local_80;
  undefined2 local_78;
  
  local_8c = &local_fc;
  local_fc = DAT_089c9eac;
  local_f8 = 2;
  local_f4 = 0;
  DAT_089c9eac = &local_8c;
  local_88 = 1;
  local_84 = &PTR_FUN_089c9e70;
  local_80 = &local_100;
  local_78 = DAT_089c9ea8;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_089cf318;
    DAT_089c9ea8 = 0xffff;
    local_100 = param_1;
    FUN_08985c74(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_08922ed4(param_1);
    }
  }
  DAT_089c9ea8 = local_78;
  DAT_089c9eac = (undefined4 **)local_fc;
  return;
}


// FUN_089875a4 @ 089875a4 (size 188)

undefined4 * FUN_089875a4(undefined4 *param_1)

{
  undefined1 local_100 [4];
  undefined4 local_fc;
  undefined1 local_f8;
  undefined4 local_f4;
  undefined4 *local_8c;
  undefined1 local_88;
  undefined **local_84;
  undefined1 *local_80;
  undefined2 local_78;
  
  local_8c = &local_fc;
  local_fc = DAT_089c9eac;
  local_f8 = 2;
  local_f4 = 0;
  DAT_089c9eac = &local_8c;
  local_88 = 1;
  local_84 = &PTR_FUN_089c9e7c;
  local_80 = local_100;
  local_78 = DAT_089c9ea8;
  DAT_089c9ea8 = 0xffff;
  FUN_08985bf4(param_1);
  *param_1 = &DAT_089cf330;
  DAT_089c9ea8 = local_78;
  DAT_089c9eac = (undefined4 **)local_fc;
  return param_1;
}


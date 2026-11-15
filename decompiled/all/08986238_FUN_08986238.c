// FUN_08986238 @ 08986238 (size 208)

void FUN_08986238(void)

{
  undefined4 *puVar1;
  undefined4 *local_100;
  undefined4 local_fc;
  undefined1 local_f8;
  undefined4 local_f4;
  undefined4 *local_8c;
  undefined1 local_88;
  undefined **local_84;
  undefined4 **local_80;
  undefined2 local_78;
  
  puVar1 = (undefined4 *)FUN_08986c2c(&PTR_DAT_089d0cd0,4,0);
  local_8c = &local_fc;
  local_fc = DAT_089c9eac;
  local_f8 = 2;
  local_f4 = 0;
  DAT_089c9eac = &local_8c;
  local_88 = 1;
  local_84 = &PTR_FUN_089c9e20;
  local_80 = &local_100;
  local_78 = DAT_089c9ea8;
  DAT_089c9ea8 = 0xffff;
  FUN_08985bf4(puVar1);
  *puVar1 = &DAT_089d0cb8;
  DAT_089c9ea8 = local_78;
  DAT_089c9eac = (undefined4 **)local_fc;
  local_100 = puVar1;
  FUN_08986e68();
  return;
}


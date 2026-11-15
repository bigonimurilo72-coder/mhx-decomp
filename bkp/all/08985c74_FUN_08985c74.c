// FUN_08985c74 @ 08985c74 (size 100)

void FUN_08985c74(undefined4 *param_1,uint param_2)

{
  undefined4 local_80;
  undefined1 local_7c;
  undefined4 local_78;
  
  local_80 = DAT_089c9eac;
  local_7c = 2;
  local_78 = 0;
  if (param_1 != (undefined4 *)0x0) {
    DAT_089c9eac = &local_80;
    *param_1 = &DAT_089cf2ac;
    if ((param_2 & 1) != 0) {
      FUN_08922ed4();
    }
  }
  DAT_089c9eac = (undefined4 *)local_80;
  return;
}


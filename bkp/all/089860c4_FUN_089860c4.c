// FUN_089860c4 @ 089860c4 (size 372)

int FUN_089860c4(int param_1)

{
  int iVar1;
  undefined4 local_160;
  undefined1 local_15c;
  undefined4 local_158;
  undefined4 *local_f0;
  undefined1 local_ec;
  undefined2 local_dc;
  undefined4 **local_80;
  undefined1 local_7c;
  undefined1 auStack_78 [92];
  undefined **local_1c;
  undefined4 local_18;
  undefined2 local_14;
  code *local_10;
  undefined **local_c;
  int local_8;
  
  local_160 = DAT_089c9eac;
  local_15c = 2;
  local_f0 = &local_160;
  local_158 = 0;
  DAT_089c9eac = (undefined4 ***)&local_f0;
  local_ec = 1;
  local_dc = DAT_089c9ea8;
  DAT_089c9ea8 = 0xffff;
  local_8 = param_1;
  if (param_1 == 0) {
    local_8 = 1;
  }
  local_c = &PTR_PTR_089c9e04;
  while( true ) {
    iVar1 = FUN_0898c5ac(local_8);
    if (iVar1 != 0) {
      DAT_089c9ea8 = local_dc;
      DAT_089c9eac = (undefined4 ***)local_160;
      return iVar1;
    }
    local_10 = DAT_089c9ea0;
    if (DAT_089c9ea0 == (code *)0x0) break;
    local_80 = DAT_089c9eac;
    local_7c = 0;
    local_1c = local_c;
    local_18 = 0;
    local_14 = DAT_089c9ea8;
    DAT_089c9eac = &local_80;
    iVar1 = FUN_0898bebc(auStack_78);
    if (iVar1 == 0) {
      (*local_10)();
    }
    else if (DAT_08a35900 == 1) {
      FUN_08986a08();
      FUN_08986d0c();
      DAT_089c9ea8 = local_dc;
      DAT_089c9eac = (undefined4 ***)local_160;
      return 0;
    }
    DAT_089c9eac = (undefined4 ***)local_80;
  }
  DAT_089c9ea8 = local_dc;
  DAT_089c9eac = (undefined4 ***)local_160;
  return 0;
}


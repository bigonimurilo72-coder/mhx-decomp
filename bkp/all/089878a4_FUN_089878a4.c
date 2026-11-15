// FUN_089878a4 @ 089878a4 (size 324)

void FUN_089878a4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *local_100;
  undefined1 local_fc;
  undefined1 auStack_f8 [92];
  undefined *local_9c;
  undefined4 local_98;
  undefined2 local_94;
  undefined4 local_90;
  undefined1 local_8c;
  undefined2 local_7c;
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  
  local_7c = DAT_089c9ea8;
  local_90 = DAT_089c9eac;
  local_8c = 1;
  DAT_089c9ea8 = 0xffff;
  local_100 = &local_90;
  DAT_089c9eac = &local_100;
  local_fc = 0;
  local_9c = &DAT_089c9ebc;
  local_98 = 0;
  local_94 = 0xffff;
  iVar1 = FUN_0898bebc(auStack_f8);
  if (iVar1 == 0) {
    FUN_08987a58();
  }
  else {
    FUN_08986a08();
    FUN_08986da8(&local_20,local_1c,&local_18);
    iVar1 = FUN_08986dd4(local_20,local_1c[0],local_18);
    if (iVar1 == 0) {
      iVar1 = FUN_08986dd4(&PTR_DAT_089cf2f0,0,0);
      if (iVar1 == 0) {
        FUN_089879e8(&PTR_DAT_089cf2f0);
      }
      else {
        uVar2 = FUN_08986c2c(&PTR_DAT_089cf2f0,4,0);
        FUN_08985d34(uVar2);
        FUN_08986e68();
      }
    }
    else {
      FUN_08986b78();
    }
    FUN_08986d0c();
  }
  DAT_089c9eac = (undefined4 **)local_100;
  FUN_0898c444();
  DAT_089c9ea8 = local_7c;
  DAT_089c9eac = (undefined4 **)local_90;
  return;
}


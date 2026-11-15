// FUN_08986018 @ 08986018 (size 172)

void FUN_08986018(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 local_90;
  undefined1 local_8c;
  undefined **local_88;
  
  local_90 = DAT_089c9eac;
  local_8c = 2;
  local_88 = &PTR_PTR_089c9dfc;
  if (param_1 == 0) {
    param_1 = 1;
  }
  DAT_089c9eac = &local_90;
  while (iVar1 = FUN_0898c5ac(param_1), iVar1 == 0) {
    pcVar2 = DAT_089c9ea0;
    if (DAT_089c9ea0 == (code *)0x0) {
      pcVar2 = FUN_08986238;
    }
    (*pcVar2)();
  }
  DAT_089c9eac = (undefined4 *)local_90;
  return;
}


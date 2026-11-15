// FUN_08988ca8 @ 08988ca8 (size 332)

undefined4 FUN_08988ca8(float param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_40;
  char *local_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  int local_20;
  int local_18;
  
  uVar5 = FUN_0898acc0();
  if (((DAT_089c9f10 != -1) && (iVar2 = FUN_0898bc78(param_1), iVar2 == 0)) && (param_1 < 0.0)) {
    local_40 = 1;
    local_3c = "sqrtf";
    local_20 = 0;
    local_38 = FUN_08992534(param_1);
    iVar2 = DAT_089c9f10;
    local_30 = local_38;
    if (DAT_089c9f10 == 0) {
      local_28 = CONCAT44(DAT_089c9f0c,DAT_089c9f08);
    }
    else {
      local_28 = FUN_08992d1c(DAT_089c9f08,DAT_089c9f0c,DAT_089c9f08,DAT_089c9f0c);
    }
    if (iVar2 == 2) {
      puVar3 = (undefined4 *)FUN_0898be88();
      *puVar3 = 0x21;
    }
    else {
      iVar2 = FUN_08988df4(&local_40);
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)FUN_0898be88();
        *puVar3 = 0x21;
      }
    }
    uVar1 = local_28;
    if (local_20 != 0) {
      local_18 = local_20;
      piVar4 = (int *)FUN_0898be88();
      *piVar4 = local_18;
      uVar1 = local_28;
    }
    local_28._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
    local_28._0_4_ = (undefined4)uVar1;
    uVar5 = FUN_089931c4((undefined4)local_28,local_28._4_4_);
    local_28 = uVar1;
    return uVar5;
  }
  return uVar5;
}


// FUN_08988358 @ 08988358 (size 356)

undefined4 FUN_08988358(float param_1,float param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 local_40;
  char *local_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_18;
  
  uVar4 = FUN_089898f4();
  if ((((DAT_089c9f10 != -1) && (iVar1 = FUN_0898bc78(param_2), iVar1 == 0)) &&
      (iVar1 = FUN_0898bc78(param_1), iVar1 == 0)) && ((param_2 == 0.0 && (param_1 == 0.0)))) {
    local_38 = FUN_08992534(param_1);
    local_30 = FUN_08992534(param_2);
    local_20 = 0;
    local_40 = 1;
    local_3c = "atan2f";
    local_24 = DAT_089c9edc;
    local_28 = DAT_089c9ed8;
    if (DAT_089c9f10 == 2) {
      puVar2 = (undefined4 *)FUN_0898be88();
      *puVar2 = 0x21;
    }
    else {
      iVar1 = FUN_08988df4(&local_40);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)FUN_0898be88();
        *puVar2 = 0x21;
      }
    }
    if (local_20 != 0) {
      local_18 = local_20;
      piVar3 = (int *)FUN_0898be88();
      *piVar3 = local_18;
    }
    uVar4 = FUN_089931c4(local_28,local_24);
    return uVar4;
  }
  return uVar4;
}


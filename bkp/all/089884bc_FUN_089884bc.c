// FUN_089884bc @ 089884bc (size 2028)

float FUN_089884bc(float param_1,float param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 local_60;
  undefined *local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  int local_40;
  int local_38;
  
  fVar5 = (float)FUN_08989c88();
  if ((DAT_089c9f10 != -1) && (iVar1 = FUN_0898bc78(param_2), iVar1 == 0)) {
    iVar1 = FUN_0898bc78(param_1);
    if (iVar1 == 0) {
      if (param_1 == 0.0) {
        if (param_2 == 0.0) {
          local_60 = 1;
          local_5c = &DAT_089a9e48;
          local_40 = 0;
          local_58 = FUN_08992534(param_1);
          local_50 = FUN_08992534(param_2);
          local_48._4_4_ = DAT_089c9eec;
          local_48._0_4_ = DAT_089c9ee8;
          if (DAT_089c9f10 == 0) {
            iVar1 = FUN_08988df4(&local_60);
            if (iVar1 == 0) {
              puVar2 = (undefined4 *)FUN_0898be88();
              *puVar2 = 0x21;
            }
          }
          else {
            local_48._4_4_ = DAT_089c9ee4;
            local_48._0_4_ = DAT_089c9ee0;
          }
          if (local_40 != 0) {
            local_38 = local_40;
            piVar3 = (int *)FUN_0898be88();
            *piVar3 = local_38;
          }
          fVar5 = (float)FUN_089931c4((undefined4)local_48,local_48._4_4_);
          return fVar5;
        }
        iVar1 = FUN_089890a0(param_2);
        if ((iVar1 != 0) && (param_2 < 0.0)) {
          local_60 = 1;
          local_5c = &DAT_089a9e48;
          local_40 = 0;
          local_58 = FUN_08992534(param_1);
          local_50 = FUN_08992534(param_2);
          iVar1 = DAT_089c9f10;
          if (DAT_089c9f10 == 0) {
            local_48 = CONCAT44(DAT_089c9eec,DAT_089c9ee8);
          }
          else {
            local_48 = FUN_0899314c(DAT_089ca490,DAT_089ca494);
          }
          if (iVar1 == 2) {
            puVar2 = (undefined4 *)FUN_0898be88();
            *puVar2 = 0x21;
          }
          else {
            iVar1 = FUN_08988df4(&local_60);
            if (iVar1 == 0) {
              puVar2 = (undefined4 *)FUN_0898be88();
              *puVar2 = 0x21;
            }
          }
          uVar7 = local_48;
          if (local_40 != 0) {
            local_38 = local_40;
            piVar3 = (int *)FUN_0898be88();
            *piVar3 = local_38;
            uVar7 = local_48;
          }
          local_48._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
          local_48._0_4_ = (undefined4)uVar7;
          fVar5 = (float)FUN_089931c4((undefined4)local_48,local_48._4_4_);
          local_48 = uVar7;
          return fVar5;
        }
      }
      else {
        iVar1 = FUN_089890a0(fVar5);
        if (((iVar1 == 0) && (iVar1 = FUN_089890a0(param_1), iVar1 != 0)) &&
           (iVar1 = FUN_089890a0(param_2), iVar1 != 0)) {
          iVar4 = FUN_0898bc78(fVar5);
          iVar1 = DAT_089c9f10;
          uVar7 = FUN_08992534(param_1);
          local_50 = FUN_08992534(param_2);
          local_58 = uVar7;
          if (iVar4 != 0) {
            local_60 = 1;
            local_5c = &DAT_089a9e48;
            local_40 = 0;
            if (iVar1 == 0) {
              local_48 = CONCAT44(DAT_089c9eec,DAT_089c9ee8);
            }
            else {
              local_48 = FUN_08992d1c(DAT_089c9ee8,DAT_089c9eec);
            }
            if (iVar1 == 2) {
              puVar2 = (undefined4 *)FUN_0898be88();
              *puVar2 = 0x21;
            }
            else {
              iVar1 = FUN_08988df4(&local_60);
              if (iVar1 == 0) {
                puVar2 = (undefined4 *)FUN_0898be88();
                *puVar2 = 0x21;
              }
            }
            uVar7 = local_48;
            if (local_40 != 0) {
              local_38 = local_40;
              piVar3 = (int *)FUN_0898be88();
              *piVar3 = local_38;
              uVar7 = local_48;
            }
            local_48._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
            local_48._0_4_ = (undefined4)uVar7;
            fVar5 = (float)FUN_089931c4((undefined4)local_48,local_48._4_4_);
            local_48 = uVar7;
            return fVar5;
          }
          local_60 = 3;
          local_5c = &DAT_089a9e48;
          local_40 = 0;
          uVar7 = FUN_089929a4((int)local_50,(int)((ulonglong)local_50 >> 0x20),DAT_089c9ef8,
                               DAT_089c9efc);
          uVar6 = FUN_089931c4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
          if (iVar1 == 0) {
            local_48._4_4_ = DAT_089c9ef4;
            local_48._0_4_ = DAT_089c9ef0;
            uVar7 = CONCAT44(DAT_089c9ef4,DAT_089c9ef0);
            if (param_1 < 0.0) {
              uVar7 = FUN_08992534(uVar6);
              uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
              uVar8 = FUN_08988dfc((int)uVar7,uVar6);
              iVar1 = DAT_089c9f10;
              iVar4 = FUN_08992f40((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,uVar6);
              uVar7 = CONCAT44(local_48._4_4_,(undefined4)local_48);
              if (iVar4 != 0) {
                uVar7 = CONCAT44(DAT_089c9f04,DAT_089c9f00);
              }
            }
          }
          else {
            local_48._4_4_ = DAT_089ca494;
            local_48._0_4_ = DAT_089ca490;
            uVar7 = CONCAT44(DAT_089ca494,DAT_089ca490);
            if (param_1 < 0.0) {
              uVar7 = FUN_08992534(uVar6);
              uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
              uVar8 = FUN_08988dfc((int)uVar7,uVar6);
              iVar1 = DAT_089c9f10;
              iVar4 = FUN_08992f40((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,uVar6);
              uVar7 = CONCAT44(local_48._4_4_,(undefined4)local_48);
              if (iVar4 != 0) {
                uVar7 = FUN_0899314c(DAT_089ca490,DAT_089ca494);
              }
            }
          }
          local_48 = uVar7;
          if (iVar1 == 2) {
            puVar2 = (undefined4 *)FUN_0898be88();
            *puVar2 = 0x22;
          }
          else {
            iVar1 = FUN_08988df4(&local_60);
            if (iVar1 == 0) {
              puVar2 = (undefined4 *)FUN_0898be88();
              *puVar2 = 0x22;
            }
          }
          uVar7 = local_48;
          if (local_40 != 0) {
            local_38 = local_40;
            piVar3 = (int *)FUN_0898be88();
            *piVar3 = local_38;
            uVar7 = local_48;
          }
          local_48._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
          local_48._0_4_ = (undefined4)uVar7;
          fVar5 = (float)FUN_089931c4((undefined4)local_48,local_48._4_4_);
          local_48 = uVar7;
          return fVar5;
        }
        if (((fVar5 == 0.0) && (iVar1 = FUN_089890a0(param_1), iVar1 != 0)) &&
           (iVar1 = FUN_089890a0(param_2), iVar1 != 0)) {
          local_60 = 4;
          local_5c = &DAT_089a9e48;
          local_40 = 0;
          local_58 = FUN_08992534(param_1);
          local_50 = FUN_08992534(param_2);
          local_48._4_4_ = DAT_089c9eec;
          local_48._0_4_ = DAT_089c9ee8;
          if (DAT_089c9f10 == 2) {
            puVar2 = (undefined4 *)FUN_0898be88();
            *puVar2 = 0x22;
          }
          else {
            iVar1 = FUN_08988df4(&local_60);
            if (iVar1 == 0) {
              puVar2 = (undefined4 *)FUN_0898be88();
              *puVar2 = 0x22;
            }
          }
          if (local_40 != 0) {
            local_38 = local_40;
            piVar3 = (int *)FUN_0898be88();
            *piVar3 = local_38;
          }
          fVar5 = (float)FUN_089931c4((undefined4)local_48,local_48._4_4_);
          return fVar5;
        }
      }
    }
    else if (param_2 == 0.0) {
      local_60 = 1;
      local_5c = &DAT_089a9e48;
      local_40 = 0;
      uVar7 = FUN_08992534(param_1);
      local_58 = uVar7;
      local_50 = FUN_08992534(param_2);
      if ((DAT_089c9f10 == -1) || (DAT_089c9f10 == 2)) {
        local_48 = CONCAT44(DAT_089c9ee4,DAT_089c9ee0);
      }
      else {
        local_48 = uVar7;
        iVar1 = FUN_08988df4(&local_60);
        if (iVar1 == 0) {
          puVar2 = (undefined4 *)FUN_0898be88();
          *puVar2 = 0x21;
        }
      }
      uVar7 = local_48;
      if (local_40 != 0) {
        local_38 = local_40;
        piVar3 = (int *)FUN_0898be88();
        *piVar3 = local_38;
        uVar7 = local_48;
      }
      local_48._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
      local_48._0_4_ = (undefined4)uVar7;
      fVar5 = (float)FUN_089931c4((undefined4)local_48,local_48._4_4_);
      local_48 = uVar7;
      return fVar5;
    }
  }
  return fVar5;
}


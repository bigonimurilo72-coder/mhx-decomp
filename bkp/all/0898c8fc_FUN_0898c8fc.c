// FUN_0898c8fc @ 0898c8fc (size 1888)

undefined1 *
FUN_0898c8fc(int param_1,uint param_2,int param_3,char param_4,int param_5,undefined1 *param_6)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char cVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined1 *local_5c;
  int local_58;
  
  uVar15 = CONCAT44(param_2,param_1);
  if ((param_2 >> 0x14 & 0x7ff) == 0x7ff) {
    if ((param_2 & 0xfffff) == 0 && param_1 == 0) {
      if ((param_2 >> 0x14 & 0x800) == 0) {
        FUN_0898c6c4(&DAT_089ef4a0,&DAT_089a9e68);
      }
      else {
        FUN_0898c6c4(&DAT_089ef4a0,&DAT_089a9e60);
      }
    }
    else {
      FUN_0898c6c4(&DAT_089ef4a0,&DAT_089a9e6c);
    }
  }
  else {
    iVar13 = 0;
    iVar4 = FUN_08992f40(param_1,param_2,DAT_089ca820,DAT_089ca824);
    if (iVar4 < 0) {
      if (param_6 == (undefined1 *)0x0) {
        DAT_089ef4a0 = 0x2d;
        local_5c = &DAT_089ef4a1;
      }
      else {
        *param_6 = 0x2d;
        local_5c = &DAT_089ef4a0;
      }
      uVar15 = FUN_0899314c(param_1,param_2);
    }
    else {
      local_5c = &DAT_089ef4a0;
    }
    uVar12 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uVar8 = (undefined4)uVar15;
    iVar4 = FUN_08992f40(uVar8,uVar12,DAT_089ca828,DAT_089ca82c);
    if (-1 < iVar4) {
      uVar14 = FUN_08990c68(uVar8,uVar12);
      uVar15 = FUN_08992930(uVar8,uVar12,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      iVar4 = iVar13;
      do {
        uVar12 = DAT_089ca834;
        uVar8 = DAT_089ca830;
        uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar7 = iVar4 + -1;
        iVar13 = iVar4;
        if (0xa2 < iVar4) break;
        uVar16 = FUN_08990ec0((int)uVar14,uVar11,DAT_089ca830,DAT_089ca834);
        uVar5 = FUN_08993078((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
        local_5c[iVar4] = (char)uVar5 + '0';
        iVar13 = iVar4 + 1;
        uVar16 = FUN_08992f9c(uVar5);
        uVar14 = FUN_08992930((int)uVar14,uVar11,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
        uVar14 = FUN_08992d1c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar8,uVar12);
        iVar6 = FUN_08992f40((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),DAT_089ca828,DAT_089ca82c)
        ;
        iVar7 = iVar4;
        iVar4 = iVar13;
      } while (-1 < iVar6);
      iVar4 = 0;
      if (0 < iVar7) {
        do {
          puVar10 = local_5c + iVar7;
          uVar1 = local_5c[iVar4];
          iVar7 = iVar7 + -1;
          local_5c[iVar4] = *puVar10;
          iVar4 = iVar4 + 1;
          *puVar10 = uVar1;
        } while (iVar4 < iVar7);
      }
    }
    uVar8 = (undefined4)((ulonglong)uVar15 >> 0x20);
    local_60 = param_3;
    local_58 = iVar13;
    if (iVar13 == 0) {
      if (param_4 == 'f') {
        iVar13 = 1;
        *local_5c = 0x30;
      }
      else {
        iVar4 = FUN_08992f40((int)uVar15,uVar8,DAT_089ca820,DAT_089ca824);
        uVar11 = DAT_089ca834;
        uVar12 = DAT_089ca830;
        if (iVar4 != 0) {
          uVar15 = FUN_089929a4((int)uVar15,uVar8,DAT_089ca830,DAT_089ca834);
          local_58 = 0;
          while( true ) {
            uVar8 = (undefined4)((ulonglong)uVar15 >> 0x20);
            iVar4 = FUN_08992f40((int)uVar15,uVar8,DAT_089ca828,DAT_089ca82c);
            if ((-1 < iVar4) || (local_58 < -0x3fc)) break;
            local_58 = local_58 + -1;
            uVar15 = FUN_089929a4((int)uVar15,uVar8,uVar12,uVar11);
          }
          local_58 = local_58 + -1;
        }
        uVar8 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iVar4 = FUN_08992f40((int)uVar15,uVar8,DAT_089ca828,DAT_089ca82c);
        if (-1 < iVar4) {
          uVar15 = FUN_08992d1c((int)uVar15,uVar8,DAT_089ca830,DAT_089ca834);
          local_60 = param_3 + 1;
        }
      }
    }
    uVar15 = FUN_089929a4((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),DAT_089ca830,DAT_089ca834);
    if (-1 < local_58) {
      if (param_4 == 'f') {
        iVar4 = 1;
        if (0 < local_58) {
          iVar4 = local_58;
        }
        local_60 = local_60 + iVar4;
      }
      else {
        local_60 = local_60 + 1;
      }
    }
    uVar14 = FUN_089929a4(DAT_089ca838,DAT_089ca83c,DAT_089ca830,DAT_089ca834);
    while( true ) {
      uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar11 = (undefined4)uVar14;
      local_64 = (undefined4)((ulonglong)uVar15 >> 0x20);
      local_68 = (undefined4)uVar15;
      iVar4 = FUN_08993078(local_68,local_64);
      uVar15 = FUN_08992f9c(iVar4);
      uVar15 = FUN_08992930(local_68,local_64,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      uVar12 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar8 = (undefined4)uVar15;
      if ((local_60 <= iVar13) || (iVar7 = FUN_08992f40(uVar11,uVar5,uVar8,uVar12), 0 < iVar7))
      break;
      uVar15 = FUN_08992930(DAT_089ca828,DAT_089ca82c,uVar11,uVar5);
      iVar7 = FUN_08992f40(uVar8,uVar12,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      if (0 < iVar7) break;
      local_5c[iVar13] = (char)iVar4 + '0';
      uVar3 = DAT_089ca834;
      uVar2 = DAT_089ca830;
      iVar13 = iVar13 + 1;
      uVar15 = FUN_089929a4(uVar8,uVar12,DAT_089ca830,DAT_089ca834);
      uVar14 = FUN_089929a4(uVar11,uVar5,uVar2,uVar3);
    }
    iVar7 = FUN_08992f40(uVar8,uVar12,DAT_089ca840,DAT_089ca844);
    if (-1 < iVar7) {
      iVar4 = iVar4 + 1;
    }
    local_5c[iVar13] = (char)iVar4 + '0';
    while (iVar13 = iVar13 + 1, iVar13 <= local_60) {
      local_5c[iVar13] = 0x30;
    }
    iVar13 = FUN_0898c790(local_5c,local_60 + 1);
    if (iVar13 == 0) {
      *local_5c = 0x31;
      local_58 = local_58 + 1;
      local_60 = local_60 + 1;
    }
    if (param_3 == 0) {
      local_60 = local_60 + -1;
    }
    else {
      iVar13 = local_60;
      iVar4 = 1;
      if ((param_4 == 'f') && (iVar4 = 1, 0 < local_58)) {
        iVar4 = local_58;
      }
      for (; iVar4 < iVar13; iVar13 = iVar13 + -1) {
        local_5c[iVar13] = (local_5c + iVar13)[-1];
      }
      local_5c[iVar4] = 0x2e;
    }
    if (param_5 != 0) {
      cVar9 = local_5c[local_60];
      while ((local_60 != 0 && (cVar9 == '0'))) {
        local_60 = local_60 + -1;
        cVar9 = local_5c[local_60];
      }
      if (cVar9 == '.') {
        local_60 = local_60 + -1;
      }
    }
    if (param_4 == 'f') {
      local_5c[local_60 + 1] = 0;
    }
    else {
      local_5c[local_60 + 1] = param_4;
      iVar13 = local_60 + 2;
      if (local_58 < 0) {
        if (local_58 < 0) {
          local_5c[iVar13] = 0x2d;
          iVar13 = local_60 + 3;
          if (-10 < local_58) {
            local_5c[iVar13] = 0x30;
            iVar13 = local_60 + 4;
          }
          local_58 = -local_58;
        }
      }
      else {
        local_5c[iVar13] = 0x2b;
        iVar13 = local_60 + 3;
        if (local_58 != 0) {
          local_58 = local_58 + -1;
        }
        if (local_58 < 10) {
          local_5c[iVar13] = 0x30;
          iVar13 = local_60 + 4;
        }
      }
      FUN_0898c860(local_58,local_5c + iVar13,10);
    }
  }
  return &DAT_089ef4a0;
}


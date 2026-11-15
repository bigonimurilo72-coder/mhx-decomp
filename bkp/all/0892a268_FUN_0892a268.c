// FUN_0892a268 @ 0892a268 (size 848)

void FUN_0892a268(undefined1 *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 uStack_60;
  undefined1 auStack_5f [15];
  byte local_50 [20];
  undefined1 *local_3c;
  int local_38;
  byte local_34;
  
  puVar6 = &uStack_60;
  FUN_08929998(param_2);
  iVar10 = 0x1001;
  puVar7 = &DAT_089e123c;
  puVar9 = &DAT_089d5230;
  do {
    *puVar7 = 0x1000;
    iVar10 = iVar10 + 1;
    puVar7 = puVar7 + 1;
  } while (iVar10 < 0x2001);
  iVar10 = 0;
  do {
    *puVar9 = 0x1000;
    iVar10 = iVar10 + 1;
    puVar9 = puVar9 + 1;
  } while (iVar10 < 0x1000);
  local_50[0] = 0;
  local_34 = 1;
  local_38 = 1;
  uVar13 = 0;
  uVar14 = 0xfee;
  puVar8 = &DAT_08a343b0;
  iVar10 = 0;
  do {
    iVar4 = iVar10 + 1;
    *puVar8 = 0;
    puVar8 = &DAT_08a343b1 + iVar10;
    iVar10 = iVar4;
  } while (iVar4 < 0xfee);
  uVar15 = 0;
  do {
    uVar11 = *param_1;
    param_1 = param_1 + 1;
    if (param_3 == 0) break;
    puVar8 = &DAT_08a3539e + uVar15;
    uVar15 = uVar15 + 1;
    *puVar8 = uVar11;
    param_3 = param_3 + -1;
  } while ((int)uVar15 < 0x12);
  local_3c = &DAT_08a343b0;
  iVar10 = 1;
  do {
    FUN_089299f8(0xfee - iVar10);
    iVar10 = iVar10 + 1;
  } while (iVar10 < 0x13);
  FUN_089299f8(0xfee);
  puVar8 = param_1;
  do {
    iVar10 = local_38 + 1;
    if (uVar15 < DAT_089e5240) {
      DAT_089e5240 = uVar15;
    }
    if (DAT_089e5240 < 3) {
      DAT_089e5240 = 1;
      local_50[0] = local_50[0] | local_34;
      local_50[local_38] = local_3c[uVar14];
    }
    else {
      local_50[local_38] = (byte)DAT_089e523c;
      iVar10 = local_38 + 2;
      local_50[local_38 + 1] = (byte)(DAT_089e523c >> 4) & 0xf0 | (char)DAT_089e5240 - 3U;
    }
    local_38 = iVar10;
    bVar2 = local_34 & 0x7f;
    local_34 = local_34 << 1;
    if (bVar2 == 0) {
      iVar4 = 0;
      puVar5 = &uStack_60;
      if (0 < iVar10) {
        do {
          FUN_089299b0(puVar5[0x10]);
          iVar12 = iVar4 + 1;
          puVar5 = auStack_5f + iVar4;
          iVar4 = iVar12;
        } while (iVar12 < iVar10);
      }
      DAT_089ba0c8 = DAT_089ba0c8 + iVar10;
      local_50[0] = 0;
      local_38 = 1;
      local_34 = 1;
    }
    uVar3 = DAT_089e5240;
    iVar10 = 0;
    bVar1 = 0 < (int)DAT_089e5240;
    if (0 < (int)DAT_089e5240) {
      uVar11 = *param_1;
      param_1 = puVar8;
      while (param_1 = param_1 + 1, param_3 != 0) {
        param_3 = param_3 + -1;
        FUN_08929bac(uVar13);
        local_3c[uVar13] = uVar11;
        if (uVar13 < 0x11) {
          (local_3c + uVar13)[0x1000] = uVar11;
        }
        uVar14 = uVar14 + 1 & 0xfff;
        uVar13 = uVar13 + 1 & 0xfff;
        FUN_089299f8(uVar14);
        iVar10 = iVar10 + 1;
        if ((int)uVar3 <= iVar10) break;
        uVar11 = *param_1;
      }
      bVar1 = iVar10 < (int)uVar3;
      puVar8 = param_1;
    }
    if (bVar1) {
      do {
        iVar10 = iVar10 + 1;
        FUN_08929bac(uVar13);
        uVar13 = uVar13 + 1 & 0xfff;
        uVar15 = uVar15 - 1;
        uVar14 = uVar14 + 1 & 0xfff;
        if (uVar15 != 0) {
          FUN_089299f8(uVar14);
        }
      } while (iVar10 < (int)uVar3);
    }
    iVar10 = local_38;
    if ((int)uVar15 < 1) {
      if (1 < local_38) {
        iVar4 = 0;
        if (0 < local_38) {
          do {
            FUN_089299b0(puVar6[0x10]);
            iVar12 = iVar4 + 1;
            puVar6 = auStack_5f + iVar4;
            iVar4 = iVar12;
          } while (iVar12 < iVar10);
        }
        DAT_089ba0c8 = DAT_089ba0c8 + iVar10;
      }
      FUN_089299e0();
      return;
    }
  } while( true );
}


// FUN_0899132c @ 0899132c (size 2244)

undefined4 FUN_0899132c(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  longlong lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  lVar16 = CONCAT44(param_2,param_1);
  iVar14 = 0;
  if ((int)param_2 < 0x100000) {
    if ((param_2 & 0x7fffffff) == 0 && param_1 == 0) {
      uVar1 = FUN_08992d1c(DAT_089cadc8,DAT_089cadcc,DAT_089cada0,DAT_089cada4);
      return uVar1;
    }
    if ((int)param_2 < 0) {
      uVar1 = FUN_08992d1c(DAT_089cada0,DAT_089cada4,DAT_089cada0,DAT_089cada4);
      return uVar1;
    }
    iVar14 = -0x36;
    lVar16 = FUN_089929a4(param_1,param_2,DAT_089cad60,DAT_089cad64);
  }
  uVar13 = (uint)((ulonglong)lVar16 >> 0x20);
  if (0x7fefffffffffffff < lVar16) {
    uVar1 = FUN_089928c8((int)lVar16,uVar13);
    return uVar1;
  }
  uVar15 = uVar13 & 0xfffff;
  uVar12 = uVar15 + 0x95f64 & 0x100000;
  iVar14 = iVar14 + ((int)uVar13 >> 0x14) + -0x3ff + ((int)uVar12 >> 0x14);
  uVar17 = FUN_08992930((int)lVar16,uVar15 | uVar12 ^ 0x3ff00000,DAT_089cad38,DAT_089cad3c);
  uVar1 = DAT_089cada0;
  uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar2 = (undefined4)uVar17;
  if (2 < (uVar15 + 2 & 0xfffff)) {
    uVar17 = FUN_089928c8(uVar2,uVar6,DAT_089cade0,DAT_089cade4);
    uVar17 = FUN_08992d1c(uVar2,uVar6,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    uVar8 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar1 = (undefined4)uVar17;
    uVar17 = FUN_08992f9c(iVar14);
    uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar7 = (undefined4)uVar17;
    uVar17 = FUN_089929a4(uVar1,uVar8,uVar1,uVar8);
    uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar4 = (undefined4)uVar17;
    uVar17 = FUN_089929a4(uVar4,uVar10,uVar4,uVar10);
    uVar11 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar5 = (undefined4)uVar17;
    uVar17 = FUN_089929a4(uVar5,uVar11,DAT_089cad90,DAT_089cad94);
    uVar17 = FUN_089928c8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),DAT_089cad80,DAT_089cad84);
    uVar17 = FUN_089929a4(uVar5,uVar11,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    uVar17 = FUN_089928c8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),DAT_089cad70,DAT_089cad74);
    uVar17 = FUN_089929a4(uVar5,uVar11,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    uVar18 = FUN_089929a4(uVar5,uVar11,DAT_089cad98,DAT_089cad9c);
    uVar18 = FUN_089928c8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),DAT_089cad88,DAT_089cad8c);
    uVar18 = FUN_089929a4(uVar5,uVar11,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    uVar18 = FUN_089928c8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),DAT_089cad78,DAT_089cad7c);
    uVar18 = FUN_089929a4(uVar5,uVar11,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    uVar18 = FUN_089928c8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),DAT_089cad68,DAT_089cad6c);
    uVar18 = FUN_089929a4(uVar4,uVar10,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    uVar17 = FUN_089928c8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                          (int)((ulonglong)uVar18 >> 0x20));
    uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
    if (0 < (int)(uVar15 - 0x6147a | 0x6b851 - uVar15)) {
      uVar18 = FUN_089929a4(uVar2,uVar6,DAT_089cadd8,DAT_089caddc);
      uVar18 = FUN_089929a4((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar2,uVar6);
      uVar10 = (undefined4)((ulonglong)uVar18 >> 0x20);
      uVar5 = (undefined4)uVar18;
      uVar17 = FUN_089928c8((int)uVar17,uVar4,uVar5,uVar10);
      uVar17 = FUN_089929a4(uVar1,uVar8,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      uVar1 = (undefined4)((ulonglong)uVar17 >> 0x20);
      if (iVar14 == 0) {
        uVar17 = FUN_08992930(uVar5,uVar10,(int)uVar17,uVar1);
        uVar1 = FUN_08992930(uVar2,uVar6,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      }
      else {
        uVar18 = FUN_089929a4(uVar7,uVar9,DAT_089cad50,DAT_089cad54);
        uVar19 = FUN_089929a4(uVar7,uVar9,DAT_089cad58,DAT_089cad5c);
        uVar17 = FUN_089928c8((int)uVar17,uVar1,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
        uVar17 = FUN_08992930(uVar5,uVar10,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        uVar17 = FUN_08992930((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar2,uVar6);
        uVar1 = FUN_08992930((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,
                             (int)((ulonglong)uVar17 >> 0x20));
      }
      return uVar1;
    }
    uVar17 = FUN_08992930(uVar2,uVar6,(int)uVar17,uVar4);
    uVar17 = FUN_089929a4(uVar1,uVar8,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    uVar1 = (undefined4)((ulonglong)uVar17 >> 0x20);
    if (iVar14 == 0) {
      uVar1 = FUN_08992930(uVar2,uVar6,(int)uVar17,uVar1);
    }
    else {
      uVar18 = FUN_089929a4(uVar7,uVar9,DAT_089cad50,DAT_089cad54);
      uVar19 = FUN_089929a4(uVar7,uVar9,DAT_089cad58,DAT_089cad5c);
      uVar17 = FUN_08992930((int)uVar17,uVar1,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
      uVar17 = FUN_08992930((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar2,uVar6);
      uVar1 = FUN_08992930((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,
                           (int)((ulonglong)uVar17 >> 0x20));
    }
    return uVar1;
  }
  iVar3 = FUN_08992f40(uVar2,uVar6,DAT_089cada0,DAT_089cada4);
  if (iVar3 == 0) {
    if (iVar14 == 0) {
      return uVar1;
    }
    uVar17 = FUN_08992f9c(iVar14);
    uVar1 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar18 = FUN_089929a4((int)uVar17,uVar1,DAT_089cad50,DAT_089cad54);
    uVar17 = FUN_089929a4((int)uVar17,uVar1,DAT_089cad58,DAT_089cad5c);
    uVar1 = FUN_089928c8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,
                         (int)((ulonglong)uVar17 >> 0x20));
    return uVar1;
  }
  uVar17 = FUN_089929a4(uVar2,uVar6,uVar2,uVar6);
  uVar18 = FUN_089929a4(uVar2,uVar6,DAT_089cadd0,DAT_089cadd4);
  uVar18 = FUN_08992930(DAT_089cadd8,DAT_089caddc,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
  uVar17 = FUN_089929a4((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                        (int)((ulonglong)uVar18 >> 0x20));
  uVar1 = (undefined4)((ulonglong)uVar17 >> 0x20);
  if (iVar14 == 0) {
    uVar1 = FUN_08992930(uVar2,uVar6,(int)uVar17,uVar1);
    return uVar1;
  }
  uVar18 = FUN_08992f9c(iVar14);
  uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar19 = FUN_089929a4((int)uVar18,uVar7,DAT_089cad50,DAT_089cad54);
  uVar18 = FUN_089929a4((int)uVar18,uVar7,DAT_089cad58,DAT_089cad5c);
  uVar17 = FUN_08992930((int)uVar17,uVar1,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
  uVar17 = FUN_08992930((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar2,uVar6);
  uVar1 = FUN_08992930((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar17,
                       (int)((ulonglong)uVar17 >> 0x20));
  return uVar1;
}


// FUN_08991bf0 @ 08991bf0 (size 612)

void FUN_08991bf0(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar6 = CONCAT44(param_2,param_1);
  iVar5 = 0;
  if ((int)param_2 < 0x100000) {
    if ((param_2 & 0x7fffffff) == 0 && param_1 == 0) {
      FUN_08992d1c(DAT_089cadc8,DAT_089cadcc,DAT_089cada0,DAT_089cada4);
      return;
    }
    if ((int)param_2 < 0) {
      FUN_08992d1c(DAT_089cada0,DAT_089cada4,DAT_089cada0,DAT_089cada4);
      return;
    }
    iVar5 = -0x36;
    lVar6 = FUN_089929a4(param_1,param_2,DAT_089cad60,DAT_089cad64);
  }
  uVar4 = (uint)((ulonglong)lVar6 >> 0x20);
  uVar3 = (undefined4)lVar6;
  if (0x7fefffffffffffff < lVar6) {
    FUN_089928c8(uVar3,uVar4,uVar3,uVar4);
    return;
  }
  iVar2 = iVar5 + ((int)uVar4 >> 0x14) + -0x3ff;
  iVar5 = iVar2 >> 0x1f;
  uVar7 = FUN_08992f9c(iVar2 - iVar5);
  uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar8 = FUN_089929a4((int)uVar7,uVar1,DAT_089cadb8,DAT_089cadbc);
  uVar9 = FUN_0899132c(uVar3,uVar4 & 0xfffff | (iVar5 + 0x3ff) * 0x100000);
  uVar9 = FUN_089929a4((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),DAT_089cada8,DAT_089cadac);
  uVar8 = FUN_089928c8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                       (int)((ulonglong)uVar9 >> 0x20));
  uVar7 = FUN_089929a4((int)uVar7,uVar1,DAT_089cadb0,DAT_089cadb4);
  FUN_089928c8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,(int)((ulonglong)uVar7 >> 0x20)
              );
  return;
}


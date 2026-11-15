// FUN_0888b830 @ 0888b830 (size 460)

void FUN_0888b830(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  FUN_08807364();
  uVar1 = DAT_089b2234;
  uVar6 = DAT_089b2230;
  fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar7;
  if (fVar7 < 2.1474836e+09) {
    uVar5 = (uint)fVar7;
  }
  else {
    uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
  }
  if (0x1d < uVar5) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_08804544(param_1,0x30020);
  }
  iVar2 = DAT_08a27a00;
  fVar8 = *(float *)(param_1 + 0x2c);
  fVar9 = *(float *)(DAT_08a27a00 + 0x2c);
  fVar10 = fVar8 - fVar9;
  fVar7 = fVar10;
  if (fVar10 < 0.0) {
    fVar7 = -fVar10;
  }
  uVar11 = FUN_08992534(fVar7);
  iVar3 = FUN_08992f40((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar6,uVar1);
  fVar7 = DAT_089ef680;
  if (iVar3 < 1) {
    *(float *)(iVar2 + 0x2c) = fVar8;
  }
  else {
    uVar11 = FUN_08992534(fVar9);
    uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar12 = FUN_08992534(fVar7);
    uVar12 = FUN_089929a4((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar6,uVar1);
    uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if (fVar10 < 0.0) {
      uVar11 = FUN_08992930((int)uVar11,uVar4,(int)uVar12,uVar6);
      uVar6 = FUN_089931c4((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      *(undefined4 *)(iVar2 + 0x2c) = uVar6;
    }
    else {
      uVar11 = FUN_089928c8((int)uVar11,uVar4,(int)uVar12,uVar6);
      uVar6 = FUN_089931c4((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      *(undefined4 *)(iVar2 + 0x2c) = uVar6;
    }
  }
  return;
}


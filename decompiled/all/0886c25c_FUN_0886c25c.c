// FUN_0886c25c @ 0886c25c (size 680)

void FUN_0886c25c(int param_1)

{
  uint uVar1;
  ushort uVar2;
  undefined4 uVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  if (*(float *)(param_1 + 0x80) < 1.5) {
    uVar5 = FUN_08992534();
    uVar6 = FUN_08992534(DAT_089ef680);
    uVar6 = FUN_089929a4((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),DAT_089b1608,DAT_089b160c);
    uVar5 = FUN_089928c8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                         (int)((ulonglong)uVar6 >> 0x20));
    fVar4 = (float)FUN_089931c4((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    *(float *)(param_1 + 0x80) = fVar4;
    FUN_0880da5c(fVar4 * 10.0 * 0.5,0,0x41200000,0,param_1,param_1 + 0x14c);
    FUN_0880dbc0(*(float *)(param_1 + 0x80) * 10.0,0,0x41200000,0,param_1,param_1 + 0x2c4);
    uVar5 = FUN_08992534(*(undefined4 *)(param_1 + 0x30));
    uVar6 = FUN_08992534(DAT_089ef680);
    uVar6 = FUN_089929a4((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),DAT_089b1610,DAT_089b1614);
    uVar5 = FUN_089928c8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                         (int)((ulonglong)uVar6 >> 0x20));
    uVar3 = FUN_089931c4((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    *(undefined4 *)(param_1 + 0x30) = uVar3;
  }
  FUN_08804000(param_1);
  FUN_088040d8(param_1);
  FUN_0880e168(param_1);
  uVar2 = *(ushort *)(param_1 + 0x14e);
  *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) + DAT_089ef680;
  if ((uVar2 & 2) == 0) {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  }
  else {
    if (*(float *)(param_1 + 0x1ec) * *(float *)(param_1 + 0x44) < 0.0) {
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0;
      return;
    }
    fVar4 = *(float *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x48) = 0;
    if (fVar4 < 2.1474836e+09) {
      uVar1 = (uint)fVar4;
    }
    else {
      uVar1 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (4 < uVar1) {
      FUN_08804544(param_1,0x10036);
      *(undefined4 *)(param_1 + 0x18) = 0;
      uVar2 = *(ushort *)(param_1 + 0x14e);
    }
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  }
  if ((uVar2 & 4) != 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  return;
}


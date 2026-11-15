// FUN_088fa5f8 @ 088fa5f8 (size 1064)

undefined4 FUN_088fa5f8(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  bVar1 = *(byte *)(param_1 + 0x27);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      local_40 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x98);
      local_3c = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c);
      local_38 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0xa0);
      local_34 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
      local_30 = *(float *)(DAT_08a27a00 + 0x30) + 10.0;
      local_2c = *(undefined4 *)(DAT_08a27a00 + 0x34);
      uVar2 = FUN_08805448(&local_40,&local_34);
      FUN_08926514(0x3f800000,uVar2,param_1 + 0x44);
      FUN_08926514(0x3dcccccd,uVar2,param_1 + 0x50);
      *(float *)(param_1 + 0x80) = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x98);
      *(float *)(param_1 + 0x84) = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c);
      FUN_08804544(param_1,0x1004d);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      return 0;
    }
    FUN_088f63f4(param_1);
    FUN_088f6438(param_1);
    iVar3 = FUN_088fbafc(param_1);
    if (iVar3 != 0) {
      if (*(char *)(param_1 + 799) == '\0') {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      return 0;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    DAT_08a27910 = 0;
    DAT_08a27914 = 0x40400000;
    DAT_08a27918 = 0x41200000;
    FUN_08804544(param_1,0x30069);
    return 0;
  }
  if (bVar1 < 3) {
    fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar4 = (uint)fVar5;
    }
    else {
      uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar4 < 0x3d) {
      return 0;
    }
    local_28 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x98);
    local_24 = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c);
    local_1c = *(undefined4 *)(param_1 + 0x80);
    local_20 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0xa0);
    local_18 = *(undefined4 *)(param_1 + 0x84);
    local_14 = 0;
    uVar2 = FUN_08805448(&local_28,&local_1c);
    FUN_08926514(0x3f800000,uVar2,param_1 + 0x44);
    FUN_08926514(0x3dcccccd,uVar2,param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    return 0;
  }
  if (3 < bVar1) {
    return 0;
  }
  FUN_088f63f4(param_1);
  FUN_088f6438(param_1);
  fVar9 = *(float *)(param_1 + 0x2c);
  fVar7 = *(float *)(param_1 + 0x80);
  fVar6 = fVar9 + *(float *)(param_1 + 0x98);
  fVar5 = *(float *)(param_1 + 0x48);
  if (0.0 <= *(float *)(param_1 + 0x44)) {
    if (fVar6 < fVar7) {
      fVar8 = *(float *)(param_1 + 0x44);
      goto LAB_088fa928;
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(float *)(param_1 + 0x98) = fVar7 - fVar9;
    fVar6 = fVar9 + (fVar7 - fVar9);
  }
  fVar8 = *(float *)(param_1 + 0x44);
LAB_088fa928:
  if ((fVar8 <= 0.0) && (fVar6 <= fVar7)) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(float *)(param_1 + 0x98) = fVar7 - fVar9;
    fVar6 = fVar9 + (fVar7 - fVar9);
  }
  if (0.0 <= fVar5) {
    if (*(float *)(param_1 + 0x84) <= *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c)) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      fVar5 = 0.0;
      *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x84) - *(float *)(param_1 + 0x30);
    }
  }
  if (fVar5 <= 0.0) {
    if (*(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c) <= *(float *)(param_1 + 0x84)) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x84) - *(float *)(param_1 + 0x30);
    }
  }
  if ((fVar6 == fVar7) &&
     (*(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c) == *(float *)(param_1 + 0x84))) {
    return 1;
  }
  return 0;
}


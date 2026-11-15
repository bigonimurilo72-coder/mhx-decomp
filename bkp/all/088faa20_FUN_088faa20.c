// FUN_088faa20 @ 088faa20 (size 1316)

undefined4 FUN_088faa20(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  bVar1 = *(byte *)(param_1 + 0x27);
  if (0x14 < bVar1) {
    return 0;
  }
  uVar4 = (int)((uint)bVar1 * 4) >> 2;
  switch(bVar1) {
  case 0:
    local_5c = *(float *)(param_1 + 0x30);
    local_60 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x98);
    *(float *)(param_1 + 0x80) = local_60;
    *(float *)(param_1 + 0x84) = local_5c + *(float *)(param_1 + 0x9c);
    local_58 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0xa0);
    local_50 = *(float *)(DAT_08a27a00 + 0x30);
    local_54 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
    local_4c = *(undefined4 *)(DAT_08a27a00 + 0x34);
    goto LAB_088fab60;
  case 1:
  case 4:
  case 7:
  case 10:
    local_60 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x98);
    local_58 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0xa0);
    local_5c = *(float *)(param_1 + 0x30);
    local_50 = *(float *)(DAT_08a27a00 + 0x30);
    local_54 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
    local_4c = *(undefined4 *)(DAT_08a27a00 + 0x34);
LAB_088fab60:
    local_50 = local_50 + 10.0;
    local_5c = local_5c + *(float *)(param_1 + 0x9c);
    uVar3 = FUN_08805448(&local_60,&local_54);
    FUN_08926514((float)((int)(*(byte *)(param_1 + 0x27) - 1) / 3 + 1) * 0.1 + 1.0,uVar3,
                 param_1 + 0x44);
    FUN_08926514(0x3dcccccd,uVar3,param_1 + 0x50);
    cVar6 = *(char *)(param_1 + 0x27);
    if (cVar6 == '\x01') {
      FUN_08804544(param_1,0x1004d);
      cVar6 = *(char *)(param_1 + 0x27);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(char *)(param_1 + 0x27) = cVar6 + '\x01';
    break;
  case 2:
  case 5:
  case 8:
  case 0xb:
    FUN_088f63f4(param_1);
    FUN_088f6438(param_1);
    iVar2 = FUN_088fbafc(param_1);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x40400000;
      DAT_08a27918 = 0x41200000;
      FUN_08804544(param_1,0x30069);
    }
    else if (*(char *)(param_1 + 799) != '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    }
    break;
  case 3:
  case 6:
  case 9:
  case 0xc:
    fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar5 = (uint)fVar7;
    }
    else {
      uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if ((uVar4 / 3) * -0xf + 0x4b < uVar5) {
      *(char *)(param_1 + 0x27) = (char)uVar4 + '\x01';
      *(undefined4 *)(param_1 + 0x10) = 0;
      if (0xc < *(byte *)(param_1 + 0x27)) {
        local_48 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x98);
        local_44 = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c);
        local_3c = *(undefined4 *)(param_1 + 0x80);
        local_40 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0xa0);
        local_38 = *(undefined4 *)(param_1 + 0x84);
        local_34 = 0;
        uVar3 = FUN_08805448(&local_48,&local_3c);
        FUN_08926514(0x3f800000,uVar3,param_1 + 0x44);
        FUN_08926514(0x3dcccccd,uVar3,param_1 + 0x50);
        *(undefined1 *)(param_1 + 0x27) = 0x14;
      }
    }
    break;
  case 0x14:
    FUN_088f63f4(param_1);
    FUN_088f6438(param_1);
    fVar11 = *(float *)(param_1 + 0x2c);
    fVar7 = *(float *)(param_1 + 0x80);
    fVar8 = fVar11 + *(float *)(param_1 + 0x98);
    fVar9 = *(float *)(param_1 + 0x48);
    if (0.0 <= *(float *)(param_1 + 0x44)) {
      if (fVar7 <= fVar8) {
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(float *)(param_1 + 0x98) = fVar7 - fVar11;
        fVar8 = fVar11 + (fVar7 - fVar11);
        goto LAB_088fae04;
      }
      fVar10 = *(float *)(param_1 + 0x44);
    }
    else {
LAB_088fae04:
      fVar10 = *(float *)(param_1 + 0x44);
    }
    if ((fVar10 <= 0.0) && (fVar8 <= fVar7)) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(float *)(param_1 + 0x98) = fVar7 - fVar11;
      fVar8 = fVar11 + (fVar7 - fVar11);
    }
    if (0.0 <= fVar9) {
      if (*(float *)(param_1 + 0x84) <= *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c)) {
        *(undefined4 *)(param_1 + 0x48) = 0;
        fVar9 = 0.0;
        *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x84) - *(float *)(param_1 + 0x30);
      }
    }
    if (fVar9 <= 0.0) {
      if (*(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c) <= *(float *)(param_1 + 0x84)) {
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x84) - *(float *)(param_1 + 0x30);
      }
    }
    if ((fVar8 == fVar7) &&
       (*(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c) == *(float *)(param_1 + 0x84))) {
      return 1;
    }
  }
  return 0;
}


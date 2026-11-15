// FUN_088fc7f0 @ 088fc7f0 (size 1116)

void FUN_088fc7f0(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  bVar1 = *(byte *)(param_1 + 0x27);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      if ((*(uint *)(param_1 + 0x78) & 0x10) != 0) {
        *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xffffffef;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x27) = 1;
        return;
      }
      *(float *)(param_1 + 0x98) =
           *(float *)(param_1 + 0x98) + *(float *)(param_1 + 0x44) * DAT_089ef680;
      *(float *)(param_1 + 0x9c) =
           *(float *)(param_1 + 0x9c) + *(float *)(param_1 + 0x48) * DAT_089ef680;
      iVar2 = FUN_088fbafc(param_1);
      if (iVar2 == 0) {
        FUN_088f6308(param_1);
        DAT_08a27910 = 0;
        DAT_08a27914 = 0x40000000;
        DAT_08a27918 = 0x41200000;
        return;
      }
      if (*(char *)(param_1 + 799) != '\0') {
        FUN_088f6308(param_1);
        return;
      }
      fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar5;
      if (fVar5 < 2.1474836e+09) {
        uVar4 = (uint)fVar5;
      }
      else {
        uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar4 < 0x29) {
        return;
      }
      FUN_088f6308(param_1);
      return;
    }
    local_40 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x98);
    local_3c = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c);
    local_38 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0xa0);
    FUN_0894d068(0xaf,&local_40,0);
    FUN_088f61c4(0x3f800000,param_1,6,&local_40,*(short *)(param_1 + 0x7e) + 0xe38);
    FUN_088f61c4(0x3f800000,param_1,6,&local_40,*(short *)(param_1 + 0x7e) + -0xe38);
    *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
LAB_088fca0c:
    fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar4 = (uint)fVar5;
    }
    else {
      uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (0x1e < uVar4) {
      local_34 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x98);
      local_30 = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c);
      local_28 = *(undefined4 *)(param_1 + 0x80);
      local_2c = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0xa0);
      local_24 = *(undefined4 *)(param_1 + 0x84);
      local_20 = 0;
      uVar3 = FUN_08805448(&local_34,&local_28);
      FUN_08926514(0x3fc00000,uVar3,param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    }
    return;
  }
  if (bVar1 < 3) goto LAB_088fca0c;
  if (3 < bVar1) {
    return;
  }
  fVar7 = *(float *)(param_1 + 0x48);
  fVar5 = *(float *)(param_1 + 0x98) + *(float *)(param_1 + 0x44) * DAT_089ef680;
  fVar9 = *(float *)(param_1 + 0x2c);
  fVar6 = *(float *)(param_1 + 0x80);
  *(float *)(param_1 + 0x98) = fVar5;
  fVar5 = fVar9 + fVar5;
  *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x9c) + fVar7 * DAT_089ef680;
  if (0.0 <= *(float *)(param_1 + 0x44)) {
    if (fVar5 < fVar6) {
      fVar8 = *(float *)(param_1 + 0x44);
      goto LAB_088fcb5c;
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(float *)(param_1 + 0x98) = fVar6 - fVar9;
    fVar5 = fVar9 + (fVar6 - fVar9);
  }
  fVar8 = *(float *)(param_1 + 0x44);
LAB_088fcb5c:
  if ((fVar8 <= 0.0) && (fVar5 <= fVar6)) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(float *)(param_1 + 0x98) = fVar6 - fVar9;
    fVar5 = fVar9 + (fVar6 - fVar9);
  }
  if (0.0 <= fVar7) {
    if (*(float *)(param_1 + 0x84) <= *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c)) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      fVar7 = 0.0;
      *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x84) - *(float *)(param_1 + 0x30);
    }
  }
  if (fVar7 <= 0.0) {
    if (*(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c) <= *(float *)(param_1 + 0x84)) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x84) - *(float *)(param_1 + 0x30);
    }
  }
  if (fVar5 != fVar6) {
    return;
  }
  if (*(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c) != *(float *)(param_1 + 0x84)) {
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}


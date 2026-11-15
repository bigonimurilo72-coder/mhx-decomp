// FUN_088faf44 @ 088faf44 (size 1536)

undefined4 FUN_088faf44(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  bVar1 = *(byte *)(param_1 + 0x27);
  if (1 < bVar1) {
    if (bVar1 < 3) {
      fVar8 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar8;
      if (fVar8 < 2.1474836e+09) {
        uVar4 = (uint)fVar8;
      }
      else {
        uVar4 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar4 < 0x1f) {
        return 0;
      }
      local_38 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x98);
      local_34 = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c);
      local_2c = *(undefined4 *)(param_1 + 0x80);
      local_30 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0xa0);
      local_28 = *(undefined4 *)(param_1 + 0x84);
      local_24 = 0;
      uVar3 = FUN_08805448(&local_38,&local_2c);
      FUN_08926514(0x3fc00000,uVar3,param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      return 0;
    }
    if (3 < bVar1) {
      return 0;
    }
    fVar10 = *(float *)(param_1 + 0x48);
    fVar11 = *(float *)(param_1 + 0x98) + *(float *)(param_1 + 0x44) * DAT_089ef680;
    fVar9 = *(float *)(param_1 + 0x2c);
    fVar8 = *(float *)(param_1 + 0x80);
    *(float *)(param_1 + 0x98) = fVar11;
    fVar11 = fVar9 + fVar11;
    *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x9c) + fVar10 * DAT_089ef680;
    if (*(float *)(param_1 + 0x44) < 0.0) {
      fVar12 = *(float *)(param_1 + 0x44);
    }
    else if (fVar8 <= fVar11) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(float *)(param_1 + 0x98) = fVar8 - fVar9;
      fVar11 = fVar9 + (fVar8 - fVar9);
      fVar12 = *(float *)(param_1 + 0x44);
    }
    else {
      fVar12 = *(float *)(param_1 + 0x44);
    }
    if ((fVar12 <= 0.0) && (fVar11 <= fVar8)) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(float *)(param_1 + 0x98) = fVar8 - fVar9;
      fVar11 = fVar9 + (fVar8 - fVar9);
    }
    if (0.0 <= fVar10) {
      if (*(float *)(param_1 + 0x84) <= *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c)) {
        *(undefined4 *)(param_1 + 0x48) = 0;
        fVar10 = 0.0;
        *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x84) - *(float *)(param_1 + 0x30);
      }
    }
    if (fVar10 <= 0.0) {
      if (*(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c) <= *(float *)(param_1 + 0x84)) {
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x84) - *(float *)(param_1 + 0x30);
      }
    }
    if (fVar11 != fVar8) {
      return 0;
    }
    if (*(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c) != *(float *)(param_1 + 0x84)) {
      return 0;
    }
    return 1;
  }
  if (bVar1 != 0) {
    *(float *)(param_1 + 0x98) =
         *(float *)(param_1 + 0x98) + *(float *)(param_1 + 0x44) * DAT_089ef680;
    *(float *)(param_1 + 0x9c) =
         *(float *)(param_1 + 0x9c) + *(float *)(param_1 + 0x48) * DAT_089ef680;
    iVar2 = FUN_088fbafc(param_1);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x40000000;
      DAT_08a27918 = 0x41200000;
      FUN_08804544(param_1,0x30069);
      return 0;
    }
    if (*(char *)(param_1 + 799) == '\0') {
      fVar8 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar8;
      if (fVar8 < 2.1474836e+09) {
        uVar4 = (uint)fVar8;
      }
      else {
        uVar4 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar4 < 0x29) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      return 0;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    return 0;
  }
  local_50 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x98);
  local_4c = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c);
  local_48 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0xa0);
  FUN_0894d068(0xaf,&local_50,0);
  local_44 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  local_40 = *(float *)(DAT_08a27a00 + 0x30) + 10.0;
  local_3c = *(undefined4 *)(DAT_08a27a00 + 0x34);
  iVar2 = FUN_08805448(&local_50,&local_44);
  uVar4 = FUN_08922efc(&DAT_08a27878);
  uVar4 = uVar4 % 3;
  iVar5 = param_1 + 0x44;
  uVar6 = iVar2 + 0x1555U & 0xffff;
  uVar7 = iVar2 - 0x1555U & 0xffff;
  if (uVar4 < 2) {
    if (uVar4 != 0) {
      FUN_08926514(0x3fc00000,uVar6,iVar5);
      FUN_088f61c4(0x3f800000,param_1,6,&local_50,iVar2);
      FUN_088f61c4(0x3f800000,param_1,6,&local_50,uVar7);
      fVar9 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x98);
      fVar8 = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c);
      goto LAB_088fb1c8;
    }
  }
  else if (uVar4 < 3) {
    FUN_08926514(0x3fc00000,uVar7,iVar5);
    FUN_088f61c4(0x3f800000,param_1,6,&local_50,iVar2);
    FUN_088f61c4(0x3f800000,param_1,6,&local_50,uVar6);
    fVar9 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x98);
    fVar8 = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c);
    goto LAB_088fb1c8;
  }
  FUN_08926514(0x3fc00000,iVar2,iVar5);
  FUN_088f61c4(0x3f800000,param_1,6,&local_50,uVar6);
  FUN_088f61c4(0x3f800000,param_1,6,&local_50,uVar7);
  fVar9 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x98);
  fVar8 = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c);
LAB_088fb1c8:
  *(float *)(param_1 + 0x80) = fVar9;
  *(float *)(param_1 + 0x84) = fVar8;
  FUN_08804544(param_1,0x1004d);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
  return 0;
}


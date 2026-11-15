// FUN_088f91e4 @ 088f91e4 (size 1988)

undefined4 FUN_088f91e4(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  cVar1 = (char)((int)((uint)*(byte *)(param_1 + 0x27) * 4) >> 2);
  switch(*(byte *)(param_1 + 0x27)) {
  case 0:
    bVar2 = FUN_08922efc(&DAT_08a27878);
    *(byte *)(param_1 + 0x7c) = bVar2 & 1;
    *(undefined1 *)(param_1 + 0x7d) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0xbf19999a;
    *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    break;
  case 1:
    FUN_08804020(param_1);
    if (*(float *)(param_1 + 0x30) <= 437.5) {
      if (*(char *)(param_1 + 0x7c) == '\0') {
        uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),4);
        iVar4 = FUN_08951e9c(param_1,0xd,uVar3,0);
        *(int *)(param_1 + 0x98) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(iVar4 + 8);
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x98) + 0xcc) + 0x1c) = 0x42340000;
        }
      }
      else {
        uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),2);
        iVar4 = FUN_08951e9c(param_1,0xd,uVar3,0);
        *(int *)(param_1 + 0x90) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(iVar4 + 8);
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x90) + 0xcc) + 0x1c) = 0x43070000;
        }
      }
      FUN_08804544(param_1,0x30068);
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    }
    break;
  case 2:
    FUN_08804020(param_1);
    if (*(float *)(param_1 + 0x30) <= 432.5) {
      *(undefined4 *)(param_1 + 0x30) = 0x43d84000;
      *(undefined1 *)(param_1 + 0x27) = 0x14;
    }
    break;
  case 0x14:
    if (*(char *)(param_1 + 0x7c) == '\0') {
      *(float *)(param_1 + 0x44) = DAT_089b74c0 * 0.6;
    }
    else {
      *(float *)(param_1 + 0x44) = DAT_089b74c0 * -0.6;
    }
    fVar8 = DAT_089b64c0 * 0.6;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(char *)(param_1 + 0x27) = cVar1 + '\x01';
    *(float *)(param_1 + 0x48) = fVar8;
    break;
  case 0x15:
    fVar8 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      uVar5 = (uint)fVar8;
    }
    else {
      uVar5 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
    }
    if (10 < uVar5) {
      *(char *)(param_1 + 0x27) = cVar1 + '\x01';
    }
    break;
  case 0x16:
    fVar8 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      uVar5 = (uint)fVar8;
    }
    else {
      uVar5 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
    }
    if (0x14 < uVar5) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      iVar4 = *(int *)(param_1 + 0x90);
      *(char *)(param_1 + 0x27) = cVar1 + '\x01';
      if (iVar4 == 0) {
LAB_088f9508:
        iVar4 = *(int *)(param_1 + 0x98);
      }
      else {
        if (*(int *)(param_1 + 0x94) == *(int *)(iVar4 + 8)) {
          (**(code **)(*(int *)(iVar4 + 0xb0) + 0xc))
                    (iVar4 + *(short *)(*(int *)(iVar4 + 0xb0) + 8),3);
          goto LAB_088f9508;
        }
        iVar4 = *(int *)(param_1 + 0x98);
      }
      if ((iVar4 != 0) && (*(int *)(param_1 + 0x9c) == *(int *)(iVar4 + 8))) {
        (**(code **)(*(int *)(iVar4 + 0xb0) + 0xc))
                  (iVar4 + *(short *)(*(int *)(iVar4 + 0xb0) + 8),3);
      }
    }
    goto LAB_088f954c;
  case 0x17:
LAB_088f954c:
    FUN_08804000(param_1);
    FUN_08804020(param_1);
    fVar8 = *(float *)(param_1 + 0x44);
    bVar2 = *(byte *)(param_1 + 0x7d);
    if ((0.0 <= fVar8) && (3760.0 <= *(float *)(param_1 + 0x2c))) {
      *(undefined4 *)(param_1 + 0x2c) = 0x456b0000;
      *(float *)(param_1 + 0x44) = -fVar8;
      *(byte *)(param_1 + 0x7d) = bVar2 + 1;
      local_1c = *(undefined4 *)(param_1 + 0x30);
      local_20 = 0x456ba000;
      local_18 = *(undefined4 *)(param_1 + 0x34);
      FUN_0894dd34(0x1c,&local_20,0);
      DAT_08a27914 = 0;
      DAT_08a27910 = 0x3fc00000;
      DAT_08a27918 = 0x41200000;
      FUN_08804544(param_1,0x30069);
      bVar2 = *(byte *)(param_1 + 0x7d);
      fVar8 = *(float *)(param_1 + 0x44);
    }
    if (fVar8 <= 0.0) {
      if (*(float *)(param_1 + 0x2c) <= 3720.0) {
        *(undefined4 *)(param_1 + 0x2c) = 0x45688000;
        *(float *)(param_1 + 0x44) = -fVar8;
        *(byte *)(param_1 + 0x7d) = bVar2 + 1;
        local_1c = *(undefined4 *)(param_1 + 0x30);
        local_20 = 0x4567e000;
        local_18 = *(undefined4 *)(param_1 + 0x34);
        FUN_0894dd34(0x1c,&local_20,0);
        DAT_08a27914 = 0;
        DAT_08a27910 = 0x3fc00000;
        DAT_08a27918 = 0x41200000;
        FUN_08804544(param_1,0x30069);
        bVar2 = *(byte *)(param_1 + 0x7d);
        goto LAB_088f96b4;
      }
      fVar8 = *(float *)(param_1 + 0x48);
    }
    else {
LAB_088f96b4:
      fVar8 = *(float *)(param_1 + 0x48);
    }
    if ((0.0 <= fVar8) && (485.0 <= *(float *)(param_1 + 0x30))) {
      *(undefined4 *)(param_1 + 0x30) = 0x43f28000;
      *(float *)(param_1 + 0x48) = -fVar8;
      local_20 = *(undefined4 *)(param_1 + 0x2c);
      *(byte *)(param_1 + 0x7d) = bVar2 + 1;
      local_18 = *(undefined4 *)(param_1 + 0x34);
      local_1c = 0x43f50000;
      FUN_0894dd34(0x1d,&local_20,0);
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x3fc00000;
      DAT_08a27918 = 0x41200000;
      FUN_08804544(param_1,0x30069);
      bVar2 = *(byte *)(param_1 + 0x7d);
      fVar8 = *(float *)(param_1 + 0x48);
    }
    if ((fVar8 <= 0.0) && (*(float *)(param_1 + 0x30) <= 405.0)) {
      *(undefined4 *)(param_1 + 0x30) = 0x43ca8000;
      *(float *)(param_1 + 0x48) = -fVar8;
      *(byte *)(param_1 + 0x7d) = bVar2 + 1;
      bVar2 = *(byte *)(param_1 + 0x7d);
    }
    if (9 < bVar2) {
      fVar6 = 3740.0 - *(float *)(param_1 + 0x2c);
      fVar7 = 432.5 - *(float *)(param_1 + 0x30);
      fVar8 = fVar6 * fVar6 + fVar7 * fVar7;
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      *(float *)(param_1 + 0x44) = (fVar6 * 0.6) / SQRT(fVar8);
      *(float *)(param_1 + 0x48) = (fVar7 * 0.6) / SQRT(fVar8);
    }
    break;
  case 0x18:
    FUN_08804000(param_1);
    FUN_08804020(param_1);
    fVar6 = *(float *)(param_1 + 0x44);
    fVar7 = *(float *)(param_1 + 0x48);
    fVar8 = *(float *)(param_1 + 0x2c);
    if ((0.0 <= fVar6) && (3740.0 <= fVar8)) {
      *(undefined4 *)(param_1 + 0x2c) = 0x4569c000;
      fVar6 = 0.0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      fVar8 = 3740.0;
    }
    if ((fVar6 <= 0.0) && (fVar8 <= 3740.0)) {
      *(undefined4 *)(param_1 + 0x2c) = 0x4569c000;
      *(undefined4 *)(param_1 + 0x44) = 0;
      fVar8 = 3740.0;
    }
    if ((0.0 <= fVar7) && (432.5 <= *(float *)(param_1 + 0x30))) {
      *(undefined4 *)(param_1 + 0x30) = 0x43d84000;
      fVar7 = 0.0;
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    if ((fVar7 <= 0.0) && (*(float *)(param_1 + 0x30) <= 432.5)) {
      *(undefined4 *)(param_1 + 0x30) = 0x43d84000;
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    if ((fVar8 == 3740.0) && (*(float *)(param_1 + 0x30) == 432.5)) {
      *(undefined1 *)(param_1 + 0x27) = 0x28;
    }
    break;
  case 0x28:
    *(undefined4 *)(param_1 + 0x48) = 0x3f19999a;
    *(char *)(param_1 + 0x27) = cVar1 + '\x01';
    break;
  case 0x29:
    FUN_08804020(param_1);
    if (442.5 <= *(float *)(param_1 + 0x30)) {
      *(undefined4 *)(param_1 + 0x30) = 0x43dd4000;
      *(undefined4 *)(param_1 + 0x2c) = 0x4569c000;
      return 1;
    }
  }
  return 0;
}


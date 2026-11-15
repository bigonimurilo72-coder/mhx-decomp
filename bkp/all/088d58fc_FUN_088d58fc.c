// FUN_088d58fc @ 088d58fc (size 5052)

void FUN_088d58fc(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  
  cVar4 = (char)((int)((uint)*(byte *)(param_1 + 0x26) * 4) >> 2);
  switch(*(byte *)(param_1 + 0x26)) {
  case 0:
    *(undefined1 *)(param_1 + 0x68) = 4;
    *(undefined1 *)(param_1 + 0x69) = 0x8b;
    *(undefined1 *)(param_1 + 0x6a) = 0;
    FUN_08806918(param_1);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),7,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),8,0x8000000);
    FUN_08806dd4(param_1);
    FUN_0880701c(param_1,0x21,0,0x10);
    FUN_08804544(param_1,0x20004);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined2 *)(param_1 + 0x66) = 0x4000;
    *(undefined2 *)(param_1 + 0x62) = 0x4000;
    fVar7 = DAT_08a27880 - 100.0;
    *(undefined4 *)(param_1 + 0x30) = 0xc1a00000;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(float *)(param_1 + 0x2c) = fVar7;
    *(undefined4 *)(param_1 + 0x44) = 0x40066666;
    *(undefined4 *)(param_1 + 0x14) = 0;
    iVar2 = FUN_08805638(0x360);
    iVar5 = 0;
    if (iVar2 != 0) {
      FUN_0880cd58(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
      *(undefined4 *)(iVar2 + 800) = 0;
      *(undefined4 *)(iVar2 + 0x324) = 0;
      *(undefined4 *)(iVar2 + 0x328) = 0;
      *(undefined4 *)(iVar2 + 0x32c) = 0;
      *(undefined4 *)(iVar2 + 0x330) = 0;
      *(undefined1 *)(iVar2 + 0x358) = 0;
      *(undefined1 *)(iVar2 + 0x359) = 0;
      uVar6 = 0;
      iVar5 = iVar2;
      do {
        *(undefined4 *)(iVar5 + 0x334) = 0;
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 4;
      } while (uVar6 < 8);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cdaf8;
      iVar5 = iVar2;
    }
    if (iVar5 == 0) {
      cVar4 = *(char *)(param_1 + 0x26);
    }
    else {
      *(int *)(iVar5 + 0xa8) = param_1;
      *(undefined4 *)(iVar5 + 0xac) = *(undefined4 *)(param_1 + 8);
      cVar4 = *(char *)(param_1 + 0x26);
    }
    *(char *)(param_1 + 0x26) = cVar4 + '\x01';
    break;
  case 1:
    fVar7 = *(float *)(param_1 + 0x14) + DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar6 = (uint)fVar7;
    }
    else {
      uVar6 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (4 < uVar6) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      FUN_0894dd34(0x57,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    }
    FUN_08804000(param_1);
    if (DAT_08a27880 - 30.0 < *(float *)(param_1 + 0x2c)) {
      FUN_0880701c(param_1,0x22,1,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0x40a00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 2:
    fVar7 = *(float *)(param_1 + 0x10);
    if (fVar7 < 2.1474836e+09) {
      iVar5 = (int)fVar7;
    }
    else {
      iVar5 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar5 == 0) {
      cVar4 = *(char *)(param_1 + 0xdb);
      *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) - 0.005;
    }
    else {
      *(float *)(param_1 + 0x10) = fVar7 - DAT_089ef680;
      FUN_08804000(param_1);
      fVar7 = *(float *)(param_1 + 0x10);
      cVar4 = *(char *)(param_1 + 0xdb);
      if (fVar7 < 2.1474836e+09) {
        bVar1 = (int)fVar7 == 0;
      }
      else {
        bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar1) {
        *(undefined4 *)(param_1 + 0x44) = 0x3ed70a3d;
      }
    }
    if (cVar4 != '\0') {
      FUN_0880701c(param_1,1,0,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 3:
    fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      bVar1 = (int)fVar7 == 0;
    }
    else {
      bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_08815214(&DAT_08a32238,3);
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 4:
    fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      bVar1 = (int)fVar7 == 0;
    }
    else {
      bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0xe4) = 7;
      FUN_0880701c(param_1,0xb,1,0x10);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),3,0x8000000);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),7,0x8000000);
      uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),5);
      iVar5 = FUN_08951e9c(param_1,0x105,uVar3,0);
      *(int *)(param_1 + 0x78) = iVar5;
      if (iVar5 != 0) {
        *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar5 + 8);
      }
      iVar5 = FUN_08951e9c(param_1,0x106,uVar3,0);
      *(int *)(param_1 + 0x88) = iVar5;
      if (iVar5 != 0) {
        *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar5 + 8);
      }
      FUN_08804544(param_1,0x2000f);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 5:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(char *)(param_1 + 0x26) = cVar4 + '\x01';
    }
    break;
  case 6:
    fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      bVar1 = (int)fVar7 == 0;
    }
    else {
      bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(char *)(*(int *)(param_1 + 0xa8) + 0x26) =
           *(char *)(*(int *)(param_1 + 0xa8) + 0x26) + '\x01';
      FUN_0880701c(param_1,0xc,1,0x10);
      iVar5 = *(int *)(param_1 + 0x78);
      if (iVar5 == 0) {
        iVar5 = *(int *)(param_1 + 0x88);
      }
      else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar5 + 8)) {
        (**(code **)(*(int *)(iVar5 + 0xb0) + 0xc))
                  (iVar5 + *(short *)(*(int *)(iVar5 + 0xb0) + 8),3);
        iVar5 = *(int *)(param_1 + 0x88);
      }
      else {
        iVar5 = *(int *)(param_1 + 0x88);
      }
      if ((iVar5 != 0) && (*(int *)(param_1 + 0x8c) == *(int *)(iVar5 + 8))) {
        (**(code **)(*(int *)(iVar5 + 0xb0) + 0xc))
                  (iVar5 + *(short *)(*(int *)(iVar5 + 0xb0) + 8),3);
      }
      iVar2 = FUN_08805638(0x360);
      iVar5 = 0;
      if (iVar2 != 0) {
        FUN_0880cd58(iVar2);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar2 + 800) = 0;
        *(undefined4 *)(iVar2 + 0x324) = 0;
        *(undefined4 *)(iVar2 + 0x328) = 0;
        *(undefined4 *)(iVar2 + 0x32c) = 0;
        *(undefined4 *)(iVar2 + 0x330) = 0;
        *(undefined1 *)(iVar2 + 0x358) = 0;
        *(undefined1 *)(iVar2 + 0x359) = 0;
        uVar6 = 0;
        iVar5 = iVar2;
        do {
          *(undefined4 *)(iVar5 + 0x334) = 0;
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + 4;
        } while (uVar6 < 8);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cda80;
        iVar5 = iVar2;
      }
      *(int *)(param_1 + 0x88) = iVar5;
      if (iVar5 != 0) {
        *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar5 + 8);
        *(int *)(*(int *)(param_1 + 0x88) + 0xa8) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0xac) = *(undefined4 *)(param_1 + 8);
        *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x6b) = 0;
        *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x6d) = 0;
        iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),9);
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x44) = 0x40c00000;
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x48) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x4c) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x2c) = *(undefined4 *)(iVar5 + 0x30);
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x30) = *(undefined4 *)(iVar5 + 0x34);
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x34) = *(undefined4 *)(iVar5 + 0x38);
        FUN_0894d068(0x104,*(int *)(param_1 + 0x88) + 0x2c,0x4000);
      }
      FUN_08804544(param_1,0x20010);
      FUN_08804544(param_1,0x2000e);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 7:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x5a,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 8:
    if (*(char *)(param_1 + 0xdb) == '\0') break;
    iVar5 = *(int *)(param_1 + 0x88);
    if (iVar5 == 0) {
      cVar4 = cVar4 + '\x01';
    }
    else {
      cVar4 = cVar4 + '\x01';
      if (*(int *)(param_1 + 0x8c) == *(int *)(iVar5 + 8)) {
        (**(code **)(*(int *)(iVar5 + 0xb0) + 0xc))
                  (iVar5 + *(short *)(*(int *)(iVar5 + 0xb0) + 8),3);
        cVar4 = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    *(char *)(param_1 + 0x26) = cVar4;
  case 9:
    break;
  case 10:
    FUN_0880701c(param_1,0x5b,1,0x10);
    uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),5);
    iVar5 = FUN_08951e9c(param_1,0x105,uVar3,0);
    *(int *)(param_1 + 0x78) = iVar5;
    if (iVar5 != 0) {
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar5 + 8);
    }
    iVar5 = FUN_08951e9c(param_1,0x106,uVar3,0);
    *(int *)(param_1 + 0x88) = iVar5;
    if (iVar5 != 0) {
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar5 + 8);
    }
    FUN_08804544(param_1,0x2000f);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 0xb:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(char *)(param_1 + 0x26) = cVar4 + '\x01';
    }
    break;
  case 0xc:
    fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      bVar1 = (int)fVar7 == 0;
    }
    else {
      bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_0880701c(param_1,0x74,1,0x10);
      iVar5 = *(int *)(param_1 + 0x78);
      if (iVar5 == 0) {
        iVar5 = *(int *)(param_1 + 0x88);
      }
      else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar5 + 8)) {
        (**(code **)(*(int *)(iVar5 + 0xb0) + 0xc))
                  (iVar5 + *(short *)(*(int *)(iVar5 + 0xb0) + 8),3);
        iVar5 = *(int *)(param_1 + 0x88);
      }
      else {
        iVar5 = *(int *)(param_1 + 0x88);
      }
      if ((iVar5 != 0) && (*(int *)(param_1 + 0x8c) == *(int *)(iVar5 + 8))) {
        (**(code **)(*(int *)(iVar5 + 0xb0) + 0xc))
                  (iVar5 + *(short *)(*(int *)(iVar5 + 0xb0) + 8),3);
      }
      iVar2 = FUN_08805638(0x360);
      iVar5 = 0;
      if (iVar2 != 0) {
        FUN_0880cd58(iVar2);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar2 + 800) = 0;
        *(undefined4 *)(iVar2 + 0x324) = 0;
        *(undefined4 *)(iVar2 + 0x328) = 0;
        *(undefined4 *)(iVar2 + 0x32c) = 0;
        *(undefined4 *)(iVar2 + 0x330) = 0;
        *(undefined1 *)(iVar2 + 0x358) = 0;
        *(undefined1 *)(iVar2 + 0x359) = 0;
        uVar6 = 0;
        iVar5 = iVar2;
        do {
          *(undefined4 *)(iVar5 + 0x334) = 0;
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + 4;
        } while (uVar6 < 8);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cda80;
        iVar5 = iVar2;
      }
      *(int *)(param_1 + 0x88) = iVar5;
      if (iVar5 != 0) {
        *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar5 + 8);
        *(int *)(*(int *)(param_1 + 0x88) + 0xa8) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0xac) = *(undefined4 *)(param_1 + 8);
        *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x6b) = 0;
        *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x6d) = 1;
        iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),9);
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x44) = 0x40000000;
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x48) = 0x40000000;
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x4c) = 0xc1000000;
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x2c) = *(undefined4 *)(iVar5 + 0x30);
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x30) = *(undefined4 *)(iVar5 + 0x34);
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x34) = *(undefined4 *)(iVar5 + 0x38);
        iVar5 = FUN_0894d068(0x104,*(int *)(param_1 + 0x88) + 0x2c,0x4000);
        if (iVar5 != 0) {
          *(undefined4 *)(*(int *)(iVar5 + 0xcc) + 0x1c) = 0x42340000;
        }
      }
      FUN_08804544(param_1,0x20010);
      FUN_08804544(param_1,0x2000e);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xd:
    iVar5 = *(int *)(param_1 + 0x88);
    if (iVar5 == 0) {
      cVar4 = *(char *)(param_1 + 0xdb);
    }
    else if (*(int *)(param_1 + 0x8c) == *(int *)(iVar5 + 8)) {
      if (*(float *)(iVar5 + 0x34) < -150.0) {
        FUN_08952de8(0,iVar5 + 0x2c,0x4000);
        iVar5 = *(int *)(param_1 + 0x88);
        if (iVar5 == 0) {
          *(undefined4 *)(param_1 + 0x88) = 0;
        }
        else {
          (**(code **)(*(int *)(iVar5 + 0xb0) + 0xc))
                    (iVar5 + *(short *)(*(int *)(iVar5 + 0xb0) + 8),3);
          *(undefined4 *)(param_1 + 0x88) = 0;
        }
      }
      cVar4 = *(char *)(param_1 + 0xdb);
    }
    else {
      cVar4 = *(char *)(param_1 + 0xdb);
    }
    if (cVar4 != '\0') {
      FUN_0880701c(param_1,0x5c,1,0x10);
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),3,0x8000000);
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),7,0x8000000);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xe:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0x43340000;
      *(char *)(param_1 + 0x26) = cVar4 + '\x01';
    }
    break;
  case 0xf:
    fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      bVar1 = (int)fVar7 == 0;
    }
    else {
      bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      iVar5 = *(int *)(param_1 + 0x80);
      if ((iVar5 != 0) && (*(int *)(param_1 + 0x84) == *(int *)(iVar5 + 8))) {
        *(char *)(iVar5 + 0x26) = *(char *)(iVar5 + 0x26) + '\x01';
        cVar4 = *(char *)(param_1 + 0x26);
      }
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(char *)(param_1 + 0x26) = cVar4 + '\x01';
    }
    break;
  case 0x10:
    fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      bVar1 = (int)fVar7 == 0;
    }
    else {
      bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_0880701c(param_1,0x5d,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x11:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(char *)(param_1 + 0x26) = cVar4 + '\x01';
    }
    break;
  case 0x12:
    fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      bVar1 = (int)fVar7 == 0;
    }
    else {
      bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_08815214(&DAT_08a32238,4);
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x13:
    fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      bVar1 = (int)fVar7 == 0;
    }
    else {
      bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0xe4) = 0x14;
      FUN_0880701c(param_1,0x5e,0,0x10);
      *(undefined4 *)(param_1 + 0x44) = 0x3eaaaaab;
      *(undefined4 *)(param_1 + 0x10) = 0x43340000;
      FUN_08916a9c(&DAT_089f22e0,0x11,0x78,0xffffffff);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x14:
    uVar6 = FUN_088078bc(param_1);
    if ((uVar6 & 1) != 0) {
      FUN_08804544(param_1,0x2000b);
    }
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) - DAT_089ef680;
    FUN_08804000(param_1);
    fVar7 = *(float *)(param_1 + 0x10);
    if (fVar7 < 2.1474836e+09) {
      bVar1 = (int)fVar7 == 0;
    }
    else {
      bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (!bVar1) break;
    *(undefined1 *)(param_1 + 0xe4) = 10;
    FUN_0880701c(param_1,0x5f,1,0x10);
    iVar5 = *(int *)(param_1 + 0x80);
    *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
    if (iVar5 == 0) {
LAB_088d6878:
      cVar4 = *(char *)(param_1 + 0x26);
    }
    else {
      if (*(int *)(param_1 + 0x84) == *(int *)(iVar5 + 8)) {
        *(char *)(iVar5 + 0x26) = *(char *)(iVar5 + 0x26) + '\x01';
        goto LAB_088d6878;
      }
      cVar4 = *(char *)(param_1 + 0x26);
    }
    *(char *)(param_1 + 0x26) = cVar4 + '\x01';
    break;
  case 0x15:
    fVar7 = *(float *)(param_1 + 0x10);
    if (fVar7 < 2.1474836e+09) {
      iVar5 = (int)fVar7;
    }
    else {
      iVar5 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar5 != 0) {
      *(float *)(param_1 + 0x10) = fVar7 - DAT_089ef680;
      FUN_08804000(param_1);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x60,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x16:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0x41800000;
      *(char *)(param_1 + 0x26) = cVar4 + '\x01';
    }
    break;
  case 0x17:
    fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      bVar1 = (int)fVar7 == 0;
    }
    else {
      bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_08815214(&DAT_08a32238,5);
      *(undefined4 *)(param_1 + 0x10) = 0x42c80000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x18:
    fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      bVar1 = (int)fVar7 == 0;
    }
    else {
      bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_0880701c(param_1,0x61,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x19:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x20,1,0x10);
      *(undefined4 *)(param_1 + 0x14) = 0;
      FUN_0894dd34(0x57,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      FUN_08804544(param_1,0x20004);
      *(undefined4 *)(param_1 + 0x44) = 0x40066666;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x1a:
    fVar7 = *(float *)(param_1 + 0x14) + DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar6 = (uint)fVar7;
    }
    else {
      uVar6 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (4 < uVar6) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      FUN_0894dd34(0x57,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    }
    FUN_08804000(param_1);
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x21,0,0x10);
      uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),4);
      FUN_08951e9c(param_1,0x10b,uVar3,0);
      uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x12);
      FUN_08951e9c(param_1,0x10b,uVar3,0);
      *(undefined4 *)(param_1 + 0x10) = 0x42700000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x1b:
    fVar7 = *(float *)(param_1 + 0x14) + DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar6 = (uint)fVar7;
    }
    else {
      uVar6 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar6 < 5) {
      fVar7 = *(float *)(param_1 + 0x10);
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = 0;
      FUN_0894dd34(0x57,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      fVar7 = *(float *)(param_1 + 0x10);
    }
    *(float *)(param_1 + 0x10) = fVar7 - DAT_089ef680;
    FUN_08804000(param_1);
    fVar7 = *(float *)(param_1 + 0x10);
    if (fVar7 < 2.1474836e+09) {
      bVar1 = (int)fVar7 == 0;
    }
    else {
      bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_08840778(DAT_08a27a00);
      FUN_08840588(DAT_08a27a00,1);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  FUN_08807100(param_1);
  return;
}


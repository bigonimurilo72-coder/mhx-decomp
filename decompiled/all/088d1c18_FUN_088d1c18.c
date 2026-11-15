// FUN_088d1c18 @ 088d1c18 (size 5044)

void FUN_088d1c18(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (0x11 < bVar1) goto switchD_088d1c5c_caseD_11;
  switch(bVar1) {
  case 0:
    DAT_08a27858 = DAT_08a27858 | 8;
    FUN_0883fe58(DAT_08a27a00,*(undefined2 *)(DAT_08a27a00 + 0x66));
    FUN_088188d0(&DAT_089f2a00);
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0xe4) = 10;
    FUN_0880701c(param_1,0x2f,1,0x10);
    iVar8 = *(int *)(param_1 + 0xa0);
    if ((iVar8 != 0) && (*(int *)(param_1 + 0xa4) == *(int *)(iVar8 + 8))) {
      *(undefined1 *)(iVar8 + 0x70) = 0xf;
      *(undefined1 *)(*(int *)(param_1 + 0xa0) + 0x71) = 0x10;
      *(undefined1 *)(*(int *)(param_1 + 0xa0) + 0x25) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0xa0) + 0x26) = 0;
    }
    iVar8 = *(int *)(param_1 + 0x90);
    if (iVar8 == 0) {
      iVar8 = *(int *)(param_1 + 0x78);
    }
    else if (*(int *)(param_1 + 0x94) == *(int *)(iVar8 + 8)) {
      *(undefined1 *)(iVar8 + 0x6c) = 0;
      iVar8 = *(int *)(param_1 + 0x78);
    }
    else {
      iVar8 = *(int *)(param_1 + 0x78);
    }
    if (iVar8 == 0) {
      uVar4 = *(undefined4 *)(param_1 + 0xc4);
    }
    else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar8 + 8)) {
      FUN_0894e5c4();
      uVar4 = *(undefined4 *)(param_1 + 0xc4);
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 0xc4);
    }
    uVar4 = FUN_08963d88(uVar4,9);
    iVar8 = FUN_08951e9c(param_1,0x12,uVar4,0);
    *(int *)(param_1 + 0x78) = iVar8;
    if (iVar8 != 0) {
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar8 + 8);
    }
    FUN_08804544(param_1,0x1006f);
    FUN_08804544(param_1,0x300f1);
    FUN_08916a9c(&DAT_089f22e0,0x11,0x40,0xffffffff);
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(undefined4 *)(param_1 + 0x4c) = 0xbe4ccccd;
    *(undefined1 *)(param_1 + 0x72) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0x42c80000;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    *(float *)(param_1 + 0x14) =
         (float)((int)(*(ushort *)(param_1 + 0x62) - 0xc000 & 0x7fff) >> 0xb);
    break;
  case 1:
    FUN_088040d8(param_1);
    FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
    fVar10 = *(float *)(param_1 + 0x10);
    fVar9 = *(float *)(param_1 + 0x14);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    goto LAB_088d1e7c;
  case 2:
    fVar10 = *(float *)(param_1 + 0x10);
    fVar9 = *(float *)(param_1 + 0x14);
LAB_088d1e7c:
    if (fVar9 < 2.1474836e+09) {
      iVar8 = (int)fVar9;
    }
    else {
      iVar8 = (int)(fVar9 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar8 == 0) {
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
      *(undefined2 *)(param_1 + 0x62) = 0xc000;
    }
    else {
      *(float *)(param_1 + 0x14) = fVar9 - DAT_089ef680;
      fVar9 = (float)*(ushort *)(param_1 + 0x62);
      if ((ushort)(*(ushort *)(param_1 + 0x62) + 0x4000) < 0x8000) {
        *(short *)(param_1 + 0x62) = (short)(int)(fVar9 - DAT_089ef680 * 2048.0);
      }
      else {
        *(short *)(param_1 + 0x62) = (short)(int)(fVar9 + DAT_089ef680 * 2048.0);
      }
    }
    if (fVar10 < 2.1474836e+09) {
      iVar8 = (int)fVar10;
    }
    else {
      iVar8 = (int)(fVar10 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar8 != 0) {
      *(float *)(param_1 + 0x10) = fVar10 - DAT_089ef680;
      FUN_08804040(param_1);
    }
    uVar7 = FUN_088078bc(param_1);
    if ((uVar7 & 1) != 0) {
      FUN_08804544(param_1,0x1007f);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      iVar8 = *(int *)(param_1 + 0x78);
      if (iVar8 == 0) {
        uVar4 = *(undefined4 *)(param_1 + 0xc4);
      }
      else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar8 + 8)) {
        (**(code **)(*(int *)(iVar8 + 0xb0) + 0xc))
                  (iVar8 + *(short *)(*(int *)(iVar8 + 0xb0) + 8),3);
        *(undefined4 *)(param_1 + 0x78) = 0;
        uVar4 = *(undefined4 *)(param_1 + 0xc4);
      }
      else {
        uVar4 = *(undefined4 *)(param_1 + 0xc4);
      }
      iVar8 = FUN_08963d88(uVar4,9);
      local_40 = *(undefined4 *)(iVar8 + 0x30);
      local_3c = *(undefined4 *)(iVar8 + 0x34);
      local_38 = *(undefined4 *)(iVar8 + 0x38);
      FUN_0894d068(0x92,&local_40,*(undefined2 *)(param_1 + 0x66));
      DAT_08a323e2 = 0;
      DAT_08a323ec = 0;
      *(undefined4 *)(param_1 + 0x10) = 0x42700000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 3:
    fVar9 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar9;
    if (fVar9 < 2.1474836e+09) {
      bVar2 = (int)fVar9 == 0;
    }
    else {
      bVar2 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      FUN_0883fe28(*(float *)(param_1 + 0x2c) - 35.0,DAT_08a27a00,0x4000);
      FUN_08818510(&DAT_089f2a00,8);
      iVar5 = FUN_08805638(0x360);
      iVar8 = 0;
      if (iVar5 != 0) {
        FUN_0880cd58(iVar5);
        *(undefined **)(iVar5 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar5 + 800) = 0;
        *(undefined4 *)(iVar5 + 0x324) = 0;
        *(undefined4 *)(iVar5 + 0x328) = 0;
        *(undefined4 *)(iVar5 + 0x32c) = 0;
        *(undefined4 *)(iVar5 + 0x330) = 0;
        *(undefined1 *)(iVar5 + 0x358) = 0;
        *(undefined1 *)(iVar5 + 0x359) = 0;
        uVar7 = 0;
        iVar8 = iVar5;
        do {
          *(undefined4 *)(iVar8 + 0x334) = 0;
          uVar7 = uVar7 + 1;
          iVar8 = iVar8 + 4;
        } while (uVar7 < 8);
        *(undefined **)(iVar5 + 0xb0) = &DAT_089cda58;
        iVar8 = iVar5;
      }
      *(int *)(param_1 + 0xa8) = iVar8;
      if (iVar8 != 0) {
        *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar8 + 8);
        *(int *)(*(int *)(param_1 + 0xa8) + 0xa8) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xac) = *(undefined4 *)(param_1 + 8);
        iVar8 = *(int *)(param_1 + 0xa8);
        uVar4 = *(undefined4 *)(param_1 + 0x30);
        uVar11 = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar8 + 0x30) = uVar4;
        *(undefined4 *)(iVar8 + 0x34) = uVar11;
        fVar9 = DAT_08a27880 - *(float *)(param_1 + 0x2c);
        if (fVar9 < 0.0) {
          fVar9 = *(float *)(param_1 + 0x2c) - DAT_08a27880;
        }
        FUN_08805c94(&DAT_08a27880,*(undefined4 *)(param_1 + 0xa8),(int)fVar9);
      }
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 4:
    iVar8 = FUN_08840798(DAT_08a27a00);
    if (iVar8 != 0) {
      *(undefined4 *)(param_1 + 0x10) = 0x42700000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 5:
    fVar9 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar9;
    if (fVar9 < 2.1474836e+09) {
      bVar2 = (int)fVar9 == 0;
    }
    else {
      bVar2 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      FUN_0883fe28(*(float *)(param_1 + 0x2c) - 25.0,DAT_08a27a00,0x4000);
      FUN_08804544(param_1,0x2000b);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 6:
    iVar8 = FUN_08840798(DAT_08a27a00);
    if (iVar8 != 0) {
      FUN_0880701c(param_1,0x35,1,0x10);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
      iVar8 = *(int *)(param_1 + 0xa0);
      if ((iVar8 != 0) && (*(int *)(param_1 + 0xa4) == *(int *)(iVar8 + 8))) {
        *(undefined1 *)(iVar8 + 0x70) = 0x11;
        *(undefined1 *)(*(int *)(param_1 + 0xa0) + 0x71) = 0x12;
        *(undefined1 *)(*(int *)(param_1 + 0xa0) + 0x25) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0xa0) + 0x26) = 0;
      }
      *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x10) = 0x40a00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 7:
    fVar9 = *(float *)(param_1 + 0x10);
    if (fVar9 < 2.1474836e+09) {
      iVar8 = (int)fVar9;
    }
    else {
      iVar8 = (int)(fVar9 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar8 != 0) {
      *(float *)(param_1 + 0x10) = fVar9 - DAT_089ef680;
      FUN_08804040(param_1);
    }
    uVar7 = FUN_088078bc(param_1);
    if ((uVar7 & 1) != 0) {
      FUN_08804544(param_1,0x10087);
    }
    if ((uVar7 & 0x10) != 0) {
      FUN_0883fe58(DAT_08a27a00,0x4000);
      FUN_08840744(DAT_08a27a00);
      FUN_0883fa20(DAT_08a27a00,0x28);
      FUN_08962dc4(0,0,0,*(undefined4 *)(DAT_08a27a00 + 0xc4),0,*(undefined4 *)(param_1 + 0xc4),0x11
                  );
      FUN_08804544(param_1,0x1005d);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_08916494(&DAT_089f22e0,3);
      FUN_08815214(&DAT_08a32238,2);
      FUN_0880701c(param_1,0x36,0,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0x42700000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 8:
    fVar9 = *(float *)(param_1 + 0x10);
    if (fVar9 < 2.1474836e+09) {
      iVar8 = (int)fVar9;
    }
    else {
      iVar8 = (int)(fVar9 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar8 != 0) {
      *(float *)(param_1 + 0x10) = fVar9 - DAT_089ef680;
      iVar5 = FUN_08805638(0x360);
      iVar8 = 0;
      if (iVar5 != 0) {
        FUN_0880cd58(iVar5);
        *(undefined **)(iVar5 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar5 + 800) = 0;
        *(undefined4 *)(iVar5 + 0x324) = 0;
        *(undefined4 *)(iVar5 + 0x328) = 0;
        *(undefined4 *)(iVar5 + 0x32c) = 0;
        *(undefined4 *)(iVar5 + 0x330) = 0;
        *(undefined1 *)(iVar5 + 0x358) = 0;
        *(undefined1 *)(iVar5 + 0x359) = 0;
        uVar7 = 0;
        iVar8 = iVar5;
        do {
          *(undefined4 *)(iVar8 + 0x334) = 0;
          uVar7 = uVar7 + 1;
          iVar8 = iVar8 + 4;
        } while (uVar7 < 8);
        *(undefined **)(iVar5 + 0xb0) = &DAT_089cda80;
        iVar8 = iVar5;
      }
      *(int *)(param_1 + 0x88) = iVar8;
      if (iVar8 != 0) {
        *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar8 + 8);
        *(int *)(*(int *)(param_1 + 0x88) + 0xa8) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0xac) = *(undefined4 *)(param_1 + 8);
        *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x6b) = 0;
        *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x6d) = 0;
        iVar8 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xf);
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x44) = 0x40c00000;
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x48) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x4c) = 0;
        *(float *)(*(int *)(param_1 + 0x88) + 0x2c) = *(float *)(iVar8 + 0x30) - 180.0;
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x30) = *(undefined4 *)(iVar8 + 0x34);
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x34) = *(undefined4 *)(iVar8 + 0x38);
      }
      FUN_08804544(param_1,0x2000e);
      FUN_08916a9c(&DAT_089f22e0,1,0x10,4);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 9:
    if ((*(int *)(param_1 + 0x88) == 0) ||
       (*(int *)(param_1 + 0x8c) != *(int *)(*(int *)(param_1 + 0x88) + 8))) {
      *(char *)(param_1 + 0x26) = (char)((int)((uint)bVar1 * 4) >> 2) + '\x01';
    }
    else {
      iVar8 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xf);
      if (*(float *)(iVar8 + 0x30) < *(float *)(*(int *)(param_1 + 0x88) + 0x2c)) {
        *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x24) = 2;
        local_34 = *(undefined4 *)(iVar8 + 0x30);
        local_30 = *(undefined4 *)(iVar8 + 0x34);
        local_2c = *(undefined4 *)(iVar8 + 0x38);
        FUN_08952de8(0,&local_34,0x4000);
        FUN_08952f40(0x3f000000,&local_34,5);
        iVar8 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xc);
        FUN_08951e9c(param_1,0x90,iVar8,0);
        FUN_0894def8(iVar8,param_1,0,*(undefined2 *)(param_1 + 0x66));
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),5,0x8000000);
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),9,0x8000000);
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),10,0x8000000);
        FUN_0880701c(param_1,0x39,1,0x10);
        iVar5 = *(int *)(param_1 + 0xa0);
        if ((iVar5 != 0) && (*(int *)(param_1 + 0xa4) == *(int *)(iVar5 + 8))) {
          *(undefined1 *)(iVar5 + 0x70) = 0xe;
          *(undefined1 *)(*(int *)(param_1 + 0xa0) + 0x71) = 0xe;
          *(undefined1 *)(*(int *)(param_1 + 0xa0) + 0x25) = 1;
          *(undefined1 *)(*(int *)(param_1 + 0xa0) + 0x26) = 0;
        }
        iVar3 = FUN_08805638(0x360);
        iVar5 = 0;
        if (iVar3 != 0) {
          FUN_0880cd58(iVar3);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089cb1a8;
          *(undefined4 *)(iVar3 + 800) = 0;
          *(undefined4 *)(iVar3 + 0x324) = 0;
          *(undefined4 *)(iVar3 + 0x328) = 0;
          *(undefined4 *)(iVar3 + 0x32c) = 0;
          *(undefined4 *)(iVar3 + 0x330) = 0;
          *(undefined1 *)(iVar3 + 0x358) = 0;
          *(undefined1 *)(iVar3 + 0x359) = 0;
          uVar7 = 0;
          iVar5 = iVar3;
          do {
            *(undefined4 *)(iVar5 + 0x334) = 0;
            uVar7 = uVar7 + 1;
            iVar5 = iVar5 + 4;
          } while (uVar7 < 8);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089cdaa8;
          iVar5 = iVar3;
        }
        if (iVar5 == 0) {
          *(undefined1 *)(param_1 + 0x72) = 1;
        }
        else {
          *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar8 + 0x30);
          *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(iVar8 + 0x34);
          *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(iVar8 + 0x38);
          *(undefined1 *)(param_1 + 0x72) = 1;
        }
        *(undefined4 *)(param_1 + 0x18) = 0;
        iVar5 = FUN_08805638(0x360);
        iVar8 = 0;
        if (iVar5 != 0) {
          FUN_0880cd58(iVar5);
          *(undefined **)(iVar5 + 0xb0) = &DAT_089cb1a8;
          *(undefined4 *)(iVar5 + 800) = 0;
          *(undefined4 *)(iVar5 + 0x324) = 0;
          *(undefined4 *)(iVar5 + 0x328) = 0;
          *(undefined4 *)(iVar5 + 0x32c) = 0;
          *(undefined4 *)(iVar5 + 0x330) = 0;
          *(undefined1 *)(iVar5 + 0x358) = 0;
          *(undefined1 *)(iVar5 + 0x359) = 0;
          uVar7 = 0;
          iVar8 = iVar5;
          do {
            *(undefined4 *)(iVar8 + 0x334) = 0;
            uVar7 = uVar7 + 1;
            iVar8 = iVar8 + 4;
          } while (uVar7 < 8);
          *(undefined **)(iVar5 + 0xb0) = &DAT_089cdad0;
          iVar8 = iVar5;
        }
        *(int *)(param_1 + 0x80) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar8 + 8);
          *(int *)(*(int *)(param_1 + 0x80) + 0xa8) = param_1;
          *(undefined4 *)(*(int *)(param_1 + 0x80) + 0xac) = *(undefined4 *)(param_1 + 8);
        }
        *(undefined4 *)(param_1 + 0x44) = 0x40000000;
        *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    break;
  case 10:
    fVar9 = *(float *)(param_1 + 0x10);
    if (fVar9 < 2.1474836e+09) {
      iVar8 = (int)fVar9;
    }
    else {
      iVar8 = (int)(fVar9 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar8 != 0) {
      *(float *)(param_1 + 0x10) = fVar9 - DAT_089ef680;
      FUN_08804000(param_1);
    }
    if (*(char *)(param_1 + 0xdb) == '\0') break;
    FUN_088d086c(param_1);
    iVar5 = FUN_08805638(0x360);
    iVar8 = 0;
    if (iVar5 != 0) {
      FUN_0880cd58(iVar5);
      *(undefined **)(iVar5 + 0xb0) = &DAT_089cb1a8;
      *(undefined4 *)(iVar5 + 800) = 0;
      *(undefined4 *)(iVar5 + 0x324) = 0;
      *(undefined4 *)(iVar5 + 0x328) = 0;
      *(undefined4 *)(iVar5 + 0x32c) = 0;
      *(undefined4 *)(iVar5 + 0x330) = 0;
      *(undefined1 *)(iVar5 + 0x358) = 0;
      *(undefined1 *)(iVar5 + 0x359) = 0;
      uVar7 = 0;
      iVar8 = iVar5;
      do {
        *(undefined4 *)(iVar8 + 0x334) = 0;
        uVar7 = uVar7 + 1;
        iVar8 = iVar8 + 4;
      } while (uVar7 < 8);
      *(undefined **)(iVar5 + 0xb0) = &DAT_089cda80;
      iVar8 = iVar5;
    }
    *(int *)(param_1 + 0x88) = iVar8;
    if (iVar8 != 0) {
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar8 + 8);
      *(int *)(*(int *)(param_1 + 0x88) + 0xa8) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0x88) + 0xac) = *(undefined4 *)(param_1 + 8);
      *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x6b) = 1;
      *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x80) = *(undefined4 *)(param_1 + 0x80);
      *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x84) = *(undefined4 *)(param_1 + 0x84);
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  case 0xb:
    break;
  case 0xc:
    FUN_0880701c(param_1,0x21,1,0x10);
    iVar8 = *(int *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x54) = 0xbde38e39;
    *(float *)(param_1 + 0x44) =
         ((*(float *)(param_1 + 0x2c) + 30.0) - *(float *)(param_1 + 0x2c)) / 60.0;
    *(float *)(param_1 + 0x4c) =
         ((*(float *)(param_1 + 0x34) - 120.0) - *(float *)(param_1 + 0x34)) / 60.0;
    *(undefined4 *)(param_1 + 0x48) = 0x4058e38e;
    if ((iVar8 != 0) && (*(int *)(param_1 + 0x94) == *(int *)(iVar8 + 8))) {
      *(undefined1 *)(iVar8 + 0x6c) = 1;
    }
    uVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),10);
    FUN_0894def8(uVar4,param_1,1,*(undefined2 *)(param_1 + 0x66));
    uVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xb);
    FUN_0894def8(uVar4,param_1,1,*(undefined2 *)(param_1 + 0x66));
    FUN_08804544(param_1,0x10023);
    iVar8 = *(int *)(param_1 + 0x80);
    if ((iVar8 != 0) && (*(int *)(param_1 + 0x84) == *(int *)(iVar8 + 8))) {
      *(char *)(iVar8 + 0x26) = *(char *)(iVar8 + 0x26) + '\x01';
    }
    *(undefined4 *)(param_1 + 0x10) = 0x42a00000;
    *(undefined4 *)(param_1 + 0x14) = 0x41200000;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 0xd:
    fVar9 = *(float *)(param_1 + 0x14);
    if (fVar9 < 2.1474836e+09) {
      iVar8 = (int)fVar9;
    }
    else {
      iVar8 = (int)(fVar9 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar8 != 0) {
      *(float *)(param_1 + 0x14) = fVar9 - DAT_089ef680;
      *(short *)(param_1 + 0x62) =
           (short)(int)((float)*(ushort *)(param_1 + 0x62) + DAT_089ef680 * 1024.0);
    }
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) - DAT_089ef680;
    if (*(float *)(param_1 + 0x48) < 0.0) {
      FUN_0880701c(param_1,0x22,1,0x10);
      iVar8 = *(int *)(param_1 + 0x90);
      if (iVar8 == 0) {
        cVar6 = *(char *)(param_1 + 0x26);
      }
      else if (*(int *)(param_1 + 0x94) == *(int *)(iVar8 + 8)) {
        *(undefined1 *)(iVar8 + 0x6c) = 0;
        cVar6 = *(char *)(param_1 + 0x26);
      }
      else {
        cVar6 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar6 + '\x01';
    }
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
    FUN_08804040(param_1);
    break;
  case 0xe:
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
    FUN_08804040(param_1);
    fVar9 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar9;
    if (fVar9 < 2.1474836e+09) {
      bVar2 = (int)fVar9 == 0;
    }
    else {
      bVar2 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      FUN_0880701c(param_1,0,0,0x10);
      fVar9 = DAT_08a27880 + 50.0;
      *(undefined4 *)(param_1 + 0x30) = 0xc37a0000;
      *(undefined4 *)(param_1 + 0x34) = 0xc3910000;
      *(float *)(param_1 + 0x2c) = fVar9;
      *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
      iVar5 = FUN_08805638(0x360);
      iVar8 = 0;
      if (iVar5 != 0) {
        FUN_0880cd58(iVar5);
        *(undefined **)(iVar5 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar5 + 800) = 0;
        *(undefined4 *)(iVar5 + 0x324) = 0;
        *(undefined4 *)(iVar5 + 0x328) = 0;
        *(undefined4 *)(iVar5 + 0x32c) = 0;
        *(undefined4 *)(iVar5 + 0x330) = 0;
        *(undefined1 *)(iVar5 + 0x358) = 0;
        *(undefined1 *)(iVar5 + 0x359) = 0;
        uVar7 = 0;
        iVar8 = iVar5;
        do {
          *(undefined4 *)(iVar8 + 0x334) = 0;
          uVar7 = uVar7 + 1;
          iVar8 = iVar8 + 4;
        } while (uVar7 < 8);
        *(undefined **)(iVar5 + 0xb0) = &DAT_089cda08;
        iVar8 = iVar5;
      }
      *(int *)(param_1 + 0x98) = iVar8;
      if (iVar8 != 0) {
        *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(iVar8 + 8);
        *(int *)(*(int *)(param_1 + 0x98) + 0xa8) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0x98) + 0xac) = *(undefined4 *)(param_1 + 8);
        *(undefined1 *)(*(int *)(param_1 + 0x98) + 0x6b) = 1;
        *(float *)(*(int *)(param_1 + 0x98) + 0x2c) = DAT_08a27880;
        *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x34) = 0xc3960000;
        FUN_089165dc(&DAT_089f22e0,0x300fc);
      }
      *(undefined1 *)(param_1 + 0x72) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xf:
    FUN_08804020(param_1);
    if (40.0 < *(float *)(param_1 + 0x30)) {
      iVar8 = *(int *)(param_1 + 0x88);
      if (iVar8 == 0) {
        cVar6 = *(char *)(param_1 + 0x26);
      }
      else if (*(int *)(param_1 + 0x8c) == *(int *)(iVar8 + 8)) {
        *(char *)(iVar8 + 0x26) = *(char *)(iVar8 + 0x26) + '\x01';
        cVar6 = *(char *)(param_1 + 0x26);
      }
      else {
        cVar6 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar6 + '\x01';
    }
    break;
  case 0x10:
    FUN_08804020(param_1);
    if (*(float *)(param_1 + 0x30) <= 300.0) break;
    iVar8 = *(int *)(param_1 + 0x98);
    if ((iVar8 != 0) && (*(int *)(param_1 + 0x9c) == *(int *)(iVar8 + 8))) {
      *(undefined1 *)(iVar8 + 0x24) = 2;
    }
    FUN_089165dc(&DAT_089f22e0,0x300fd);
    iVar8 = *(int *)(param_1 + 0xa0);
    *(undefined1 *)(param_1 + 0x6c) = 0;
    if (iVar8 == 0) {
LAB_088d2f0c:
      cVar6 = *(char *)(param_1 + 0x26);
    }
    else {
      if (*(int *)(param_1 + 0xa4) == *(int *)(iVar8 + 8)) {
        *(undefined1 *)(iVar8 + 0x6c) = 0;
        goto LAB_088d2f0c;
      }
      cVar6 = *(char *)(param_1 + 0x26);
    }
    *(char *)(param_1 + 0x26) = cVar6 + '\x01';
  }
switchD_088d1c5c_caseD_11:
  FUN_08807100(param_1);
  if (*(char *)(param_1 + 0x72) != '\0') {
    fVar9 = *(float *)(param_1 + 0x18) + DAT_089ef680;
    *(float *)(param_1 + 0x18) = fVar9;
    if (fVar9 < 2.1474836e+09) {
      uVar7 = (uint)fVar9;
    }
    else {
      uVar7 = (int)(fVar9 - 2.1474836e+09) + 0x80000000;
    }
    if (0x3f < uVar7) {
      FUN_08804544(param_1,0x10079);
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
  }
  return;
}


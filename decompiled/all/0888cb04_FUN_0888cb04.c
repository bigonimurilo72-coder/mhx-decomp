// FUN_0888cb04 @ 0888cb04 (size 2100)

void FUN_0888cb04(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    *(undefined1 *)(param_1 + 0x26) = 1;
    FUN_0880701c(param_1,0x25,1,0x10);
    *(undefined1 *)(param_1 + 0x71) = 1;
    *(undefined1 *)(param_1 + 0x70) = 1;
    uVar5 = FUN_08922efc(&DAT_08a27878);
    if ((uVar5 & 1) == 0) {
      FUN_08804544(param_1,0x3002a);
    }
    else {
      FUN_08804544(param_1,0x30029);
    }
    break;
  case 1:
    uVar1 = *(ushort *)(param_1 + 0x62);
    if (uVar1 != 0) {
      if ((uVar1 & 0x8000) == 0) {
        *(short *)(param_1 + 0x62) = (short)(int)((float)uVar1 - DAT_089ef680 * 512.0);
      }
      else {
        *(short *)(param_1 + 0x62) = (short)(int)((float)uVar1 + DAT_089ef680 * 512.0);
      }
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 2;
      FUN_0880701c(param_1,0x26,1,0x10);
      fVar8 = *(float *)(DAT_08a27a00 + 0x2c);
      *(undefined2 *)(param_1 + 0x62) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0x40900000;
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      *(float *)(param_1 + 0x44) = (fVar8 - *(float *)(param_1 + 0x2c)) / 30.0;
      FUN_08804544(param_1,0x3001e);
      FUN_08804544(param_1,0x10046);
    }
    break;
  case 2:
    FUN_088041b4(param_1);
    FUN_0880e1d0(param_1);
    if (*(float *)(param_1 + 0x48) <= 0.0) {
      *(undefined1 *)(param_1 + 0x26) = 3;
      FUN_0880701c(param_1,0x2d,1,0x10);
      iVar3 = FUN_08805638(0x360);
      iVar4 = 0;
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
        uVar5 = 0;
        iVar4 = iVar3;
        do {
          *(undefined4 *)(iVar4 + 0x334) = 0;
          uVar5 = uVar5 + 1;
          iVar4 = iVar4 + 4;
        } while (uVar5 < 8);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089ccc58;
        iVar4 = iVar3;
      }
      *(int *)(param_1 + 0xa0) = iVar4;
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x30) = *(undefined4 *)(param_1 + 0x90);
      }
    }
    break;
  case 3:
    *(short *)(param_1 + 0x62) =
         (short)(int)((float)*(ushort *)(param_1 + 0x62) - DAT_089ef680 * 6553.0);
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 4;
      *(undefined4 *)(param_1 + 0x48) = 0xbf000000;
    }
    break;
  case 4:
    FUN_08804020(param_1);
    *(short *)(param_1 + 0x62) =
         (short)(int)((float)*(ushort *)(param_1 + 0x62) - DAT_089ef680 * 6553.0);
    if (*(float *)(param_1 + 0x30) <= *(float *)(param_1 + 0x90) + 15.0) {
      *(undefined1 *)(param_1 + 0x26) = 8;
      *(undefined4 *)(param_1 + 0x48) = 0x40000000;
      FUN_0880701c(param_1,0x2f,1,0x10);
      iVar4 = *(int *)(param_1 + 0xa0);
      if (iVar4 != 0) {
        (**(code **)(*(int *)(iVar4 + 0xb0) + 0xc))
                  (iVar4 + *(short *)(*(int *)(iVar4 + 0xb0) + 8),3);
        *(undefined4 *)(param_1 + 0xa0) = 0;
      }
    }
    else {
      iVar4 = FUN_08840a34(DAT_08a27a00);
      if (((iVar4 != 0) &&
          (fVar8 = (*(float *)(param_1 + 0x30) - *(float *)(DAT_08a27a00 + 0x30)) - 10.0,
          0.0 <= fVar8)) && (fVar8 <= 10.0)) {
        fVar8 = *(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c);
        if (fVar8 < 0.0) {
          fVar8 = -fVar8;
        }
        if (fVar8 <= 10.0) {
          *(undefined1 *)(param_1 + 0x26) = 5;
          *(undefined1 *)(param_1 + 0x31d) = 0;
          FUN_0883ff84(DAT_08a27a00,0);
          *(undefined2 *)(param_1 + 0x62) = 0;
          FUN_0880701c(param_1,0x30,1,0x10);
          FUN_08804544(param_1,0x3002b);
          iVar4 = *(int *)(param_1 + 0xa0);
          if (iVar4 != 0) {
            (**(code **)(*(int *)(iVar4 + 0xb0) + 0xc))
                      (iVar4 + *(short *)(*(int *)(iVar4 + 0xb0) + 8),3);
            *(undefined4 *)(param_1 + 0xa0) = 0;
          }
        }
      }
    }
    break;
  case 5:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 6;
      FUN_0880701c(param_1,0x31,1,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined2 *)(param_1 + 0x7e) = 0x3c;
      FUN_0888acc4(param_1);
    }
    iVar4 = DAT_08a27a00;
    uVar7 = *(undefined4 *)(param_1 + 0x30);
    uVar6 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(DAT_08a27a00 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(iVar4 + 0x30) = uVar7;
    *(undefined4 *)(iVar4 + 0x34) = uVar6;
    break;
  case 6:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x31,1,0);
      FUN_0883ff84(DAT_08a27a00,2);
      if ((*(ushort *)(param_1 + 0x314) < 0x20) &&
         (*(ushort *)(param_1 + 0x314) = *(ushort *)(param_1 + 0x314) + 2,
         0x20 < *(ushort *)(param_1 + 0x314))) {
        *(undefined2 *)(param_1 + 0x314) = 0x20;
      }
      FUN_08804544(param_1,0x30021);
    }
    iVar4 = FUN_08840844(DAT_08a27a00);
    if (iVar4 == 0) {
      fVar8 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar8;
      if (fVar8 < 2.1474836e+09) {
        uVar5 = (uint)fVar8;
      }
      else {
        uVar5 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
      }
      if (4 < uVar5) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(short *)(param_1 + 0x7e) = *(short *)(param_1 + 0x7e) + -1;
      }
    }
    else {
      *(short *)(param_1 + 0x7e) = *(short *)(param_1 + 0x7e) + -1;
    }
    if ((*(short *)(DAT_08a27a00 + 0x314) == 0) || (*(short *)(param_1 + 0x7e) == 0)) {
      *(undefined1 *)(param_1 + 0x26) = 7;
      FUN_0884008c(DAT_08a27a00);
      FUN_0880701c(param_1,0x32,1,0x10);
      FUN_0888ad30(param_1);
      uVar7 = *(undefined4 *)(param_1 + 0x2c);
    }
    else {
      uVar7 = *(undefined4 *)(param_1 + 0x2c);
    }
    iVar4 = DAT_08a27a00;
    uVar6 = *(undefined4 *)(param_1 + 0x30);
    uVar9 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(DAT_08a27a00 + 0x2c) = uVar7;
    *(undefined4 *)(iVar4 + 0x30) = uVar6;
    *(undefined4 *)(iVar4 + 0x34) = uVar9;
    break;
  case 7:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 8;
      *(undefined4 *)(param_1 + 0x48) = 0x40000000;
      *(undefined1 *)(param_1 + 0x31d) = 1;
      FUN_0880701c(param_1,0x2f,1,0x10);
    }
    break;
  case 8:
    FUN_08804020(param_1);
    *(undefined2 *)(param_1 + 0x62) = 0;
    if (*(float *)(param_1 + 0x90) + 60.0 <= *(float *)(param_1 + 0x30)) {
      *(undefined1 *)(param_1 + 0x26) = 9;
      *(undefined2 *)(param_1 + 0x62) = 0;
    }
    break;
  case 9:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 10;
      FUN_0880701c(param_1,0x27,1,0x10);
      *(undefined1 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0xbd9fbe77;
    }
    break;
  case 10:
    FUN_088041b4(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      *(undefined1 *)(param_1 + 0x26) = 0xb;
      FUN_0880701c(param_1,0x28,1,0x10);
      uVar2 = FUN_088058ac(param_1);
      *(undefined2 *)(param_1 + 0x66) = uVar2;
      FUN_08804544(param_1,0x3001f);
    }
    break;
  case 0xb:
    uVar1 = *(ushort *)(param_1 + 0x66);
    if (*(ushort *)(param_1 + 0x62) != uVar1) {
      fVar8 = (float)*(ushort *)(param_1 + 0x62);
      if (uVar1 == 0x4000) {
        *(short *)(param_1 + 0x62) = (short)(int)(fVar8 + DAT_089ef680 * 512.0);
        if (0x3fff < *(ushort *)(param_1 + 0x62)) {
          *(undefined2 *)(param_1 + 0x62) = 0x4000;
        }
      }
      else {
        *(short *)(param_1 + 0x62) = (short)(int)(fVar8 - DAT_089ef680 * 512.0);
        if (0x3fff < (ushort)-*(short *)(param_1 + 0x62)) {
          *(ushort *)(param_1 + 0x62) = uVar1;
        }
      }
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x71) = 0;
      FUN_0888ab5c(param_1);
    }
  }
  FUN_08807100(param_1);
  return;
}


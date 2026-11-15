// FUN_08870580 @ 08870580 (size 1900)

void FUN_08870580(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  byte bVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_30;
  float local_2c;
  float local_28;
  
  fVar9 = *(float *)(param_1 + 0x10);
  bVar3 = *(byte *)(param_1 + 0x26);
  if (fVar9 < 2.1474836e+09) {
    iVar8 = (int)fVar9;
  }
  else {
    iVar8 = (int)(fVar9 - 2.1474836e+09) + -0x80000000;
  }
  if (bVar3 != 0) {
    fVar9 = *(float *)(param_1 + 0x14);
    uVar1 = *(ushort *)(param_1 + 0x66);
    if (fVar9 < 2.1474836e+09) {
      iVar6 = (int)fVar9;
    }
    else {
      iVar6 = (int)(fVar9 - 2.1474836e+09) + -0x80000000;
    }
    if (*(ushort *)(param_1 + 0x62) == uVar1) {
      fVar9 = fVar9 + DAT_089ef680;
      *(float *)(param_1 + 0x14) = fVar9;
      if (fVar9 < 2.1474836e+09) {
        uVar7 = (uint)fVar9;
      }
      else {
        uVar7 = (int)(fVar9 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar7 % 300 == 0) {
        if (fVar9 < 2.1474836e+09) {
          iVar5 = (int)fVar9;
        }
        else {
          iVar5 = (int)(fVar9 - 2.1474836e+09) + -0x80000000;
        }
        if (iVar5 != iVar6) {
          *(float *)(param_1 + 0x44) = -*(float *)(param_1 + 0x44);
          FUN_08804000(param_1);
          FUN_0880e1d0(param_1);
          *(undefined4 *)(param_1 + 0x18) = 0;
          *(ushort *)(param_1 + 0x66) = *(ushort *)(param_1 + 0x66) ^ 0x8000;
          bVar3 = *(byte *)(param_1 + 0x26);
          goto LAB_08870878;
        }
        pfVar4 = *(float **)(param_1 + 0x20);
      }
      else {
        pfVar4 = *(float **)(param_1 + 0x20);
      }
      fVar9 = *pfVar4 - *(float *)(param_1 + 0x2c);
      if (fVar9 < 0.0) {
        fVar9 = *(float *)(param_1 + 0x2c) - *pfVar4;
      }
      if (fVar9 < 100.0) {
        FUN_08804000(param_1);
        FUN_0880e1d0(param_1);
        bVar3 = *(byte *)(param_1 + 0x26);
      }
      else {
        *(float *)(param_1 + 0x44) = -*(float *)(param_1 + 0x44);
        FUN_08804000(param_1);
        FUN_0880e1d0(param_1);
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(ushort *)(param_1 + 0x66) = *(ushort *)(param_1 + 0x66) ^ 0x8000;
        *(undefined4 *)(param_1 + 0x14) = 0;
        bVar3 = *(byte *)(param_1 + 0x26);
      }
    }
    else {
      fVar11 = *(float *)(param_1 + 0x18);
      fVar10 = (float)*(ushort *)(param_1 + 0x62);
      fVar9 = DAT_089ef680 * 32768.0 * 0.0625;
      if (uVar1 == 0xc000) {
        *(short *)(param_1 + 0x62) = (short)(int)(fVar10 - fVar9);
        if (fVar11 < 2.1474836e+09) {
          uVar7 = (uint)fVar11;
        }
        else {
          uVar7 = (int)(fVar11 - 2.1474836e+09) + 0x80000000;
        }
        if (0x10 < uVar7) {
          *(undefined2 *)(param_1 + 0x62) = 0xc000;
        }
      }
      else {
        *(short *)(param_1 + 0x62) = (short)(int)(fVar10 + fVar9);
        if (fVar11 < 2.1474836e+09) {
          uVar7 = (uint)fVar11;
        }
        else {
          uVar7 = (int)(fVar11 - 2.1474836e+09) + 0x80000000;
        }
        if (0x10 < uVar7) {
          *(ushort *)(param_1 + 0x62) = uVar1;
        }
      }
      *(float *)(param_1 + 0x18) = fVar11 + DAT_089ef680;
    }
  }
LAB_08870878:
  if (bVar3 < 5) {
    if (bVar3 == 1) {
      FUN_088401ec(DAT_08a27a00);
      *(undefined4 *)(param_1 + 0x8c) = 1;
      fVar9 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar9;
      if (fVar9 < 2.1474836e+09) {
        uVar7 = (uint)fVar9;
      }
      else {
        uVar7 = (int)(fVar9 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar7 % 0x3c == 0) {
        if (fVar9 < 2.1474836e+09) {
          iVar6 = (int)fVar9;
        }
        else {
          iVar6 = (int)(fVar9 - 2.1474836e+09) + -0x80000000;
        }
        if ((iVar6 != iVar8) &&
           (FUN_08840420(DAT_08a27a00,1,0), *(short *)(DAT_08a27a00 + 0x314) == 0)) {
          *(undefined1 *)(param_1 + 0x26) = 4;
        }
      }
      iVar8 = FUN_08840900(DAT_08a27a00);
      if (iVar8 == 0) {
        uVar2 = FUN_08840940(DAT_08a27a00);
        iVar8 = FUN_08837efc(param_1,uVar2);
        if (iVar8 == 0) {
          *(undefined4 *)(DAT_08a27a00 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
          *(float *)(DAT_08a27a00 + 0x30) = *(float *)(param_1 + 0x30) - 10.0;
          *(undefined4 *)(DAT_08a27a00 + 0x34) = *(undefined4 *)(param_1 + 0x34);
        }
        else {
          FUN_08960420(*(undefined4 *)(param_1 + 0xc4),1);
          *(undefined4 *)(param_1 + 0x330) = 3;
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
          FUN_0880701c(param_1,0xd,1,0x10);
        }
      }
      else {
        if (*(ushort *)(param_1 + 0x314) < 3) {
          FUN_08960420(*(undefined4 *)(param_1 + 0xc4),1);
          *(undefined4 *)(param_1 + 0x330) = 3;
          *(undefined1 *)(param_1 + 0x26) = 3;
        }
        else {
          *(ushort *)(param_1 + 0x314) = *(ushort *)(param_1 + 0x314) - 2;
          FUN_08960420(*(undefined4 *)(param_1 + 0xc4),1);
          *(undefined4 *)(param_1 + 0x330) = 3;
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        }
        FUN_0880701c(param_1,0xe,1,0x10);
      }
    }
    else if (bVar3 == 2) {
      FUN_088401ec(DAT_08a27a00);
      *(undefined4 *)(param_1 + 0x8c) = 1;
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,1,0,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + -1;
      }
      *(undefined4 *)(DAT_08a27a00 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(float *)(DAT_08a27a00 + 0x30) = *(float *)(param_1 + 0x30) - 10.0;
      *(undefined4 *)(DAT_08a27a00 + 0x34) = *(undefined4 *)(param_1 + 0x34);
      *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
    }
    else if (bVar3 == 3) {
      FUN_088401ec(DAT_08a27a00);
      *(undefined4 *)(param_1 + 0x8c) = 1;
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined2 *)(param_1 + 0x314) = 0;
        *(undefined1 *)(param_1 + 0x24) = 2;
        *(undefined1 *)(param_1 + 0x25) = 0;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x27) = 0;
      }
      *(undefined4 *)(DAT_08a27a00 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(float *)(DAT_08a27a00 + 0x30) = *(float *)(param_1 + 0x30) - 10.0;
      *(undefined4 *)(DAT_08a27a00 + 0x34) = *(undefined4 *)(param_1 + 0x34);
      *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
    }
    else if (bVar3 != 4) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_088401ec(DAT_08a27a00);
        *(undefined4 *)(param_1 + 0x8c) = 1;
        FUN_0880701c(param_1,1,0,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      uVar2 = FUN_088058dc(param_1);
      fVar10 = *(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c);
      fVar9 = *(float *)(param_1 + 0x30) - (*(float *)(DAT_08a27a00 + 0x30) + 10.0);
      if (SQRT(fVar10 * fVar10 + fVar9 * fVar9) < 2.375) {
        *(undefined4 *)(DAT_08a27a00 + 0x2c) = *(undefined4 *)(param_1 + 0x80);
        *(undefined4 *)(DAT_08a27a00 + 0x30) = *(undefined4 *)(param_1 + 0x84);
        *(undefined4 *)(DAT_08a27a00 + 0x34) = *(undefined4 *)(param_1 + 0x88);
        FUN_088401ec(DAT_08a27a00);
        *(undefined4 *)(param_1 + 0x8c) = 1;
      }
      else {
        FUN_08926514(0x40180000,uVar2,&local_30);
        iVar8 = DAT_08a27a00;
        fVar9 = *(float *)(param_1 + 0x80) - local_30 * DAT_089ef680;
        *(float *)(param_1 + 0x80) = fVar9;
        *(float *)(iVar8 + 0x2c) = fVar9;
        iVar8 = DAT_08a27a00;
        fVar9 = *(float *)(param_1 + 0x84) - local_2c * DAT_089ef680;
        *(float *)(param_1 + 0x84) = fVar9;
        *(float *)(iVar8 + 0x30) = fVar9;
        iVar8 = DAT_08a27a00;
        fVar9 = *(float *)(param_1 + 0x88) - local_28 * DAT_089ef680;
        *(float *)(param_1 + 0x88) = fVar9;
        *(float *)(iVar8 + 0x34) = fVar9;
      }
    }
  }
  return;
}


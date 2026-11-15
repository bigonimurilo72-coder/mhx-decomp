// FUN_08935568 @ 08935568 (size 1160)

/* WARNING: Removing unreachable block (ram,0x08935630) */

void FUN_08935568(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  float fVar6;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  *(short *)(param_1 + 0x98) =
       (short)(int)((float)*(ushort *)(param_1 + 0x98) - DAT_089ef680 * 256.0);
  iVar3 = FUN_0880b9b4(param_1);
  if (iVar3 == 0) {
    DAT_08a27910 = 0;
    DAT_08a27914 = 0;
    DAT_08a27918 = 0;
    fVar6 = *(float *)(param_1 + 0x2c);
    bVar1 = *(byte *)(param_1 + 0x26);
  }
  else {
    FUN_0883fdf8(*(undefined4 *)(param_1 + 0x44),DAT_08a27a00);
    fVar6 = *(float *)(param_1 + 0x2c);
    bVar1 = *(byte *)(param_1 + 0x26);
  }
  if (7200.0 <= fVar6) {
    *(undefined4 *)(param_1 + 0x54) = 0xbbdf6b0f;
  }
  if (bVar1 == 0) {
    fVar6 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar6;
    if (fVar6 < 2.1474836e+09) {
      bVar2 = (int)fVar6 == 0;
    }
    else {
      bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      FUN_08804544(param_1,0x10032);
      *(undefined4 *)(param_1 + 0x10) = 0x41800000;
    }
    uVar4 = FUN_089359f8(param_1);
    if ((uVar4 != 0) && ((uVar4 & 6) != 0)) {
      if ((uVar4 & 2) == 0) {
        fVar6 = *(float *)(param_1 + 0x44) +
                (*(float *)(param_1 + 0x80) * 0.015) / *(float *)(param_1 + 0x7c);
        *(float *)(param_1 + 0x44) = fVar6;
        if (2.8 < fVar6) {
          *(undefined4 *)(param_1 + 0x44) = 0x40333333;
        }
      }
      else {
        fVar6 = *(float *)(param_1 + 0x44) +
                (*(float *)(param_1 + 0x80) * 0.001) / *(float *)(param_1 + 0x7c);
        *(float *)(param_1 + 0x44) = fVar6;
        if (fVar6 < 0.5) {
          *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
        }
      }
    }
    iVar3 = FUN_08934cdc(param_1);
    if (iVar3 == 0) {
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        uVar5 = *(ushort *)(param_1 + 0x14e);
        goto LAB_089358dc;
      }
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
      DAT_08a27910 = 0;
      DAT_08a27914 = 0;
      DAT_08a27918 = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else {
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
      if (iVar3 == 2) {
        fVar6 = -(*(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x84)) /
                *(float *)(param_1 + 0x88);
        *(float *)(param_1 + 0x48) = fVar6;
        *(float *)(param_1 + 0x48) = fVar6 * 0.4;
        if (7200.0 <= *(float *)(param_1 + 0x2c)) {
          *(undefined4 *)(param_1 + 0x44) = 0x40333333;
          *(undefined4 *)(param_1 + 0x48) = 0x3f6eeeef;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x48) = 0x3dcccccd;
        if (7200.0 <= *(float *)(param_1 + 0x2c)) {
          *(undefined4 *)(param_1 + 0x48) = 0;
        }
      }
      DAT_08a27910 = 0;
      DAT_08a27914 = 0;
      DAT_08a27918 = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else {
    if (1 < bVar1) {
      uVar5 = *(ushort *)(param_1 + 0x14e);
      goto LAB_089358dc;
    }
    FUN_088040d8(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
      uVar5 = *(ushort *)(param_1 + 0x14e);
      goto LAB_089358dc;
    }
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    *(undefined4 *)(param_1 + 0x48) = 0;
    iVar3 = FUN_0880b9b4(param_1);
    if (iVar3 != 0) {
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x3fc00000;
      DAT_08a27918 = 0xbf800000;
    }
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  uVar5 = *(ushort *)(param_1 + 0x14e);
LAB_089358dc:
  fVar6 = *(float *)(param_1 + 0x2c);
  if ((uVar5 & 4) == 0) {
    if (8140.0 <= fVar6 + 7.5) {
      local_1c = *(float *)(param_1 + 0x30) + 7.5;
      local_18 = *(undefined4 *)(param_1 + 0x34);
      local_20 = fVar6 + 7.5;
      FUN_0894dd34(0x95,&local_20,*(undefined2 *)(param_1 + 0x66));
      *(undefined4 *)(param_1 + 0x44) = 0xc0333333;
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
      FUN_08804544(param_1,0x10033);
    }
  }
  else {
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      local_20 = fVar6 + 7.5;
    }
    else {
      local_20 = fVar6 - 7.5;
    }
    local_18 = *(undefined4 *)(param_1 + 0x34);
    local_1c = *(float *)(param_1 + 0x30) + 7.5;
    FUN_0894dd34(0x95,&local_20,*(short *)(param_1 + 0x66));
    *(float *)(param_1 + 0x44) = -*(float *)(param_1 + 0x44);
    *(ushort *)(param_1 + 0x66) = *(ushort *)(param_1 + 0x66) ^ 0x8000;
    FUN_08804544(param_1,0x10033);
  }
  FUN_08804000(param_1);
  FUN_08804020(param_1);
  return;
}


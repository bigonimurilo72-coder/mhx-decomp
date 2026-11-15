// FUN_088c23e8 @ 088c23e8 (size 856)

void FUN_088c23e8(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  
  if ((*(char *)(param_1 + 0x27) == '\0') &&
     (40.0 <= *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x9c))) {
    if (*(float *)(DAT_08a27a00 + 0x30) < *(float *)(param_1 + 0x30)) {
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        fVar6 = (float)FUN_08996708(3300.0 - *(float *)(DAT_08a27a00 + 0x2c));
        if (30.0 <= fVar6) {
          *(undefined1 *)(param_1 + 0x27) = 1;
        }
      }
      else {
        fVar6 = (float)FUN_08996708(3160.0 - *(float *)(DAT_08a27a00 + 0x2c));
        if (30.0 <= fVar6) {
          *(undefined1 *)(param_1 + 0x27) = 1;
        }
      }
    }
    if (*(char *)(param_1 + 0x27) == '\x01') {
      if (DAT_08a27852 == '\0') {
        uVar5 = 4;
        iVar2 = FUN_088bf900(param_1);
        if (iVar2 == 1) {
          uVar5 = 8;
        }
      }
      else {
        uVar5 = 8;
        iVar2 = FUN_088bf900(param_1);
        if (iVar2 == 1) {
          uVar5 = 0xc;
        }
      }
      uVar3 = FUN_08922efc(&DAT_08a27878);
      if ((uVar3 & 0xf) < uVar5) {
        fVar6 = (float)FUN_08988358(*(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c),
                                    *(float *)(DAT_08a27a00 + 0x30) - *(float *)(param_1 + 0x30));
        if (fVar6 < 0.0) {
          if (-2.0943952 < fVar6) {
            fVar4 = -2.0943952;
          }
          else {
            if (-2.6179938 <= fVar6) goto LAB_088c25e0;
            fVar4 = -2.6179938;
          }
        }
        else if (fVar6 < 2.0943952) {
          fVar4 = 2.0943952;
        }
        else {
          fVar4 = 2.6179938;
          if (fVar6 <= 2.6179938) goto LAB_088c25e0;
        }
        fVar6 = fVar4;
LAB_088c25e0:
        *(float *)(param_1 + 0x98) = fVar6;
        *(undefined1 *)(param_1 + 0x79) = 0xb;
        FUN_088bec38(param_1);
        return;
      }
      bVar1 = *(byte *)(param_1 + 0x26);
      goto LAB_088c2618;
    }
  }
  bVar1 = *(byte *)(param_1 + 0x26);
LAB_088c2618:
  if (bVar1 == 0) {
    if (*(float *)(param_1 + 0x48) <= 0.0) {
      FUN_088bfbc4(param_1,0x17);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 2) {
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        *(undefined4 *)(param_1 + 0x2c) = 0x454e4000;
      }
      else {
        *(undefined4 *)(param_1 + 0x2c) = 0x45458000;
      }
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      FUN_088bfbc4(param_1,0x15);
      FUN_08804544(param_1,0x3008f);
      FUN_0894dd34(0x56,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if ((bVar1 < 3) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_088c3690(param_1);
  }
  return;
}


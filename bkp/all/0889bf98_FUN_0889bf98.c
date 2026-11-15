// FUN_0889bf98 @ 0889bf98 (size 1060)

void FUN_0889bf98(int param_1)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  
  fVar6 = *(float *)(param_1 + 0x10);
  if (fVar6 < 2.1474836e+09) {
    iVar5 = (int)fVar6;
  }
  else {
    iVar5 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar5 != 0) {
    *(float *)(param_1 + 0x10) = fVar6 - DAT_089ef680;
  }
  if (*(char *)(param_1 + 0x31e) != '\0') {
    if ((*(ushort *)(param_1 + 0x354) & 0x2000) == 0) {
      uVar4 = FUN_08922efc(&DAT_08a27878);
      if ((uVar4 & 7) == 0) {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_08804000(param_1);
  FUN_08804020(param_1);
  FUN_0880e1d0(param_1);
  uVar1 = *(ushort *)(param_1 + 0x14e);
  if (((uVar1 & 4) == 0) || ((uVar1 & 2) == 0)) {
    if (((uVar1 & 1) == 0) || ((uVar1 & 4) == 0)) {
      if (((uVar1 & 8) == 0) || ((uVar1 & 1) == 0)) {
        if (((uVar1 & 2) != 0) && ((uVar1 & 8) != 0)) {
          *(char *)(param_1 + 0x77) = *(char *)(param_1 + 0x77) + '\x01';
          fVar6 = (float)*(byte *)(param_1 + 0x77) * 0.3 + 4.0;
          if (*(short *)(param_1 + 0x66) == -0x4000) {
            fVar6 = -fVar6;
          }
          *(float *)(param_1 + 0x44) = fVar6;
          *(undefined4 *)(param_1 + 0x48) = 0;
          DAT_08a27910 = 0;
          DAT_08a27914 = 0x3f800000;
          DAT_08a27918 = 0x41800000;
          FUN_088981a0(param_1,1);
        }
      }
      else {
        *(char *)(param_1 + 0x77) = *(char *)(param_1 + 0x77) + '\x01';
        *(float *)(param_1 + 0x48) = -((float)*(byte *)(param_1 + 0x77) * 0.3 + 4.0);
        DAT_08a27910 = 0x3f800000;
        DAT_08a27914 = 0;
        DAT_08a27918 = 0x41800000;
        FUN_088981a0(param_1,1);
        uVar4 = FUN_08922efc(&DAT_08a27878);
        if ((uVar4 & 1) == 0) {
          FUN_08804544(param_1,0x30056);
        }
        else {
          FUN_08804544(param_1,0x30055);
        }
      }
    }
    else {
      *(char *)(param_1 + 0x77) = *(char *)(param_1 + 0x77) + '\x01';
      fVar6 = -((float)*(byte *)(param_1 + 0x77) * 0.3 + 4.0);
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        fVar6 = -fVar6;
      }
      *(float *)(param_1 + 0x44) = fVar6;
      *(undefined4 *)(param_1 + 0x48) = 0;
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x3f800000;
      DAT_08a27918 = 0x41800000;
      FUN_088981a0(param_1,1);
    }
  }
  else {
    fVar6 = *(float *)(param_1 + 0x10);
    *(char *)(param_1 + 0x77) = *(char *)(param_1 + 0x77) + '\x01';
    if (fVar6 < 2.1474836e+09) {
      bVar2 = (int)fVar6 == 0;
    }
    else {
      bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
      *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) * -0.05;
      FUN_088072d4(param_1);
      FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
      uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
      FUN_08951e9c(param_1,0xca,uVar3,0);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(float *)(param_1 + 0x48) = (float)*(byte *)(param_1 + 0x77) * 0.3 + 4.0;
    }
    DAT_08a27910 = 0;
    DAT_08a27914 = 0x3f800000;
    DAT_08a27918 = 0x41800000;
    FUN_088981a0(param_1,1);
  }
  return;
}


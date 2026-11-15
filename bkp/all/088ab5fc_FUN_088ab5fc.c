// FUN_088ab5fc @ 088ab5fc (size 1184)

void FUN_088ab5fc(int param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (*(short *)(DAT_08a27a00 + 0x314) != 0) {
    bVar1 = *(byte *)(param_1 + 0x26);
    if (bVar1 < 6) {
      if (bVar1 == 0) {
        uVar3 = FUN_088078bc(param_1);
        if ((uVar3 & 0x1000) != 0) {
          FUN_08804544(param_1,0x10023);
          uVar3 = FUN_08922efc(&DAT_08a27878);
          if ((uVar3 & 0xf) < 2) {
            *(undefined1 *)(param_1 + 0x8c) = 0;
          }
          else if ((uVar3 & 0xf) < 6) {
            *(undefined1 *)(param_1 + 0x8c) = 1;
          }
          else {
            *(undefined1 *)(param_1 + 0x8c) = 2;
          }
          *(undefined4 *)(param_1 + 0x48) = 0x4082cccd;
          *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
          if (*(float *)(DAT_08a27a00 + 0x2c) < *(float *)(param_1 + 0x2c)) {
            *(undefined1 *)(param_1 + 0x27) = 0;
          }
          else {
            *(undefined1 *)(param_1 + 0x27) = 1;
          }
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        }
      }
      else if (bVar1 == 1) {
        FUN_088040d8(param_1);
        FUN_0880e1d0(param_1);
        if (*(char *)(param_1 + 0xdb) != '\0') {
          *(undefined1 *)(param_1 + 0xe4) = 5;
          FUN_0880701c(param_1,0x18,1,0x10);
          *(undefined1 *)(param_1 + 0xe4) = 0;
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        }
      }
      else if (bVar1 == 2) {
        FUN_088040d8(param_1);
        FUN_0880e1d0(param_1);
        if ((*(ushort *)(param_1 + 0x14e) & 1) != 0) {
          *(undefined1 *)(param_1 + 0xe4) = 5;
          FUN_0880701c(param_1,0x1b,1,0x10);
          *(undefined1 *)(param_1 + 0xe4) = 0;
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        }
      }
      else if (bVar1 == 3) {
        uVar3 = FUN_088078bc(param_1);
        if ((uVar3 & 1) != 0) {
          FUN_08804544(param_1,0x1005d);
        }
        if (*(char *)(param_1 + 0xdb) != '\0') {
          *(undefined1 *)(param_1 + 0xe4) = 5;
          FUN_0880701c(param_1,0x1c,0,0x10);
          *(undefined1 *)(param_1 + 0xe4) = 0;
          *(undefined4 *)(param_1 + 0x10) = 0x41700000;
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        }
      }
      else if (bVar1 == 4) {
        fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
        *(float *)(param_1 + 0x10) = fVar4;
        if (fVar4 < 2.1474836e+09) {
          bVar2 = (int)fVar4 == 0;
        }
        else {
          bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
        }
        if (bVar2) {
          if (*(char *)(param_1 + 0x8c) == '\0') {
            FUN_088a952c(param_1);
          }
          else {
            if (*(short *)(param_1 + 0x66) == -0x4000) {
              *(undefined4 *)(param_1 + 0x44) = 0xbf4ccccd;
            }
            else {
              *(undefined4 *)(param_1 + 0x44) = 0x3f4ccccd;
            }
            *(undefined1 *)(param_1 + 0xe4) = 5;
            FUN_0880701c(param_1,0x1d,1,0x10);
            *(undefined1 *)(param_1 + 0xe4) = 0;
            *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
            *(undefined1 *)(param_1 + 0x27) = 0;
          }
        }
        else if (((*(char *)(param_1 + 0x27) == '\0') &&
                 (*(float *)(param_1 + 0x2c) < *(float *)(DAT_08a27a00 + 0x2c))) ||
                ((*(char *)(param_1 + 0x27) != '\0' &&
                 (*(float *)(DAT_08a27a00 + 0x2c) < *(float *)(param_1 + 0x2c))))) {
          FUN_088a952c(param_1);
        }
      }
      else {
        if (bVar1 != 5) goto LAB_088ab664;
        uVar3 = FUN_088078bc(param_1);
        if ((uVar3 & 1) != 0) {
          FUN_08804544(param_1,0x1005d);
        }
        FUN_08804000(param_1);
        if ((*(char *)(param_1 + 0x27) == '\0') && (*(char *)(param_1 + 0xdb) != '\0')) {
          FUN_0880701c(param_1,0x1e,0,0x10);
          *(undefined1 *)(param_1 + 0x27) = 1;
        }
        FUN_0880e1d0(param_1);
        if ((*(ushort *)(param_1 + 0x14e) & 4) == 0 && (*(ushort *)(param_1 + 0x14e) & 8) == 0) {
          fVar6 = *(float *)(DAT_08a27a00 + 0x2c);
          fVar4 = *(float *)(param_1 + 0x2c);
          fVar5 = fVar4 - fVar6;
          if (*(char *)(param_1 + 0x8c) == '\x01') {
            if (fVar5 < 0.0) {
              fVar5 = fVar6 - fVar4;
            }
            if (fVar5 < 35.0) {
              FUN_088a952c(param_1);
            }
          }
          else {
            if (fVar5 < 0.0) {
              fVar5 = fVar6 - fVar4;
            }
            if (fVar5 < 2.0) {
              FUN_088a952c(param_1);
            }
          }
        }
        else {
          FUN_088a952c(param_1);
        }
      }
    }
    return;
  }
LAB_088ab664:
  FUN_088a952c(param_1);
  return;
}


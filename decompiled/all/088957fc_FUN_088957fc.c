// FUN_088957fc @ 088957fc (size 836)

void FUN_088957fc(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  float fVar4;
  
  uVar3 = FUN_088078bc();
  if (*(char *)(DAT_08a27a00 + 0x24) == '\x03') {
    if (0.0 < *(float *)(param_1 + 0x48)) {
      *(float *)(param_1 + 0x48) = -*(float *)(param_1 + 0x48);
      FUN_0880701c(param_1,0x1b,1,0);
    }
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(undefined1 *)(param_1 + 0x25) = 8;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      FUN_08893224(param_1);
      if ((uVar3 & 0x10) != 0) {
        uVar2 = FUN_088058ac(param_1);
        *(undefined2 *)(param_1 + 0x66) = uVar2;
        fVar4 = *(float *)(DAT_08a27a00 + 0x2c);
        *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
        *(undefined4 *)(param_1 + 0x48) = 0x40accccd;
        *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
        *(float *)(param_1 + 0x44) = (fVar4 - *(float *)(param_1 + 0x2c)) / 70.0;
        FUN_08804544(param_1,0x10023);
        FUN_08804544(param_1,0x30039);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else {
      if (*(ushort *)(param_1 + 0x66) != *(ushort *)(param_1 + 0x62)) {
        *(short *)(param_1 + 0x62) =
             (short)(int)((float)*(ushort *)(param_1 + 0x62) + (DAT_089ef680 * 32768.0) / 35.0);
      }
      *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + DAT_089ef680;
      FUN_08804000(param_1);
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if (*(float *)(param_1 + 0x48) < 0.0) {
        if (*(short *)(param_1 + 0x66) != *(short *)(param_1 + 0x62)) {
          *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x66);
        }
        FUN_0880701c(param_1,0x1b,1,0);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
  }
  else if (bVar1 < 3) {
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      FUN_0880701c(param_1,0x1c,1,0);
      FUN_0894dd34(0x34,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      FUN_08804544(param_1,0x1003b);
      FUN_08804544(param_1,0x3003a);
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x40000000;
      DAT_08a27918 = 0x42200000;
      *(undefined4 *)(param_1 + 0x94) = 1;
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if ((bVar1 < 4) && (FUN_08893224(param_1), *(char *)(param_1 + 0xdb) != '\0')) {
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 4;
    }
    else {
      *(undefined2 *)(param_1 + 0x316) = 6;
    }
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  FUN_08807100(param_1);
  return;
}


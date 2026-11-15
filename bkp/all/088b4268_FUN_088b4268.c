// FUN_088b4268 @ 088b4268 (size 764)

void FUN_088b4268(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  
  if (*(char *)(DAT_08a27a00 + 0x24) != '\x03') {
    bVar1 = *(byte *)(param_1 + 0x26);
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0xe4) = 10;
      FUN_0880701c(param_1,0,0,0);
      *(undefined1 *)(param_1 + 0xe4) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      FUN_08807100(param_1);
    }
    else if (bVar1 < 2) {
      fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar5;
      if (*(ushort *)(param_1 + 0x314) < 0x19) {
        if (*(ushort *)(param_1 + 0x314) < 0x11) {
          uVar3 = 0xf;
          if (DAT_08a27852 != '\0') {
            uVar3 = 0;
          }
        }
        else {
          uVar3 = 0x1e;
          if (DAT_08a27852 != '\0') {
            uVar3 = 0xf;
          }
        }
      }
      else {
        uVar3 = 0x1e;
        if (DAT_08a27852 != '\0') {
          uVar3 = 0x3c;
        }
      }
      if (fVar5 < 2.1474836e+09) {
        uVar4 = (uint)fVar5;
      }
      else {
        uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar3 < uVar4) {
        *(byte *)(param_1 + 0x26) = bVar1 + 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      FUN_08807100(param_1);
    }
    else if (bVar1 < 3) {
      uVar2 = FUN_088b7164(param_1);
      switch(uVar2) {
      case 0:
        if (*(float *)(DAT_08a27a00 + 0x2c) < 0.0) {
          *(undefined1 *)(param_1 + 0xac) = 1;
        }
        else {
          *(undefined1 *)(param_1 + 0xac) = 0;
        }
        *(undefined1 *)(param_1 + 0x25) = 3;
        break;
      case 1:
        *(undefined1 *)(param_1 + 0x25) = 4;
        *(undefined1 *)(param_1 + 0xad) = 0;
        break;
      case 2:
        *(undefined1 *)(param_1 + 0x25) = 5;
        break;
      case 3:
        uVar3 = FUN_08922efc(&DAT_08a27878);
        if ((uVar3 & 1) == 0) {
          *(undefined1 *)(param_1 + 0xac) = 1;
        }
        else {
          *(undefined1 *)(param_1 + 0xac) = 0;
        }
        *(undefined1 *)(param_1 + 0x25) = 6;
        break;
      case 4:
        uVar3 = FUN_08922efc(&DAT_08a27878);
        if ((uVar3 & 1) == 0) {
          *(undefined1 *)(param_1 + 0xac) = 1;
        }
        else {
          *(undefined1 *)(param_1 + 0xac) = 0;
        }
        *(undefined1 *)(param_1 + 0x25) = 7;
        break;
      case 5:
        uVar3 = FUN_08922efc(&DAT_08a27878);
        if ((uVar3 & 1) == 0) {
          *(undefined1 *)(param_1 + 0xac) = 1;
        }
        else {
          *(undefined1 *)(param_1 + 0xac) = 0;
        }
        *(undefined1 *)(param_1 + 0x25) = 8;
        break;
      case 6:
        uVar3 = FUN_08922efc(&DAT_08a27878);
        if ((uVar3 & 1) == 0) {
          *(undefined1 *)(param_1 + 0xac) = 1;
        }
        else {
          *(undefined1 *)(param_1 + 0xac) = 0;
        }
        *(undefined1 *)(param_1 + 0x25) = 9;
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    return;
  }
  *(undefined1 *)(param_1 + 0x25) = 2;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}


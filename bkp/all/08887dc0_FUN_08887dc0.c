// FUN_08887dc0 @ 08887dc0 (size 1652)

void FUN_08887dc0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  float fVar4;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    if ((DAT_08a27858 & 2) != 0) {
      *(undefined1 *)(param_1 + 0x26) = 1;
      *(undefined1 *)(param_1 + 0x70) = 0;
      FUN_0880701c(param_1,0x1b,1,0);
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x72) = 4;
    }
    FUN_08807100(param_1);
    break;
  case 1:
    FUN_088041b4(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      *(undefined1 *)(param_1 + 0x26) = 2;
      FUN_0880701c(param_1,0x1c,1,0);
      FUN_08804544(param_1,0x30001);
    }
    FUN_08807100(param_1);
    break;
  case 2:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 7;
      *(undefined1 *)(param_1 + 0x70) = 0;
      FUN_0880701c(param_1,0x19,1,0);
    }
    FUN_08807100(param_1);
    break;
  case 3:
    if ((DAT_08a27858 & 2) != 0) {
      *(undefined1 *)(param_1 + 0x26) = 4;
      FUN_0880701c(param_1,0x10,1,0);
    }
    FUN_08807100(param_1);
    break;
  case 4:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 5;
      FUN_0880701c(param_1,0x11,0,0);
      *(undefined4 *)(param_1 + 0x4c) = 0x40900000;
      *(undefined4 *)(param_1 + 0x58) = 0xbdcccccd;
      *(undefined4 *)(param_1 + 0x10) = 0;
      uVar1 = FUN_0894eac0(param_1 + 0xf0,param_1,0x2d,0x4000,0);
      *(undefined4 *)(param_1 + 0x94) = uVar1;
      uVar1 = FUN_0894eac0(param_1 + 0xf0,param_1,0x2e,0x4000,0);
      *(undefined4 *)(param_1 + 0x98) = uVar1;
      FUN_08804544(param_1,0x30005);
    }
    FUN_08807100(param_1);
    break;
  case 5:
    FUN_08804170(param_1);
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar2 = (uint)fVar4;
    }
    else {
      uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (0x1d < uVar2) {
      *(undefined1 *)(param_1 + 0x26) = 6;
      FUN_0880701c(param_1,0x12,1,0);
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
      if (*(int *)(param_1 + 0x94) != 0) {
        FUN_0894e5c4();
        *(undefined4 *)(param_1 + 0x94) = 0;
      }
      if (*(int *)(param_1 + 0x98) == 0) {
        cVar3 = *(char *)(param_1 + 0x76);
      }
      else {
        FUN_0894e5c4();
        *(undefined4 *)(param_1 + 0x98) = 0;
        cVar3 = *(char *)(param_1 + 0x76);
      }
      *(char *)(param_1 + 0x76) = cVar3 + '\x01';
      if (0xf < *(byte *)(param_1 + 0x76)) {
        *(undefined1 *)(param_1 + 0x76) = 0;
        FUN_08804544(param_1,0x30006);
      }
    }
    FUN_08807100(param_1);
    break;
  case 6:
    FUN_08804170(param_1);
    if (*(float *)(param_1 + 0x4c) < 0.0) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      cVar3 = *(char *)(param_1 + 0xdb);
    }
    else {
      cVar3 = *(char *)(param_1 + 0xdb);
    }
    if (cVar3 != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 7;
      *(undefined1 *)(param_1 + 0x70) = 0;
      FUN_0880701c(param_1,0x19,1,0);
    }
    FUN_08807100(param_1);
    break;
  case 7:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 8;
      FUN_0880701c(param_1,0x1b,1,0);
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0x40000000;
      *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    }
    FUN_08807100(param_1);
    break;
  case 8:
    FUN_088041b4(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      *(undefined1 *)(param_1 + 0x26) = 9;
      FUN_0880701c(param_1,0x1c,1,0);
      FUN_08804544(param_1,0x30001);
    }
    FUN_08807100(param_1);
    break;
  case 9:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      if (*(char *)(param_1 + 0x70) == '\0') {
        *(undefined1 *)(param_1 + 0x70) = 1;
        *(undefined1 *)(param_1 + 0x26) = 7;
        FUN_0880701c(param_1,0x19,1,0);
      }
      else {
        if ((DAT_08a2784c == '\x01') && ((DAT_08a27858 & 4) == 0)) {
          FUN_08815214(&DAT_08a32238,0);
        }
        *(undefined1 *)(param_1 + 0x26) = 10;
      }
    }
    FUN_08807100(param_1);
    break;
  case 10:
    *(undefined1 *)(param_1 + 0x26) = 0xb;
    *(undefined4 *)(param_1 + 0x14) = 0;
    FUN_0880701c(param_1,0x31,1,0);
    *(undefined2 *)(param_1 + 0x314) = 0;
    FUN_0881e8ac(&DAT_08a323e0,param_1);
    *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x72) = 2;
    break;
  case 0xb:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 0xc;
      FUN_0880701c(param_1,0x35,0,0);
      *(undefined2 *)(param_1 + 0x314) = 0x20;
      FUN_0881e8ac(&DAT_08a323e0,param_1);
      uVar2 = FUN_08922efc(&DAT_08a27878);
      if ((uVar2 & 1) == 0) {
        FUN_08804544(param_1,0x3000f);
      }
      else {
        FUN_08804544(param_1,0x3000e);
      }
    }
    FUN_08807100(param_1);
    break;
  case 0xc:
    if (DAT_08a3240a == DAT_08a32408) {
      *(undefined1 *)(param_1 + 0x26) = 0xd;
      FUN_08916494(&DAT_089f22e0,1);
      FUN_0880701c(param_1,0x36,0,0);
    }
    FUN_08807100(param_1);
    break;
  case 0xd:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      FUN_0880701c(param_1,0,0,0);
      *(undefined1 *)(param_1 + 0x31d) = 1;
      if (DAT_08a27852 == '\0') {
        *(undefined2 *)(param_1 + 0x316) = 6;
      }
      else {
        *(undefined2 *)(param_1 + 0x316) = 10;
      }
      *(undefined1 *)(param_1 + 0x31c) = 7;
      FUN_0883fe98(DAT_08a27a00);
      FUN_088044d4(param_1);
    }
    FUN_08807100(param_1);
  }
  return;
}


// FUN_088fe078 @ 088fe078 (size 856)

void FUN_088fe078(int param_1)

{
  char cVar1;
  uint uVar2;
  float fVar3;
  
  cVar1 = (char)((int)((uint)*(byte *)(param_1 + 0x26) * 4) >> 2);
  switch(*(byte *)(param_1 + 0x26)) {
  case 0:
    if ((DAT_08a27858 & 2) != 0) {
      if (*(int *)(param_1 + 0x70) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x54) = 0xbd4ccccd;
        cVar1 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar1 + '\x01';
    }
    break;
  case 1:
    fVar3 = *(float *)(param_1 + 0x10);
    if (fVar3 < 2.1474836e+09) {
      uVar2 = (uint)fVar3;
    }
    else {
      uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
    }
    *(float *)(param_1 + 0x10) = fVar3 + DAT_089ef680;
    if (0x19 < uVar2) {
      *(undefined4 *)(param_1 + 0x54) = 0xbd4ccccd;
      *(char *)(param_1 + 0x26) = cVar1 + '\x01';
    }
    break;
  case 2:
    FUN_088040d8(param_1);
    if (*(float *)(param_1 + 0x30) < 335.0) {
      *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x40400000;
      DAT_08a27918 = 0x40800000;
      FUN_08804544(param_1,0x3001a);
      FUN_08804544(param_1,0x1003b);
      FUN_08804544(param_1,0x20047);
      FUN_0894cf58(0xb4,param_1 + 0x2c);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 3:
    FUN_088040d8(param_1);
    if (*(float *)(param_1 + 0x30) < 335.0) {
      *(undefined4 *)(param_1 + 0x48) = 0x3f4ccccd;
      FUN_08804544(param_1,0x1003b);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 4:
    FUN_088040d8(param_1);
    if (*(float *)(param_1 + 0x30) < 335.0) {
      *(undefined4 *)(param_1 + 0x48) = 0x3ecccccd;
      FUN_08804544(param_1,0x1003b);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 5:
    FUN_088040d8(param_1);
    if (*(float *)(param_1 + 0x30) < 335.0) {
      *(undefined4 *)(param_1 + 0x30) = 0x43a78000;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 6:
    if ((DAT_08a27858 & 2) != 0) {
      *(char *)(param_1 + 0x26) = cVar1 + '\x01';
      FUN_0881e8ac(&DAT_08a323e0,param_1);
    }
    break;
  case 7:
    if (DAT_08a3240a == DAT_08a32408) {
      FUN_08916a9c(&DAT_089f22e0,1,0x10,1);
      FUN_088fff40(param_1);
      FUN_08804544(param_1,0x10023);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 8:
    FUN_0883fe98(DAT_08a27a00);
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    FUN_08916a9c(&DAT_089f22e0,1,0x10,1);
  }
  return;
}


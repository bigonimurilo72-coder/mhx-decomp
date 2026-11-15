// FUN_088fdd24 @ 088fdd24 (size 852)

void FUN_088fdd24(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  float fVar4;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    DAT_08a27858 = DAT_08a27858 | 8;
    FUN_0883fe58(DAT_08a27a00,*(undefined2 *)(DAT_08a27a00 + 0x66));
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    if (*(int *)(param_1 + 0x70) != 0) {
      FUN_08900a14(*(int *)(param_1 + 0x70),0);
    }
    *(undefined4 *)(param_1 + 0x90) = 0;
    uVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
    uVar2 = FUN_08951e9c(param_1,0x12,uVar2,0);
    *(undefined4 *)(param_1 + 0x90) = uVar2;
    FUN_08804544(param_1,0x1006f);
    FUN_08916a9c(&DAT_089f22e0,0x11,0x10,0xffffffff);
    *(undefined4 *)(param_1 + 0x10) = 0;
    break;
  case 1:
    FUN_088040d8(param_1);
    FUN_0880e200(param_1,param_1 + 0x14c,(int)*(short *)(param_1 + 0x66),param_1 + 0x2c);
    if (*(short *)(param_1 + 0x14e) == 0) {
      if (310.0 <= *(float *)(param_1 + 0x30)) {
        return;
      }
      cVar1 = *(char *)(param_1 + 0x26);
    }
    else {
      cVar1 = *(char *)(param_1 + 0x26);
    }
    *(undefined4 *)(param_1 + 0x48) = 0x40000000;
    *(char *)(param_1 + 0x26) = cVar1 + '\x01';
    if (*(int *)(param_1 + 0x70) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x24) = 2;
      *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    DAT_08a27914 = 0;
    DAT_08a27910 = 0x40a00000;
    DAT_08a27918 = 0x40800000;
    FUN_08804544(param_1,0x1003b);
    FUN_08804544(param_1,0x20047);
    break;
  case 2:
    FUN_088040d8(param_1);
    if (*(float *)(param_1 + 0x30) < 310.0) {
      *(undefined4 *)(param_1 + 0x48) = 0x3fc00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      FUN_08804544(param_1,0x1003b);
    }
    break;
  case 3:
    FUN_088040d8(param_1);
    if (*(float *)(param_1 + 0x30) < 310.0) {
      *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      FUN_08804544(param_1,0x1003b);
    }
    break;
  case 4:
    FUN_088040d8(param_1);
    if (*(float *)(param_1 + 0x30) < 310.0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      FUN_08804544(param_1,0x1003b);
    }
    break;
  case 5:
    fVar4 = *(float *)(param_1 + 0x10);
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    *(float *)(param_1 + 0x10) = fVar4 + DAT_089ef680;
    if (0x14 < uVar3) {
      FUN_0894cf58(0x13,param_1 + 0x2c);
      FUN_0895a0cc(param_1,*(undefined4 *)(param_1 + 0x90));
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      *(undefined1 *)(param_1 + 0x31d) = 0;
      if (*(int *)(param_1 + 0x7c) != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x7c) + 0x24) = 2;
        *(undefined4 *)(param_1 + 0x7c) = 0;
      }
    }
  }
  return;
}


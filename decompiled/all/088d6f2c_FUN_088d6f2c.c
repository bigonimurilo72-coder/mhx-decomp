// FUN_088d6f2c @ 088d6f2c (size 924)

void FUN_088d6f2c(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  
  uVar2 = *(undefined4 *)(DAT_08a27a00 + 0x30);
  uVar4 = *(undefined4 *)(DAT_08a27a00 + 0x34);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    FUN_0880786c(DAT_08a27a00,0);
    FUN_0883fe58(DAT_08a27a00,0x4000);
    FUN_08840744(DAT_08a27a00);
    FUN_0883fa20(DAT_08a27a00,0x1a);
    *(undefined4 *)(DAT_08a27a00 + 0x44) = 0;
    *(undefined4 *)(DAT_08a27a00 + 0x48) = 0;
    *(undefined4 *)(DAT_08a27a00 + 0x54) = 0;
    *(undefined4 *)(DAT_08a27a00 + 0x4c) = 0;
    uVar2 = *(undefined4 *)(DAT_08a27a00 + 0x30);
    uVar4 = *(undefined4 *)(DAT_08a27a00 + 0x34);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
    *(undefined4 *)(param_1 + 0x30) = uVar2;
    *(undefined4 *)(param_1 + 0x34) = uVar4;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 1:
    FUN_0883fbd4(DAT_08a27a00,0x22,10);
    *(undefined4 *)(param_1 + 0x10) = 0x40a00000;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 2:
    fVar3 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar3;
    if (fVar3 < 2.1474836e+09) {
      bVar1 = (int)fVar3 == 0;
    }
    else {
      bVar1 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined4 *)(DAT_08a27a00 + 0x44) = 0xbfc00000;
      *(undefined4 *)(DAT_08a27a00 + 0x48) = 0;
      *(undefined4 *)(DAT_08a27a00 + 0x54) = 0xbd4ccccd;
      *(undefined4 *)(DAT_08a27a00 + 0x4c) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 3:
    if ((*(ushort *)(DAT_08a27a00 + 0x14e) & 2) == 0) {
      return;
    }
    FUN_08804544(param_1,0x20047);
    *(undefined4 *)(DAT_08a27a00 + 0x44) = 0;
    *(undefined4 *)(DAT_08a27a00 + 0x48) = 0;
    *(undefined4 *)(DAT_08a27a00 + 0x54) = 0;
    *(undefined4 *)(DAT_08a27a00 + 0x4c) = 0;
    *(undefined4 *)(DAT_08a27a00 + 0x30) = 0xc1a00000;
    *(ushort *)(DAT_08a27a00 + 0x14c) = *(ushort *)(DAT_08a27a00 + 0x14c) & 0xfffe;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  case 4:
    break;
  case 5:
    FUN_0883fa20(DAT_08a27a00,0x23);
    *(undefined4 *)(DAT_08a27a00 + 0x4c) = 0;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 6:
    if (*(char *)(DAT_08a27a00 + 0xdb) != '\0') {
      FUN_08804544(param_1,0x20008);
      *(undefined4 *)(DAT_08a27a00 + 0x4c) = 0;
      FUN_0883fa20(DAT_08a27a00,0x2a);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 7:
    if (*(char *)(DAT_08a27a00 + 0xdb) == '\0') {
      return;
    }
    FUN_0883fa20(DAT_08a27a00,0x2b);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  case 8:
    break;
  case 9:
    FUN_0883fa20(DAT_08a27a00,0x2c);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 10:
    if (*(char *)(DAT_08a27a00 + 0xdb) == '\0') {
      return;
    }
    FUN_0883fa20(DAT_08a27a00,0);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  case 0xb:
    break;
  case 0xc:
    FUN_0883fa20(DAT_08a27a00,0x29);
    FUN_08916694(&DAT_089f22e0,0x28);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 0xd:
    if (*(char *)(DAT_08a27a00 + 0xdb) != '\0') {
      *(ushort *)(DAT_08a27a00 + 0x14c) = *(ushort *)(DAT_08a27a00 + 0x14c) | 1;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  return;
}


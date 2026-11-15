// FUN_088fec74 @ 088fec74 (size 2428)

void FUN_088fec74(int param_1)

{
  char cVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  cVar1 = (char)((int)((uint)*(byte *)(param_1 + 0x26) * 4) >> 2);
  switch(*(byte *)(param_1 + 0x26)) {
  case 0:
    if (*(float *)(DAT_08a27a00 + 0x2c) <= *(float *)(param_1 + 0x2c)) {
      *(undefined1 *)(param_1 + 0x26) = 10;
    }
    else if (*(float *)(param_1 + 0x2c) < *(float *)(DAT_08a27a00 + 0x2c)) {
      *(undefined1 *)(param_1 + 0x26) = 0x14;
    }
    break;
  case 10:
    iVar2 = *(int *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x48) = 0x3f59999a;
    if (iVar2 != 0) {
      fVar4 = *(float *)(param_1 + 0x2c);
      if (fVar4 < *(float *)(iVar2 + 0x2c)) {
        FUN_088fd630(fVar4,0xbf59999a,iVar2,0,0);
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x02';
      }
      else if (*(float *)(iVar2 + 0x2c) < fVar4) {
        *(undefined4 *)(param_1 + 0x44) = 0xbf59999a;
        *(char *)(param_1 + 0x26) = cVar1 + '\x01';
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = 0xbf8ccccd;
        *(char *)(param_1 + 0x26) = cVar1 + '\x03';
      }
    }
    break;
  case 0xb:
    if (*(float *)(param_1 + 0x30) < 370.0) {
      FUN_08804020(param_1);
      iVar2 = *(int *)(param_1 + 0x70);
      fVar5 = *(float *)(param_1 + 0x2c);
      fVar6 = *(float *)(iVar2 + 0x2c);
      fVar4 = *(float *)(param_1 + 0x44);
      fVar3 = fVar5 - fVar6;
    }
    else {
      *(undefined4 *)(param_1 + 0x30) = 0x43b90000;
      iVar2 = *(int *)(param_1 + 0x70);
      fVar5 = *(float *)(param_1 + 0x2c);
      fVar6 = *(float *)(iVar2 + 0x2c);
      fVar4 = *(float *)(param_1 + 0x44);
      fVar3 = fVar5 - fVar6;
    }
    if (fVar3 < 0.0) {
      fVar3 = fVar6 - fVar5;
    }
    if (fVar4 < 0.0) {
      fVar4 = -fVar4;
    }
    if (fVar4 <= fVar3) {
      FUN_08804000(param_1);
    }
    else {
      if (iVar2 != 0) {
        *(float *)(param_1 + 0x2c) = fVar6;
      }
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      *(undefined4 *)(param_1 + 0x44) = 0xbf8ccccd;
    }
    iVar2 = FUN_088043bc(0x41a00000,param_1,DAT_08a27a00);
    if (((iVar2 != 0) && (335.0 <= *(float *)(DAT_08a27a00 + 0x30))) &&
       (*(float *)(DAT_08a27a00 + 0x30) < *(float *)(param_1 + 0x30))) {
      *(undefined1 *)(param_1 + 0x27) = 3;
    }
    break;
  case 0xc:
    if (*(float *)(param_1 + 0x30) < 370.0) {
      FUN_08804020(param_1);
      fVar4 = *(float *)(param_1 + 0x2c);
      fVar3 = *(float *)(*(int *)(param_1 + 0x70) + 0x2c);
    }
    else {
      *(undefined4 *)(param_1 + 0x30) = 0x43b90000;
      fVar4 = *(float *)(param_1 + 0x2c);
      fVar3 = *(float *)(*(int *)(param_1 + 0x70) + 0x2c);
    }
    if (fVar4 == fVar3) {
      *(undefined4 *)(param_1 + 0x44) = 0xbf8ccccd;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    iVar2 = FUN_088043bc(0x41a00000,param_1,DAT_08a27a00);
    if (((iVar2 != 0) && (335.0 <= *(float *)(DAT_08a27a00 + 0x30))) &&
       (*(float *)(DAT_08a27a00 + 0x30) < *(float *)(param_1 + 0x30))) {
      *(undefined1 *)(param_1 + 0x27) = 3;
    }
    break;
  case 0xd:
    if (*(float *)(param_1 + 0x30) < 370.0) {
      FUN_08804020(param_1);
      iVar2 = *(int *)(param_1 + 0x70);
    }
    else {
      *(undefined4 *)(param_1 + 0x30) = 0x43b90000;
      iVar2 = *(int *)(param_1 + 0x70);
    }
    if (iVar2 != 0) {
      FUN_088fd630(0x4567e000,0xbf8ccccd,iVar2,0,0);
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    iVar2 = FUN_088043bc(0x41a00000,param_1,DAT_08a27a00);
    if (((iVar2 != 0) && (335.0 <= *(float *)(DAT_08a27a00 + 0x30))) &&
       (*(float *)(DAT_08a27a00 + 0x30) < *(float *)(param_1 + 0x30))) {
      *(undefined1 *)(param_1 + 0x27) = 3;
    }
    break;
  case 0xe:
    if (*(float *)(param_1 + 0x30) < 370.0) {
      FUN_08804020(param_1);
      fVar4 = *(float *)(param_1 + 0x2c);
    }
    else {
      *(undefined4 *)(param_1 + 0x30) = 0x43b90000;
      fVar4 = *(float *)(param_1 + 0x2c);
    }
    if (fVar4 < 3710.0) {
      *(undefined4 *)(param_1 + 0x2c) = 0x4567e000;
      if (*(int *)(*(int *)(param_1 + 0x70) + 0x70) != 0) {
        *(undefined1 *)(param_1 + 0x26) = 0x28;
      }
      DAT_08a27914 = 0;
      DAT_08a27910 = 0x40400000;
      DAT_08a27918 = 0x40800000;
      FUN_08804544(param_1,0x20047);
    }
    else {
      FUN_08804000(param_1);
    }
    iVar2 = FUN_088043bc(0x41a00000,param_1,DAT_08a27a00);
    if (((iVar2 != 0) && (335.0 <= *(float *)(DAT_08a27a00 + 0x30))) &&
       (*(float *)(DAT_08a27a00 + 0x30) < *(float *)(param_1 + 0x30))) {
      *(undefined1 *)(param_1 + 0x27) = 3;
    }
    break;
  case 0x14:
    iVar2 = *(int *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x48) = 0x3f59999a;
    if (iVar2 != 0) {
      fVar4 = *(float *)(param_1 + 0x2c);
      if (*(float *)(iVar2 + 0x2c) < fVar4) {
        FUN_088fd630(fVar4,0x3f59999a,iVar2,0,0);
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x02';
      }
      else if (fVar4 < *(float *)(iVar2 + 0x2c)) {
        *(undefined4 *)(param_1 + 0x44) = 0x3f59999a;
        *(char *)(param_1 + 0x26) = cVar1 + '\x01';
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = 0x3f8ccccd;
        *(char *)(param_1 + 0x26) = cVar1 + '\x03';
      }
    }
    break;
  case 0x15:
    if (*(float *)(param_1 + 0x30) < 370.0) {
      FUN_08804020(param_1);
      iVar2 = *(int *)(param_1 + 0x70);
      fVar5 = *(float *)(param_1 + 0x2c);
      fVar6 = *(float *)(iVar2 + 0x2c);
      fVar3 = *(float *)(param_1 + 0x44);
      fVar4 = fVar5 - fVar6;
    }
    else {
      *(undefined4 *)(param_1 + 0x30) = 0x43b90000;
      iVar2 = *(int *)(param_1 + 0x70);
      fVar5 = *(float *)(param_1 + 0x2c);
      fVar6 = *(float *)(iVar2 + 0x2c);
      fVar3 = *(float *)(param_1 + 0x44);
      fVar4 = fVar5 - fVar6;
    }
    if (fVar4 < 0.0) {
      fVar4 = fVar6 - fVar5;
    }
    if (fVar3 < 0.0) {
      fVar3 = -fVar3;
    }
    if (fVar3 <= fVar4) {
      FUN_08804000(param_1);
    }
    else {
      if (iVar2 != 0) {
        *(float *)(param_1 + 0x2c) = fVar6;
      }
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      *(undefined4 *)(param_1 + 0x44) = 0xbf8ccccd;
    }
    iVar2 = FUN_088043bc(0x41a00000,param_1,DAT_08a27a00);
    if (((iVar2 != 0) && (335.0 <= *(float *)(DAT_08a27a00 + 0x30))) &&
       (*(float *)(DAT_08a27a00 + 0x30) < *(float *)(param_1 + 0x30))) {
      *(undefined1 *)(param_1 + 0x27) = 3;
    }
    break;
  case 0x16:
    if (*(float *)(param_1 + 0x30) < 370.0) {
      FUN_08804020(param_1);
      fVar4 = *(float *)(param_1 + 0x2c);
      fVar3 = *(float *)(*(int *)(param_1 + 0x70) + 0x2c);
    }
    else {
      *(undefined4 *)(param_1 + 0x30) = 0x43b90000;
      fVar4 = *(float *)(param_1 + 0x2c);
      fVar3 = *(float *)(*(int *)(param_1 + 0x70) + 0x2c);
    }
    if (fVar4 == fVar3) {
      *(undefined4 *)(param_1 + 0x44) = 0xbf8ccccd;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    iVar2 = FUN_088043bc(0x41a00000,param_1,DAT_08a27a00);
    if (((iVar2 != 0) && (335.0 <= *(float *)(DAT_08a27a00 + 0x30))) &&
       (*(float *)(DAT_08a27a00 + 0x30) < *(float *)(param_1 + 0x30))) {
      *(undefined1 *)(param_1 + 0x27) = 3;
    }
    break;
  case 0x17:
    if (*(float *)(param_1 + 0x30) < 370.0) {
      FUN_08804020(param_1);
      iVar2 = *(int *)(param_1 + 0x70);
    }
    else {
      *(undefined4 *)(param_1 + 0x30) = 0x43b90000;
      iVar2 = *(int *)(param_1 + 0x70);
    }
    if (iVar2 != 0) {
      FUN_088fd630(0x456e7000,0x3f8ccccd,iVar2,0,0);
    }
    *(undefined4 *)(param_1 + 0x44) = 0x3f8ccccd;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    iVar2 = FUN_088043bc(0x41a00000,param_1,DAT_08a27a00);
    if (((iVar2 != 0) && (335.0 <= *(float *)(DAT_08a27a00 + 0x30))) &&
       (*(float *)(DAT_08a27a00 + 0x30) < *(float *)(param_1 + 0x30))) {
      *(undefined1 *)(param_1 + 0x27) = 3;
    }
    break;
  case 0x18:
    if (*(float *)(param_1 + 0x30) < 370.0) {
      FUN_08804020(param_1);
      fVar4 = *(float *)(param_1 + 0x2c);
    }
    else {
      *(undefined4 *)(param_1 + 0x30) = 0x43b90000;
      fVar4 = *(float *)(param_1 + 0x2c);
    }
    if (3815.0 < fVar4) {
      *(undefined4 *)(param_1 + 0x2c) = 0x456e7000;
      if (*(int *)(*(int *)(param_1 + 0x70) + 0x70) != 0) {
        *(undefined1 *)(param_1 + 0x26) = 0x28;
      }
      DAT_08a27914 = 0;
      DAT_08a27910 = 0x40400000;
      DAT_08a27918 = 0x40800000;
      FUN_08804544(param_1,0x20047);
    }
    else {
      FUN_08804000(param_1);
    }
    iVar2 = FUN_088043bc(0x41a00000,param_1,DAT_08a27a00);
    if (((iVar2 != 0) && (335.0 <= *(float *)(DAT_08a27a00 + 0x30))) &&
       (*(float *)(DAT_08a27a00 + 0x30) < *(float *)(param_1 + 0x30))) {
      *(undefined1 *)(param_1 + 0x27) = 3;
    }
    break;
  case 0x28:
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}


// FUN_088ee944 @ 088ee944 (size 1532)

void FUN_088ee944(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 10) {
    switch(bVar1) {
    case 0:
      iVar5 = FUN_088eaa60(param_1,0);
      if (iVar5 == 0) {
        FUN_088eabf4(param_1);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x02';
      }
      else {
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 1:
      iVar5 = FUN_088eab04(param_1);
      if (iVar5 != 0) {
        FUN_088eabf4(param_1);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 2:
      *(undefined1 *)(param_1 + 0xe4) = 10;
      FUN_0880701c(param_1,0x22,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      break;
    case 3:
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined4 *)(param_1 + 0x10) = 0x40800000;
        *(char *)(param_1 + 0x26) = (char)((int)((uint)bVar1 * 4) >> 2) + '\x01';
      }
      break;
    case 4:
      fVar6 = *(float *)(param_1 + 0x10);
      if (fVar6 < 2.1474836e+09) {
        iVar5 = (int)fVar6;
      }
      else {
        iVar5 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
      }
      if (iVar5 != 0) {
        fVar6 = fVar6 - DAT_089ef680;
        *(float *)(param_1 + 0x10) = fVar6;
      }
      if (fVar6 < 2.1474836e+09) {
        bVar2 = (int)fVar6 == 0;
      }
      else {
        bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x14);
        local_20 = *(undefined4 *)(iVar5 + 0x30);
        local_1c = *(undefined4 *)(iVar5 + 0x34);
        local_18 = *(undefined4 *)(iVar5 + 0x38);
        FUN_0894d068(0xa1,&local_20,*(undefined2 *)(param_1 + 0x66));
        *(undefined4 *)(param_1 + 0x10) = 0x42a00000;
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 5:
      fVar6 = *(float *)(param_1 + 0x14);
      if (fVar6 < 2.1474836e+09) {
        iVar5 = (int)fVar6;
      }
      else {
        iVar5 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
      }
      if (iVar5 != 0) {
        fVar6 = fVar6 - DAT_089ef680;
        *(float *)(param_1 + 0x14) = fVar6;
      }
      if (fVar6 < 2.1474836e+09) {
        bVar2 = (int)fVar6 == 0;
      }
      else {
        bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        FUN_08804544(param_1,0x10094);
        *(undefined4 *)(param_1 + 0x14) = 0x41a00000;
      }
      fVar6 = *(float *)(param_1 + 0x10);
      if (fVar6 < 2.1474836e+09) {
        iVar5 = (int)fVar6;
      }
      else {
        iVar5 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
      }
      if (iVar5 != 0) {
        fVar6 = fVar6 - DAT_089ef680;
        *(float *)(param_1 + 0x10) = fVar6;
      }
      if (fVar6 < 2.1474836e+09) {
        bVar2 = (int)fVar6 == 0;
      }
      else {
        bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x14);
        local_20 = *(undefined4 *)(iVar5 + 0x30);
        local_1c = *(undefined4 *)(iVar5 + 0x34);
        local_18 = *(undefined4 *)(iVar5 + 0x38);
        FUN_0894d068(0xa2,&local_20,*(undefined2 *)(param_1 + 0x66));
        FUN_08804544(param_1,0x300ef);
        *(undefined4 *)(param_1 + 0x10) = 0x41700000;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 6:
      fVar6 = *(float *)(param_1 + 0x10);
      if (fVar6 < 2.1474836e+09) {
        iVar5 = (int)fVar6;
      }
      else {
        iVar5 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
      }
      if (iVar5 != 0) {
        fVar6 = fVar6 - DAT_089ef680;
        *(float *)(param_1 + 0x10) = fVar6;
      }
      if (fVar6 < 2.1474836e+09) {
        bVar2 = (int)fVar6 == 0;
      }
      else {
        bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x14);
        local_20 = *(undefined4 *)(iVar5 + 0x30);
        local_1c = *(undefined4 *)(iVar5 + 0x34);
        local_18 = *(undefined4 *)(iVar5 + 0x38);
        FUN_0894d068(0xa3,&local_20,*(undefined2 *)(param_1 + 0x66));
        iVar3 = FUN_08805638(0x360);
        iVar5 = 0;
        if (iVar3 != 0) {
          FUN_0880cd58(iVar3);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089cb1a8;
          *(undefined4 *)(iVar3 + 800) = 0;
          *(undefined4 *)(iVar3 + 0x324) = 0;
          *(undefined4 *)(iVar3 + 0x328) = 0;
          *(undefined4 *)(iVar3 + 0x32c) = 0;
          *(undefined4 *)(iVar3 + 0x330) = 0;
          *(undefined1 *)(iVar3 + 0x358) = 0;
          *(undefined1 *)(iVar3 + 0x359) = 0;
          uVar4 = 0;
          iVar5 = iVar3;
          do {
            *(undefined4 *)(iVar5 + 0x334) = 0;
            uVar4 = uVar4 + 1;
            iVar5 = iVar5 + 4;
          } while (uVar4 < 8);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089cdfb8;
          iVar5 = iVar3;
        }
        if (iVar5 != 0) {
          *(int *)(iVar5 + 0xa8) = param_1;
          *(undefined4 *)(iVar5 + 0xac) = *(undefined4 *)(param_1 + 8);
        }
        FUN_08804544(param_1,0x300fa);
        *(undefined4 *)(param_1 + 0x10) = 0x41200000;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 7:
      fVar6 = *(float *)(param_1 + 0x10);
      if (fVar6 < 2.1474836e+09) {
        iVar5 = (int)fVar6;
      }
      else {
        iVar5 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
      }
      if (iVar5 != 0) {
        fVar6 = fVar6 - DAT_089ef680;
        *(float *)(param_1 + 0x10) = fVar6;
      }
      if (fVar6 < 2.1474836e+09) {
        bVar2 = (int)fVar6 == 0;
      }
      else {
        bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        FUN_0880701c(param_1,0x23,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 8:
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0x24,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 9:
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_088eabf4(param_1);
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
  }
  return;
}


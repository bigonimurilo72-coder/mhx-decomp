// FUN_088f9c14 @ 088f9c14 (size 1152)

void FUN_088f9c14(int param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 0x1f) {
    switch(bVar1) {
    case 0:
      if ((*(uint *)(param_1 + 0x78) & 2) != 0) {
        *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffffffd;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0x14) = 0x42480000;
        *(char *)(param_1 + 0x26) = (char)((int)((uint)bVar1 * 4) >> 2) + '\x01';
      }
      break;
    case 1:
      fVar6 = *(float *)(param_1 + 0x10);
      if (fVar6 < 2.1474836e+09) {
        bVar2 = (int)fVar6 == 0;
      }
      else {
        bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        *(undefined1 *)(param_1 + 0x6c) = 1;
      }
      if (fVar6 < 2.1474836e+09) {
        uVar4 = (uint)fVar6;
      }
      else {
        uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar4 < 0x24) {
        if (fVar6 < 2.1474836e+09) {
          uVar4 = (uint)fVar6;
        }
        else {
          uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
        }
        FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0xd - uVar4 / 3 & 0xff);
        fVar5 = *(float *)(param_1 + 0x14);
        fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      }
      else {
        FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
        fVar5 = *(float *)(param_1 + 0x14);
        fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      }
      *(float *)(param_1 + 0x10) = fVar6;
      if (fVar6 < 2.1474836e+09) {
        uVar4 = (uint)fVar6;
      }
      else {
        uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      if (fVar5 < 2.1474836e+09) {
        uVar3 = (uint)fVar5;
      }
      else {
        uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar3 <= uVar4) {
        *(undefined1 *)(param_1 + 0x26) = 10;
      }
      break;
    case 10:
      if ((*(uint *)(param_1 + 0x78) & 4) != 0) {
        FUN_08804544(param_1,0x10057);
        FUN_0880701c(param_1,0,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        *(undefined2 *)(param_1 + 0xa4) = 0x400;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      break;
    case 0xb:
      fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
      if (fVar6 < 2.1474836e+09) {
        uVar4 = (uint)fVar6;
      }
      else {
        uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      if ((uVar4 & 4) != 0) {
        *(short *)(param_1 + 0xa4) = -*(short *)(param_1 + 0xa4);
      }
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffffffb;
        FUN_0880701c(param_1,3,0,0x10);
        *(undefined1 *)(param_1 + 0x26) = 0x14;
      }
      break;
    case 0x14:
      fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
      if (fVar6 < 2.1474836e+09) {
        uVar4 = (uint)fVar6;
      }
      else {
        uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      if ((uVar4 & 4) == 0) {
        uVar4 = *(uint *)(param_1 + 0x78);
      }
      else {
        *(short *)(param_1 + 0xa4) = -*(short *)(param_1 + 0xa4);
        uVar4 = *(uint *)(param_1 + 0x78);
      }
      if ((uVar4 & 8) != 0) {
        FUN_0880701c(param_1,1,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 0x15:
      fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
      if (fVar6 < 2.1474836e+09) {
        uVar4 = (uint)fVar6;
      }
      else {
        uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      if ((uVar4 & 4) != 0) {
        *(short *)(param_1 + 0xa4) = -*(short *)(param_1 + 0xa4);
      }
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_08804544(param_1,0x10033);
        *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffffff7;
        FUN_0880701c(param_1,2,0,0x10);
        *(undefined1 *)(param_1 + 0x26) = 0x1e;
        *(undefined2 *)(param_1 + 0xa4) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      break;
    case 0x1e:
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  return;
}


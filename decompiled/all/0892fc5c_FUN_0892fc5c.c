// FUN_0892fc5c @ 0892fc5c (size 968)

void FUN_0892fc5c(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 8) {
    switch(bVar1) {
    case 0:
      *(undefined4 *)(param_1 + 0x88) = 0;
      iVar4 = FUN_08805638(0x360);
      iVar2 = 0;
      if (iVar4 != 0) {
        FUN_0880cd58(iVar4);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar4 + 800) = 0;
        *(undefined4 *)(iVar4 + 0x324) = 0;
        *(undefined4 *)(iVar4 + 0x328) = 0;
        *(undefined4 *)(iVar4 + 0x32c) = 0;
        *(undefined4 *)(iVar4 + 0x330) = 0;
        *(undefined1 *)(iVar4 + 0x358) = 0;
        *(undefined1 *)(iVar4 + 0x359) = 0;
        uVar3 = 0;
        iVar2 = iVar4;
        do {
          *(undefined4 *)(iVar2 + 0x334) = 0;
          uVar3 = uVar3 + 1;
          iVar2 = iVar2 + 4;
        } while (uVar3 < 8);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cdcc0;
        iVar2 = iVar4;
      }
      *(int *)(param_1 + 0x88) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x2c) = 0x44688000;
        *(undefined4 *)(iVar2 + 0x30) = 0x43700000;
        *(undefined4 *)(iVar2 + 0x34) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 1:
      if ((*(int *)(param_1 + 0x88) != 0) && (*(short *)(*(int *)(param_1 + 0x88) + 0x314) == 0)) {
        *(char *)(param_1 + 0x26) = (char)((int)((uint)bVar1 * 4) >> 2) + '\x01';
      }
      break;
    case 2:
      if ((*(int *)(param_1 + 0x88) != 0) && (*(char *)(*(int *)(param_1 + 0x88) + 0x24) == '\x03'))
      {
        *(undefined4 *)(param_1 + 0x88) = 0;
        FUN_0883fe28(0x445c0000,DAT_08a27a00,0x4000);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 3:
      iVar2 = FUN_08840798(DAT_08a27a00);
      if (iVar2 != 0) {
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 4:
      *(undefined4 *)(param_1 + 0x8c) = 0;
      iVar4 = FUN_0880abc0(0x380);
      iVar2 = 0;
      if (iVar4 != 0) {
        FUN_0880ad38(iVar4);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089ce398;
        iVar2 = iVar4;
      }
      *(int *)(param_1 + 0x8c) = iVar2;
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x68) = 3;
        *(undefined1 *)(*(int *)(param_1 + 0x8c) + 0x69) = 4;
        *(undefined1 *)(*(int *)(param_1 + 0x8c) + 0x6a) = 0;
        *(undefined1 *)(*(int *)(param_1 + 0x8c) + 0x6b) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x8c) + 0x2c) = 0x44688000;
        *(undefined4 *)(*(int *)(param_1 + 0x8c) + 0x30) = 0x42c80000;
        *(undefined4 *)(*(int *)(param_1 + 0x8c) + 0x34) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 5:
      iVar2 = FUN_08818544(&DAT_089f2a00,1);
      if (iVar2 != 0) {
        FUN_0883fe00(DAT_08a27a00);
        *(undefined4 *)(param_1 + 0x10) = 0x41c80000;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 6:
      fVar5 = *(float *)(param_1 + 0x10);
      if (fVar5 < 2.1474836e+09) {
        uVar3 = (uint)fVar5;
      }
      else {
        uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      *(float *)(param_1 + 0x10) = fVar5 + DAT_089ef680;
      if (0x19 < uVar3) {
        iVar2 = *(int *)(param_1 + 0x84) + -1;
        iVar4 = *(int *)(param_1 + iVar2 * 4 + 0x70);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0x24) = 2;
          *(undefined4 *)(param_1 + (*(int *)(param_1 + 0x84) + -1) * 4 + 0x70) = 0;
          iVar2 = *(int *)(param_1 + 0x84) + -1;
        }
        if (iVar2 == 0) {
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
          *(undefined4 *)(param_1 + 0x84) = 0;
        }
        else {
          *(int *)(param_1 + 0x84) = iVar2;
        }
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      break;
    case 7:
      fVar5 = *(float *)(param_1 + 0x10);
      if (fVar5 < 2.1474836e+09) {
        uVar3 = (uint)fVar5;
      }
      else {
        uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      *(float *)(param_1 + 0x10) = fVar5 + DAT_089ef680;
      if (0x32 < uVar3) {
        *(undefined1 *)(param_1 + 0x24) = 2;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        FUN_088184e0(&DAT_089f2a00,2);
        FUN_0883fe98(DAT_08a27a00);
      }
    }
  }
  return;
}


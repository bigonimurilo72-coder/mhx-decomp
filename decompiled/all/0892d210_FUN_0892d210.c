// FUN_0892d210 @ 0892d210 (size 1632)

void FUN_0892d210(int param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  
  bVar3 = *(byte *)(param_1 + 0x26);
  uVar4 = (uint)bVar3;
  if (uVar4 < 0x1d) {
    switch(uVar4) {
    case 0:
      iVar2 = FUN_0880b9b4(param_1);
      if (iVar2 != 0) {
        FUN_0883fe28(*(undefined4 *)(param_1 + 0x2c),DAT_08a27a00,0x4000);
        DAT_08a27858 = DAT_08a27858 | 8;
        FUN_0892bee4(param_1);
        FUN_088188d0(&DAT_089f2a00);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 1:
      iVar2 = FUN_08840798(DAT_08a27a00);
      if (iVar2 != 0) {
        FUN_08840744(DAT_08a27a00);
        FUN_0883fe58(DAT_08a27a00,0x4000);
        FUN_08804544(param_1,0x1007b);
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x26) = 10;
      }
      break;
    case 10:
      fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
      if (fVar7 < 2.1474836e+09) {
        uVar4 = (uint)fVar7;
      }
      else {
        uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      if (0x3c < uVar4) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x26) = 0x14;
      }
      break;
    case 0x14:
      FUN_0883fa20(DAT_08a27a00,0x2d);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      break;
    case 0x15:
      if (*(char *)(DAT_08a27a00 + 0xdb) != '\0') {
        FUN_0880462c(param_1,0x2002b,DAT_08a27a00 + 0x2c);
        FUN_0883fa20(DAT_08a27a00,0x2e);
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 0x16:
      fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
      if (fVar7 < 2.1474836e+09) {
        uVar4 = (uint)fVar7;
      }
      else {
        uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      if (0x30 < uVar4) {
        iVar2 = *(int *)(param_1 + 0x80);
        if ((iVar2 != 0) && (*(int *)(param_1 + 0x84) == *(int *)(iVar2 + 8))) {
          *(uint *)(iVar2 + 0x70) = *(uint *)(iVar2 + 0x70) | 1;
        }
        iVar1 = FUN_088052c8(0x140);
        iVar2 = 0;
        if (iVar1 != 0) {
          FUN_088074ac(iVar1);
          *(undefined **)(iVar1 + 0xb0) = &DAT_089ce3f8;
          iVar2 = iVar1;
        }
        *(int *)(param_1 + 0x88) = iVar2;
        if (iVar2 != 0) {
          iVar1 = *(int *)(param_1 + 0x88);
          *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar2 + 8);
          uVar6 = *(undefined4 *)(param_1 + 0x30);
          uVar8 = *(undefined4 *)(param_1 + 0x34);
          *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
          *(undefined4 *)(iVar1 + 0x30) = uVar6;
          *(undefined4 *)(iVar1 + 0x34) = uVar8;
        }
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 0x17:
      fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
      if (fVar7 < 2.1474836e+09) {
        uVar4 = (uint)fVar7;
      }
      else {
        uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      if (0x3c < uVar4) {
        FUN_08804544(param_1,0x1007c);
        FUN_08804544(param_1,0x1008d);
        FUN_08921b40(&DAT_08a32360,10,0xffffff,0,0,0xfffd);
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 0x18:
      iVar2 = FUN_08921ad8(&DAT_08a32360);
      if (iVar2 == 0) {
        FUN_088216b8(&DAT_08a27828,*(byte *)(param_1 + 0x6b) & 0x1f);
        FUN_0883f9e4(DAT_08a27a00,*(byte *)(param_1 + 0x6b) & 0x1f);
        FUN_08921c68(&DAT_08a32360,10,0xffffff,0,0,0xfffd);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 0x19:
      iVar2 = FUN_08921ad8(&DAT_08a32360);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 0x1a:
      fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
      if (fVar7 < 2.1474836e+09) {
        uVar5 = (uint)fVar7;
      }
      else {
        uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      if (0x3c < uVar5) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x26) = (char)((int)(uVar4 * 4) >> 2) + '\x01';
      }
      break;
    case 0x1b:
      FUN_0883fa20(DAT_08a27a00,0x2f);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      break;
    case 0x1c:
      if (*(char *)(DAT_08a27a00 + 0xdb) != '\0') {
        FUN_0883f870();
        *(undefined1 *)(param_1 + 0x26) = 100;
      }
    }
  }
  else {
    switch(uVar4) {
    case 100:
      iVar2 = *(int *)(param_1 + 0x88);
      if ((iVar2 != 0) && (*(int *)(param_1 + 0x8c) == *(int *)(iVar2 + 8))) {
        *(uint *)(iVar2 + 0x70) = *(uint *)(iVar2 + 0x70) | 1;
        bVar3 = *(byte *)(param_1 + 0x26);
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(byte *)(param_1 + 0x26) = bVar3 + 1;
      break;
    case 0x65:
      fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
      if (fVar7 < 2.1474836e+09) {
        uVar4 = (uint)fVar7;
      }
      else {
        uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      if (0x10 < uVar4) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(byte *)(param_1 + 0x26) = bVar3 + 1;
      }
      break;
    case 0x66:
      *(undefined1 *)(param_1 + 0x26) = 0x6e;
      FUN_08840778(DAT_08a27a00);
      FUN_0883fe98(DAT_08a27a00);
      FUN_0892beb0(param_1);
      DAT_08a27858 = DAT_08a27858 & 0xfffffff7;
      break;
    case 0x6e:
      iVar2 = FUN_088041e8(0x42200000,param_1);
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined1 *)(param_1 + 0x24) = 3;
      }
    }
  }
  return;
}


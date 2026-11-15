// FUN_088f0ce8 @ 088f0ce8 (size 1840)

void FUN_088f0ce8(int param_1)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  
  bVar3 = true;
  cVar2 = (char)((int)((uint)*(byte *)(param_1 + 0x26) * 4) >> 2);
  switch(*(byte *)(param_1 + 0x26)) {
  case 0:
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    *(undefined2 *)(param_1 + 0x62) = 0xc000;
    *(undefined4 *)(param_1 + 0x2c) = 0x454da000;
    *(undefined4 *)(param_1 + 0x30) = 0x439b0000;
    *(undefined4 *)(param_1 + 0x34) = 0;
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),5,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),8,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0xc,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0xd,0x8000000);
    iVar5 = *(int *)(param_1 + 0xc4);
    iVar7 = 0;
    if (*(short *)(iVar5 + 0x68) != 0) {
      iVar8 = 0;
      do {
        if (iVar7 == 7) {
          iVar5 = *(int *)(param_1 + 0xc4);
        }
        else if (iVar7 == 8) {
          iVar5 = *(int *)(param_1 + 0xc4);
        }
        else {
          *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xb4) + iVar8 + 0x30) + 2) = 2;
          iVar5 = *(int *)(param_1 + 0xc4);
        }
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 0x50;
      } while (iVar7 < (int)(uint)*(ushort *)(iVar5 + 0x68));
    }
    FUN_08960350(iVar5,*(undefined4 *)(param_1 + 0xc0));
    uVar6 = FUN_088216b0(&DAT_08a27828);
    if (((uVar6 & 1) == 0) && (uVar6 = FUN_088216b0(&DAT_08a27828), (uVar6 & 0x20) == 0)) {
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),7,0x8000000);
      FUN_088184e0(&DAT_089f2a00,1);
    }
    FUN_0880701c(param_1,6,0,0x10);
    uVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),5);
    iVar5 = FUN_08951e9c(param_1,0x90,uVar4,0);
    *(int *)(param_1 + 0x78) = iVar5;
    if (iVar5 != 0) {
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar5 + 8);
    }
    *(undefined1 *)(param_1 + 0x6c) = 1;
    bVar3 = false;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 1:
    bVar3 = false;
    break;
  case 2:
    FUN_0883fe28(0x454da000,DAT_08a27a00,0x4000);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 3:
    iVar5 = FUN_08840798(DAT_08a27a00);
    if (iVar5 != 0) {
      FUN_0883fe58(DAT_08a27a00,0x4000);
      FUN_08840744(DAT_08a27a00);
      FUN_0883fa20(DAT_08a27a00,0x33);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 4:
    FUN_0880701c(param_1,7,1,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 5:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0x41800000;
      *(char *)(param_1 + 0x26) = cVar2 + '\x01';
    }
    break;
  case 6:
    fVar9 = *(float *)(param_1 + 0x10);
    if (fVar9 < 2.1474836e+09) {
      iVar5 = (int)fVar9;
    }
    else {
      iVar5 = (int)(fVar9 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar5 != 0) {
      fVar9 = fVar9 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar9;
    }
    if (fVar9 < 2.1474836e+09) {
      bVar1 = (int)fVar9 == 0;
    }
    else {
      bVar1 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_08815214(&DAT_08a32238,7);
      FUN_08916494(&DAT_089f22e0,5);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 7:
    FUN_0883fa20(DAT_08a27a00,0x34);
    iVar5 = FUN_08818544(&DAT_089f2a00,1);
    if (iVar5 != 0) {
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),7,0x8000000);
      FUN_088216b8(&DAT_08a27828,0x21);
      FUN_0883f9e4(DAT_08a27a00,0x21);
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 8:
    FUN_0880701c(param_1,8,1,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 9:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0x42700000;
      *(char *)(param_1 + 0x26) = cVar2 + '\x01';
    }
    break;
  case 10:
    fVar9 = *(float *)(param_1 + 0x10);
    if (fVar9 < 2.1474836e+09) {
      iVar5 = (int)fVar9;
    }
    else {
      iVar5 = (int)(fVar9 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar5 != 0) {
      fVar9 = fVar9 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar9;
    }
    if (fVar9 < 2.1474836e+09) {
      bVar1 = (int)fVar9 == 0;
    }
    else {
      bVar1 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_0883fa20(DAT_08a27a00,0x35);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xb:
    FUN_0880701c(param_1,9,1,0x10);
    FUN_08916a9c(&DAT_089f22e0,0x11,0x78,0xffffffff);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 0xc:
    if (*(char *)(DAT_08a27a00 + 0xdb) != '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0x42700000;
      *(char *)(param_1 + 0x26) = cVar2 + '\x01';
    }
    break;
  case 0xd:
    fVar9 = *(float *)(param_1 + 0x10);
    if (fVar9 < 2.1474836e+09) {
      iVar5 = (int)fVar9;
    }
    else {
      iVar5 = (int)(fVar9 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar5 != 0) {
      fVar9 = fVar9 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar9;
    }
    if (fVar9 < 2.1474836e+09) {
      bVar1 = (int)fVar9 == 0;
    }
    else {
      bVar1 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_08840778(DAT_08a27a00);
      FUN_0883fe58(DAT_08a27a00,0x4000);
      FUN_0883fe28(0x45548000,DAT_08a27a00,0x4000);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xe:
    iVar5 = FUN_08840798(DAT_08a27a00);
    if (iVar5 != 0) {
      *(char *)(*(int *)(param_1 + 0xa8) + 0x26) =
           *(char *)(*(int *)(param_1 + 0xa8) + 0x26) + '\x01';
      if (((*(int *)(param_1 + 0x78) != 0) &&
          (iVar5 = *(int *)(*(int *)(param_1 + 0x78) + 8), *(int *)(param_1 + 0x7c) = iVar5,
          iVar5 != 0)) && (iVar5 = *(int *)(param_1 + 0x78), iVar5 != 0)) {
        (**(code **)(*(int *)(iVar5 + 0xb0) + 0xc))
                  (iVar5 + *(short *)(*(int *)(iVar5 + 0xb0) + 8),3);
      }
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  FUN_08807100(param_1);
  if (bVar3) {
    fVar9 = *(float *)(param_1 + 0x1c) + DAT_089ef680;
    *(float *)(param_1 + 0x1c) = fVar9;
    if (fVar9 < 2.1474836e+09) {
      uVar6 = (uint)fVar9;
    }
    else {
      uVar6 = (int)(fVar9 - 2.1474836e+09) + 0x80000000;
    }
    if (0x7f < uVar6) {
      FUN_08804544(param_1,0x10079);
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  return;
}


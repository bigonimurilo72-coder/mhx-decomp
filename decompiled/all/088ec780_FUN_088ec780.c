// FUN_088ec780 @ 088ec780 (size 2008)

void FUN_088ec780(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (99 < bVar1) {
    if (0x65 < bVar1) {
      if (bVar1 < 0x67) {
        if (DAT_08a3240a != DAT_08a32408) {
          return;
        }
        FUN_0880701c(param_1,6,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        return;
      }
      if (0x67 < bVar1) {
        return;
      }
      if (*(char *)(param_1 + 0xdb) == '\0') {
        return;
      }
      FUN_088eabf4(param_1);
      FUN_0883fe98(DAT_08a27a00);
      *(undefined1 *)(param_1 + 0x31d) = 1;
      if (DAT_08a27852 == '\0') {
        *(undefined2 *)(param_1 + 0x316) = 4;
      }
      else {
        *(undefined2 *)(param_1 + 0x316) = 6;
      }
      *(undefined1 *)(param_1 + 0x31c) = 0x13;
      *(undefined1 *)(param_1 + 0x70) = 1;
      FUN_08916a9c(&DAT_089f22e0,1,0x10,1);
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      return;
    }
    if (bVar1 < 0x65) {
      *(undefined1 *)(param_1 + 0xe4) = 0x14;
      FUN_0880701c(param_1,4,1,0x10);
      FUN_08804544(param_1,0x300e6);
      *(undefined2 *)(param_1 + 0x314) = 0;
      FUN_0881e8ac(&DAT_08a323e0,param_1);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      return;
    }
    if (*(char *)(param_1 + 0xdb) == '\0') {
      return;
    }
    *(undefined2 *)(param_1 + 0x314) = 0x20;
    FUN_0881e8ac(&DAT_08a323e0,param_1);
    FUN_0880701c(param_1,5,0,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    return;
  }
  switch(bVar1) {
  case 0:
    if ((DAT_08a27858 & 4) == 0) {
      DAT_08a27858 = DAT_08a27858 | 8;
      iVar2 = FUN_08805638(0x360);
      iVar3 = 0;
      if (iVar2 != 0) {
        FUN_0880cd58(iVar2);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar2 + 800) = 0;
        *(undefined4 *)(iVar2 + 0x324) = 0;
        *(undefined4 *)(iVar2 + 0x328) = 0;
        *(undefined4 *)(iVar2 + 0x32c) = 0;
        *(undefined4 *)(iVar2 + 0x330) = 0;
        *(undefined1 *)(iVar2 + 0x358) = 0;
        *(undefined1 *)(iVar2 + 0x359) = 0;
        uVar5 = 0;
        iVar3 = iVar2;
        do {
          *(undefined4 *)(iVar3 + 0x334) = 0;
          uVar5 = uVar5 + 1;
          iVar3 = iVar3 + 4;
        } while (uVar5 < 8);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cdf18;
        iVar3 = iVar2;
      }
      *(int *)(param_1 + 0x88) = iVar3;
      if (iVar3 != 0) {
        *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar3 + 8);
        *(int *)(*(int *)(param_1 + 0x88) + 0xa8) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0xac) = *(undefined4 *)(param_1 + 8);
        *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x6b) = 0;
      }
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else {
      *(undefined4 *)(param_1 + 0x2c) = 0x454da000;
      *(undefined4 *)(param_1 + 0x30) = 0x439b0000;
      *(undefined1 *)(param_1 + 0x6c) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0x32;
    }
    FUN_08916a9c(&DAT_089f22e0,1,0x10,3);
    break;
  case 1:
    if ((DAT_08a27858 & 2) != 0) {
      FUN_08815214(&DAT_08a32238,1);
      FUN_0883fe28(0x4549e000,DAT_08a27a00,0x4000);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 2:
    if (*(float *)(DAT_08a27a00 + 0x2c) <= 3170.0) {
      return;
    }
    iVar2 = FUN_08805638(0x360);
    iVar3 = 0;
    if (iVar2 != 0) {
      FUN_0880cd58(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
      *(undefined4 *)(iVar2 + 800) = 0;
      *(undefined4 *)(iVar2 + 0x324) = 0;
      *(undefined4 *)(iVar2 + 0x328) = 0;
      *(undefined4 *)(iVar2 + 0x32c) = 0;
      *(undefined4 *)(iVar2 + 0x330) = 0;
      *(undefined1 *)(iVar2 + 0x358) = 0;
      *(undefined1 *)(iVar2 + 0x359) = 0;
      uVar5 = 0;
      iVar3 = iVar2;
      do {
        *(undefined4 *)(iVar3 + 0x334) = 0;
        uVar5 = uVar5 + 1;
        iVar3 = iVar3 + 4;
      } while (uVar5 < 8);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cdf40;
      iVar3 = iVar2;
    }
    *(int *)(param_1 + 0xa0) = iVar3;
    if (iVar3 == 0) {
LAB_088ecae4:
      cVar4 = *(char *)(param_1 + 0x26);
    }
    else {
      *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar3 + 8);
      *(int *)(*(int *)(param_1 + 0xa0) + 0xa8) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0xac) = *(undefined4 *)(param_1 + 8);
      iVar3 = *(int *)(param_1 + 0x88);
      if (iVar3 == 0) {
        cVar4 = *(char *)(param_1 + 0x26);
      }
      else {
        if (*(int *)(param_1 + 0x8c) == *(int *)(iVar3 + 8)) {
          *(int *)(*(int *)(param_1 + 0xa0) + 0x88) = iVar3;
          *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
          *(undefined4 *)(*(int *)(param_1 + 0x88) + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
          *(undefined4 *)(*(int *)(param_1 + 0x88) + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
          goto LAB_088ecae4;
        }
        cVar4 = *(char *)(param_1 + 0x26);
      }
    }
    *(char *)(param_1 + 0x26) = cVar4 + '\x01';
  case 3:
    break;
  case 4:
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),7,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),9,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0xc,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0xf,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0x10,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0x11,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0x12,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0x14,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0x15,0x8000000);
    FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,
                 *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0xc4),9);
    FUN_0880701c(param_1,0xe,0,0x10);
    iVar3 = *(int *)(param_1 + 0xa0);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    if (iVar3 == 0) {
LAB_088ecc10:
      cVar4 = *(char *)(param_1 + 0x26);
    }
    else {
      if (*(int *)(param_1 + 0xa4) == *(int *)(iVar3 + 8)) {
        *(char *)(iVar3 + 0x26) = *(char *)(iVar3 + 0x26) + '\x01';
        goto LAB_088ecc10;
      }
      cVar4 = *(char *)(param_1 + 0x26);
    }
    *(char *)(param_1 + 0x26) = cVar4 + '\x01';
  case 5:
    break;
  case 6:
    *(undefined1 *)(param_1 + 0xe4) = 10;
    FUN_0880701c(param_1,0x12,0,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  case 7:
    break;
  case 8:
    if ((*(int *)(param_1 + 0xa0) != 0) &&
       (*(int *)(param_1 + 0xa4) == *(int *)(*(int *)(param_1 + 0xa0) + 8))) {
      FUN_0880786c(param_1,0);
      iVar3 = *(int *)(param_1 + 0xa0);
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0xa0) = 0;
      }
      else {
        (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))
                  (iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
        *(undefined4 *)(param_1 + 0xa0) = 0;
      }
    }
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0x10,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0x12,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0x15,0x8000000);
    *(undefined4 *)(param_1 + 0x2c) = 0x454da000;
    *(undefined4 *)(param_1 + 0x30) = 0x439b0000;
    *(undefined4 *)(param_1 + 0x34) = 0;
    FUN_0880701c(param_1,8,0,0x10);
    *(undefined4 *)(DAT_08a27a00 + 0x2c) = 0x45462000;
    *(undefined4 *)(DAT_08a27a00 + 0x30) = 0x439b0000;
    *(undefined4 *)(DAT_08a27a00 + 0x34) = 0;
    FUN_0883fa20(DAT_08a27a00,0);
    FUN_08840778(DAT_08a27a00);
    FUN_0883fe58(DAT_08a27a00,0x4000);
    FUN_08921c68(&DAT_08a32360,0x78,0xffffffff,0,0,0xfffd);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 9:
    iVar3 = FUN_08921ad8(&DAT_08a32360);
    if (iVar3 == 0) {
      FUN_08815214(&DAT_08a32238,6);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 10:
    FUN_0880701c(param_1,3,1,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 0xb:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      DAT_08a27858 = DAT_08a27858 & 0xfffffff7;
      FUN_0880701c(param_1,0x19,0,0x10);
      *(undefined1 *)(param_1 + 0x26) = 100;
    }
    break;
  default:
    if ((bVar1 == 0x32) && ((DAT_08a27858 & 2) != 0)) {
      *(undefined1 *)(param_1 + 0x26) = 100;
    }
  }
  return;
}


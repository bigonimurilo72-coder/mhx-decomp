// FUN_088ec084 @ 088ec084 (size 1788)

void FUN_088ec084(int param_1)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    DAT_08a27858 = DAT_08a27858 | 8;
    FUN_0883fe58(DAT_08a27a00,*(undefined2 *)(DAT_08a27a00 + 0x66));
    FUN_088188d0(&DAT_089f2a00);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0xe,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0xf,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0x10,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0x11,0x8000000);
    if (*(int *)(param_1 + 0x78) == 0) {
      iVar6 = *(int *)(param_1 + 0x98);
    }
    else if (*(int *)(param_1 + 0x7c) == *(int *)(*(int *)(param_1 + 0x78) + 8)) {
      FUN_0894e5c4();
      iVar6 = *(int *)(param_1 + 0x98);
    }
    else {
      iVar6 = *(int *)(param_1 + 0x98);
    }
    if (iVar6 == 0) {
      iVar6 = *(int *)(param_1 + 0xa8);
    }
    else if (*(int *)(param_1 + 0x9c) == *(int *)(iVar6 + 8)) {
      FUN_0894e5c4();
      iVar6 = *(int *)(param_1 + 0xa8);
    }
    else {
      iVar6 = *(int *)(param_1 + 0xa8);
    }
    if ((iVar6 != 0) && (*(int *)(param_1 + 0xac) == *(int *)(iVar6 + 8))) {
      *(undefined1 *)(iVar6 + 0x6c) = 0;
    }
    FUN_08916a9c(&DAT_089f22e0,0x11,0x10,0xffffffff);
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    *(undefined2 *)(param_1 + 0x62) = 0xc000;
    *(undefined1 *)(param_1 + 0xe4) = 10;
    FUN_0880701c(param_1,0x45,1,0x10);
    FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
    if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else {
      *(undefined1 *)(param_1 + 0x26) = 2;
    }
    break;
  case 1:
    FUN_088040d8(param_1);
    FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 2:
    *(undefined1 *)(param_1 + 0xe4) = 10;
    FUN_0880701c(param_1,9,1,0x10);
    uVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),5);
    iVar6 = FUN_08951e9c(param_1,0x12,uVar4,0);
    *(int *)(param_1 + 0x78) = iVar6;
    if (iVar6 != 0) {
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar6 + 8);
    }
    FUN_08804544(param_1,0x1006f);
    FUN_08804544(param_1,0x300f2);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 3:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,10,0,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0x42a40000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 4:
    fVar7 = *(float *)(param_1 + 0x10);
    if (fVar7 < 2.1474836e+09) {
      iVar6 = (int)fVar7;
    }
    else {
      iVar6 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar6 != 0) {
      fVar7 = fVar7 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
    }
    if (fVar7 < 2.1474836e+09) {
      bVar1 = (int)fVar7 == 0;
    }
    else {
      bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      iVar6 = *(int *)(param_1 + 0x78);
      if (iVar6 == 0) {
        uVar4 = *(undefined4 *)(param_1 + 0xc4);
      }
      else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar6 + 8)) {
        (**(code **)(*(int *)(iVar6 + 0xb0) + 0xc))
                  (iVar6 + *(short *)(*(int *)(iVar6 + 0xb0) + 8),3);
        *(undefined4 *)(param_1 + 0x78) = 0;
        uVar4 = *(undefined4 *)(param_1 + 0xc4);
      }
      else {
        uVar4 = *(undefined4 *)(param_1 + 0xc4);
      }
      iVar6 = FUN_08963d88(uVar4,5);
      local_20 = *(undefined4 *)(iVar6 + 0x30);
      local_1c = *(undefined4 *)(iVar6 + 0x34);
      local_18 = *(undefined4 *)(iVar6 + 0x38);
      FUN_0894d068(0x13,&local_20,*(undefined2 *)(param_1 + 0x66));
      DAT_08a323e2 = 0;
      DAT_08a323ec = 0;
      *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 5:
    fVar7 = *(float *)(param_1 + 0x10);
    if (fVar7 < 2.1474836e+09) {
      iVar6 = (int)fVar7;
    }
    else {
      iVar6 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar6 != 0) {
      fVar7 = fVar7 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
    }
    if (fVar7 < 2.1474836e+09) {
      bVar1 = (int)fVar7 == 0;
    }
    else {
      bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_08921b40(&DAT_08a32360,0x28,0xffffffff,0,0,0xfffd);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 6:
    iVar6 = FUN_08921ad8(&DAT_08a32360);
    if (iVar6 == 0) {
      *(undefined1 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(DAT_08a27a00 + 0x2c) = 0x4549e000;
      *(undefined4 *)(DAT_08a27a00 + 0x30) = 0x439b0000;
      *(undefined4 *)(DAT_08a27a00 + 0x34) = 0;
      FUN_0883fe58(DAT_08a27a00,0x4000);
      iVar2 = FUN_08805638(0x360);
      iVar6 = 0;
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
        iVar6 = iVar2;
        do {
          *(undefined4 *)(iVar6 + 0x334) = 0;
          uVar5 = uVar5 + 1;
          iVar6 = iVar6 + 4;
        } while (uVar5 < 8);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cdf18;
        iVar6 = iVar2;
      }
      *(int *)(param_1 + 0x88) = iVar6;
      if (iVar6 != 0) {
        *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar6 + 8);
        *(int *)(*(int *)(param_1 + 0x88) + 0xa8) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0xac) = *(undefined4 *)(param_1 + 8);
        *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x6b) = 1;
      }
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 7:
    fVar7 = *(float *)(param_1 + 0x10);
    if (fVar7 < 2.1474836e+09) {
      iVar6 = (int)fVar7;
    }
    else {
      iVar6 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar6 != 0) {
      fVar7 = fVar7 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
    }
    if (fVar7 < 2.1474836e+09) {
      bVar1 = (int)fVar7 == 0;
    }
    else {
      bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (!bVar1) break;
    FUN_08921c68(&DAT_08a32360,10,0xffffffff,0,0,0xfffd);
    FUN_08818510(&DAT_089f2a00,0);
    iVar6 = *(int *)(param_1 + 0x88);
    if (iVar6 == 0) {
      cVar3 = *(char *)(param_1 + 0x26);
    }
    else if (*(int *)(param_1 + 0x8c) == *(int *)(iVar6 + 8)) {
      *(char *)(iVar6 + 0x26) = *(char *)(iVar6 + 0x26) + '\x01';
      cVar3 = *(char *)(param_1 + 0x26);
    }
    else {
      cVar3 = *(char *)(param_1 + 0x26);
    }
    *(char *)(param_1 + 0x26) = cVar3 + '\x01';
  case 8:
    break;
  case 9:
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  FUN_08807100(param_1);
  return;
}


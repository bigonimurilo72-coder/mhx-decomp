// FUN_088ef08c @ 088ef08c (size 2272)

void FUN_088ef08c(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    *(undefined4 *)(param_1 + 0x2c) = 0x454bc000;
    *(undefined4 *)(param_1 + 0x30) = 0x43c80000;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    FUN_0880701c(param_1,0x22,1,0x10);
    *(char *)(*(int *)(param_1 + 0xa8) + 0x26) = *(char *)(*(int *)(param_1 + 0xa8) + 0x26) + '\x01'
    ;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  case 1:
    break;
  case 2:
    FUN_088040d8(param_1);
    FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      FUN_0880701c(param_1,0x23,1,0x10);
      FUN_0894dd34(2,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      uVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),10);
      FUN_0894def8(uVar5,param_1,1,*(undefined2 *)(param_1 + 0x66));
      uVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xb);
      FUN_0894def8(uVar5,param_1,1,*(undefined2 *)(param_1 + 0x66));
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 3:
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 1) != 0) {
      FUN_08804544(param_1,0x10088);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x3b,1,0x10);
      FUN_08804544(param_1,0x10087);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
      *(char *)(*(int *)(param_1 + 0xa8) + 0x26) =
           *(char *)(*(int *)(param_1 + 0xa8) + 0x26) + '\x01';
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 4:
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 0x10) != 0) {
      FUN_0883fe58(DAT_08a27a00,0x4000);
      FUN_08840744(DAT_08a27a00);
      FUN_0883fa20(DAT_08a27a00,0x28);
      FUN_08962dc4(0,0,0,*(undefined4 *)(DAT_08a27a00 + 0xc4),0,*(undefined4 *)(param_1 + 0xc4),0x11
                  );
      FUN_08804544(param_1,0x1005d);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_08815214(&DAT_08a32238,2);
      FUN_0880701c(param_1,0x36,0,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0x41000000;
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
      FUN_0880701c(param_1,0x37,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 6:
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 1) != 0) {
      FUN_08804544(param_1,0x10087);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x38,0,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0x41800000;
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
    FUN_08815214(&DAT_08a32238,3);
    iVar6 = *(int *)(param_1 + 0x88);
    if (iVar6 == 0) {
      cVar4 = *(char *)(param_1 + 0x26);
    }
    else if (*(int *)(param_1 + 0x8c) == *(int *)(iVar6 + 8)) {
      *(char *)(iVar6 + 0x26) = *(char *)(iVar6 + 0x26) + '\x01';
      cVar4 = *(char *)(param_1 + 0x26);
    }
    else {
      cVar4 = *(char *)(param_1 + 0x26);
    }
    *(char *)(param_1 + 0x26) = cVar4 + '\x01';
  case 8:
    break;
  case 9:
    *(undefined1 *)(param_1 + 0xe4) = 10;
    FUN_0880701c(param_1,0x3c,1,0x10);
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
      uVar3 = 0;
      iVar6 = iVar2;
      do {
        *(undefined4 *)(iVar6 + 0x334) = 0;
        uVar3 = uVar3 + 1;
        iVar6 = iVar6 + 4;
      } while (uVar3 < 8);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089ce008;
      iVar6 = iVar2;
    }
    *(int *)(param_1 + 0x80) = iVar6;
    if (iVar6 != 0) {
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar6 + 8);
      *(undefined4 *)(*(int *)(param_1 + 0x80) + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
      *(undefined4 *)(*(int *)(param_1 + 0x80) + 0xac) = *(undefined4 *)(param_1 + 0xac);
      *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x6b) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x80) = *(undefined4 *)(param_1 + 0x80);
      *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x84) = *(undefined4 *)(param_1 + 0x84);
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 10:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x3d,0,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xb:
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 1) != 0) {
      FUN_08804544(param_1,0x10086);
    }
    break;
  case 0xc:
    *(undefined1 *)(param_1 + 0xe4) = 0x1e;
    FUN_0880701c(param_1,0x38,0,0x10);
    uVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),5);
    iVar6 = FUN_08951e9c(param_1,0x12,uVar5,0);
    *(int *)(param_1 + 0x78) = iVar6;
    if (iVar6 != 0) {
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar6 + 8);
    }
    FUN_08804544(param_1,0x1006f);
    iVar6 = *(int *)(param_1 + 0x80);
    if (iVar6 == 0) {
      cVar4 = *(char *)(param_1 + 0x26);
    }
    else if (*(int *)(param_1 + 0x84) == *(int *)(iVar6 + 8)) {
      *(char *)(iVar6 + 0x26) = *(char *)(iVar6 + 0x26) + '\x01';
      cVar4 = *(char *)(param_1 + 0x26);
    }
    else {
      cVar4 = *(char *)(param_1 + 0x26);
    }
    *(undefined4 *)(param_1 + 0x10) = 0x43160000;
    *(char *)(param_1 + 0x26) = cVar4 + '\x01';
    break;
  case 0xd:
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
        uVar5 = *(undefined4 *)(param_1 + 0xc4);
      }
      else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar6 + 8)) {
        (**(code **)(*(int *)(iVar6 + 0xb0) + 0xc))
                  (iVar6 + *(short *)(*(int *)(iVar6 + 0xb0) + 8),3);
        *(undefined4 *)(param_1 + 0x78) = 0;
        uVar5 = *(undefined4 *)(param_1 + 0xc4);
      }
      else {
        uVar5 = *(undefined4 *)(param_1 + 0xc4);
      }
      iVar6 = FUN_08963d88(uVar5,5);
      local_20 = *(undefined4 *)(iVar6 + 0x30);
      local_1c = *(float *)(iVar6 + 0x34) + 10.0;
      local_18 = *(undefined4 *)(iVar6 + 0x38);
      FUN_0894d068(0x92,&local_20,*(undefined2 *)(param_1 + 0x66));
      FUN_08921b40(&DAT_08a32360,0x1e,0xffffffff,0,0,0xfffd);
      iVar6 = *(int *)(param_1 + 0x88);
      if (iVar6 == 0) {
        iVar6 = *(int *)(param_1 + 0x80);
      }
      else if (*(int *)(param_1 + 0x8c) == *(int *)(iVar6 + 8)) {
        *(char *)(iVar6 + 0x26) = *(char *)(iVar6 + 0x26) + '\x01';
        iVar6 = *(int *)(param_1 + 0x80);
      }
      else {
        iVar6 = *(int *)(param_1 + 0x80);
      }
      if (iVar6 == 0) {
        cVar4 = *(char *)(param_1 + 0x26);
      }
      else if (*(int *)(param_1 + 0x84) == *(int *)(iVar6 + 8)) {
        *(char *)(iVar6 + 0x26) = *(char *)(iVar6 + 0x26) + '\x01';
        cVar4 = *(char *)(param_1 + 0x26);
      }
      else {
        cVar4 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar4 + '\x01';
    }
    break;
  case 0xe:
    iVar6 = FUN_08921ad8(&DAT_08a32360);
    if (iVar6 == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0x42700000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xf:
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
      *(undefined1 *)(param_1 + 0x6c) = 0;
      *(char *)(*(int *)(param_1 + 0xa8) + 0x26) =
           *(char *)(*(int *)(param_1 + 0xa8) + 0x26) + '\x01';
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  FUN_08807100(param_1);
  return;
}


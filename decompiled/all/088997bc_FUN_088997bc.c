// FUN_088997bc @ 088997bc (size 4624)

void FUN_088997bc(int param_1)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  
  cVar1 = (char)((int)((uint)*(byte *)(param_1 + 0x26) * 4) >> 2);
  switch(*(byte *)(param_1 + 0x26)) {
  case 0:
    if (DAT_08a2784c == '\x05') {
      if ((DAT_08a27858 & 4) == 0) {
        *(undefined1 *)(param_1 + 0x26) = 10;
      }
      else {
        uVar4 = FUN_08922efc(&DAT_08a27878);
        if ((uVar4 & 1) == 0) {
          *(undefined1 *)(param_1 + 0x26) = 0x1e;
        }
        else {
          *(undefined1 *)(param_1 + 0x26) = 0x14;
        }
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x26) = 0x1e;
    }
    break;
  case 10:
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(float *)(param_1 + 0x8c) = *(float *)(param_1 + 0x30);
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + 100.0;
    *(undefined4 *)(param_1 + 0x48) = 0xc02aaaab;
    *(char *)(param_1 + 0x26) = cVar1 + '\x01';
    break;
  case 0xb:
    if ((DAT_08a27858 & 2) != 0) {
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x3f800000;
      DAT_08a27918 = 0x42700000;
      *(undefined4 *)(param_1 + 0x10) = 0x42700000;
      *(undefined4 *)(param_1 + 0x18) = 0x41400000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xc:
    fVar8 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      bVar2 = (int)fVar8 == 0;
    }
    else {
      bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      local_50 = *(undefined4 *)(param_1 + 0x2c);
      local_48 = *(undefined4 *)(param_1 + 0x34);
      local_4c = *(float *)(param_1 + 0x30) - 10.0;
      FUN_0894dd34(0x3c,&local_50,*(undefined2 *)(param_1 + 0x66));
      iVar6 = *(int *)(param_1 + 0xa0);
      if ((iVar6 != 0) && (*(int *)(param_1 + 0xa4) == *(int *)(iVar6 + 8))) {
        *(undefined1 *)(iVar6 + 0x6c) = 1;
      }
      FUN_0889c3bc(param_1);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    fVar8 = *(float *)(param_1 + 0x18) + DAT_089ef680;
    *(float *)(param_1 + 0x18) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      uVar4 = (uint)fVar8;
    }
    else {
      uVar4 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
    }
    if (0xc < uVar4) {
      FUN_08804544(param_1,0x1006d);
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    break;
  case 0xd:
    FUN_08804020(param_1);
    if (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0x8c)) {
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
      FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
      FUN_088981a0(param_1,1);
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x40000000;
      DAT_08a27918 = 0x41f00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    FUN_0889c3bc(param_1);
    break;
  case 0xe:
    iVar6 = *(int *)(param_1 + 0xa0);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    if ((iVar6 != 0) && (*(int *)(param_1 + 0xa4) == *(int *)(iVar6 + 8))) {
      *(undefined1 *)(iVar6 + 0x6c) = 0;
    }
    FUN_088072d4(param_1);
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
    FUN_08951e9c(param_1,0xca,uVar3,0);
    FUN_0880701c(param_1,0x1c,1,0x10);
    FUN_0889c3bc(param_1);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 0xf:
    uVar4 = FUN_088078bc(param_1);
    if ((uVar4 & 0x10) != 0) {
      FUN_088981a0(param_1,0);
      FUN_08804544(param_1,0x30047);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_08815214(&DAT_08a32238,0);
      *(undefined1 *)(param_1 + 0x26) = 100;
    }
    FUN_0889c3bc(param_1);
    break;
  case 0x14:
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x2c) = 0x4601ec00;
    *(undefined4 *)(param_1 + 0x30) = 0xc469c000;
    *(undefined4 *)(param_1 + 0x44) = 0x40800000;
    *(undefined4 *)(param_1 + 0x50) = 0xbd4ccccd;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xbd19999a;
    *(char *)(param_1 + 0x26) = cVar1 + '\x01';
    break;
  case 0x15:
    if ((DAT_08a27858 & 2) != 0) {
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x3f800000;
      DAT_08a27918 = 0x42700000;
      *(undefined4 *)(param_1 + 0x10) = 0x42700000;
      *(undefined4 *)(param_1 + 0x18) = 0x41400000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x16:
    fVar8 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      bVar2 = (int)fVar8 == 0;
    }
    else {
      bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      DAT_08a27914 = 0;
      DAT_08a27910 = 0x40000000;
      DAT_08a27918 = 0x41f00000;
      iVar6 = FUN_08805638(0x360);
      if (iVar6 == 0) {
        iVar6 = *(int *)(param_1 + 0xa0);
      }
      else {
        FUN_0880cd58(iVar6);
        *(undefined **)(iVar6 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar6 + 800) = 0;
        *(undefined4 *)(iVar6 + 0x324) = 0;
        *(undefined4 *)(iVar6 + 0x328) = 0;
        *(undefined4 *)(iVar6 + 0x32c) = 0;
        *(undefined4 *)(iVar6 + 0x330) = 0;
        *(undefined1 *)(iVar6 + 0x358) = 0;
        *(undefined1 *)(iVar6 + 0x359) = 0;
        uVar4 = 0;
        iVar7 = iVar6;
        do {
          *(undefined4 *)(iVar7 + 0x334) = 0;
          uVar4 = uVar4 + 1;
          iVar7 = iVar7 + 4;
        } while (uVar4 < 8);
        *(undefined **)(iVar6 + 0xb0) = &DAT_089ccf50;
        iVar6 = *(int *)(param_1 + 0xa0);
      }
      if ((iVar6 != 0) && (*(int *)(param_1 + 0xa4) == *(int *)(iVar6 + 8))) {
        *(undefined1 *)(iVar6 + 0x6c) = 1;
      }
      FUN_0889c3bc(param_1);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    fVar8 = *(float *)(param_1 + 0x18) + DAT_089ef680;
    *(float *)(param_1 + 0x18) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      uVar4 = (uint)fVar8;
    }
    else {
      uVar4 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
    }
    if (0xc < uVar4) {
      FUN_08804544(param_1,0x1006d);
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    break;
  case 0x17:
    FUN_08804094(param_1);
    FUN_088040d8(param_1);
    if (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0x8c)) {
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
      FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
      *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) * 0.5;
      FUN_088981a0(param_1,1);
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x40000000;
      DAT_08a27918 = 0x41f00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    FUN_0889c3bc(param_1);
    break;
  case 0x18:
    FUN_08804000(param_1);
    iVar6 = *(int *)(param_1 + 0xa0);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    if ((iVar6 != 0) && (*(int *)(param_1 + 0xa4) == *(int *)(iVar6 + 8))) {
      *(undefined1 *)(iVar6 + 0x6c) = 0;
    }
    FUN_088072d4(param_1);
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
    FUN_08951e9c(param_1,0xca,uVar3,0);
    FUN_0880701c(param_1,0x1c,1,0x10);
    FUN_0889c3bc(param_1);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 0x19:
    FUN_08804000(param_1);
    if (*(float *)(param_1 + 0x88) < *(float *)(param_1 + 0x2c)) {
      *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x88);
    }
    uVar4 = FUN_088078bc(param_1);
    if ((uVar4 & 0x10) != 0) {
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x3f800000;
      DAT_08a27918 = 0x41800000;
      FUN_088981a0(param_1,0);
      FUN_08804544(param_1,0x30047);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 100;
    }
    break;
  case 0x1e:
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x74) = 0;
    FUN_088987fc(param_1);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(float *)(param_1 + 0x8c) = *(float *)(param_1 + 0x30);
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + 100.0;
    *(undefined4 *)(param_1 + 0x48) = 0xc02aaaab;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 0x1f:
    if ((DAT_08a27858 & 2) != 0) {
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x3f800000;
      DAT_08a27918 = 0x42700000;
      *(undefined4 *)(param_1 + 0x10) = 0x42700000;
      *(undefined4 *)(param_1 + 0x18) = 0x41400000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x20:
    fVar8 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      bVar2 = (int)fVar8 == 0;
    }
    else {
      bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      local_44 = *(undefined4 *)(param_1 + 0x2c);
      local_3c = *(undefined4 *)(param_1 + 0x34);
      local_40 = *(float *)(param_1 + 0x30) - 10.0;
      FUN_0894dd34(0x3c,&local_44,*(undefined2 *)(param_1 + 0x66));
      iVar6 = *(int *)(param_1 + 0xa0);
      if ((iVar6 != 0) && (*(int *)(param_1 + 0xa4) == *(int *)(iVar6 + 8))) {
        *(undefined1 *)(iVar6 + 0x6c) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0xa0) + 0x74) = 1;
      }
      FUN_0889c3bc(param_1);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    fVar8 = *(float *)(param_1 + 0x18) + DAT_089ef680;
    *(float *)(param_1 + 0x18) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      uVar4 = (uint)fVar8;
    }
    else {
      uVar4 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
    }
    if (0xc < uVar4) {
      FUN_08804544(param_1,0x1006d);
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    break;
  case 0x21:
    FUN_08804020(param_1);
    if (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0x8c)) {
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
      FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
      FUN_088981a0(param_1,1);
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x40000000;
      DAT_08a27918 = 0x41f00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    FUN_0889c3bc(param_1);
    break;
  case 0x22:
    iVar6 = *(int *)(param_1 + 0xa0);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    if ((iVar6 != 0) && (*(int *)(param_1 + 0xa4) == *(int *)(iVar6 + 8))) {
      *(undefined1 *)(iVar6 + 0x6c) = 0;
    }
    FUN_088072d4(param_1);
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
    FUN_08951e9c(param_1,0xca,uVar3,0);
    FUN_0880701c(param_1,0x1c,1,0x10);
    FUN_0889c3bc(param_1);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 0x23:
    uVar4 = FUN_088078bc(param_1);
    if ((uVar4 & 0x10) != 0) {
      FUN_088981a0(param_1,0);
      FUN_08804544(param_1,0x30047);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0,0,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0x41800000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    FUN_0889c3bc(param_1);
    break;
  case 0x24:
    fVar8 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      bVar2 = (int)fVar8 == 0;
    }
    else {
      bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined2 *)(param_1 + 0xde) = 0xc0;
      FUN_0880701c(param_1,10,1,0x10);
      *(undefined4 *)(param_1 + 0x18) = 0x41400000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x25:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined2 *)(param_1 + 0xde) = 0xe0;
      FUN_0880701c(param_1,0xd,1,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0x428c0000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x26:
    fVar8 = *(float *)(param_1 + 0x10);
    if (fVar8 < 2.1474836e+09) {
      iVar6 = (int)fVar8;
    }
    else {
      iVar6 = (int)(fVar8 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar6 == 0) {
      cVar1 = *(char *)(param_1 + 0xdb);
    }
    else {
      fVar8 = fVar8 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar8;
      if (fVar8 < 2.1474836e+09) {
        bVar2 = (int)fVar8 == 0;
      }
      else {
        bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        FUN_08804544(param_1,0x30055);
      }
      cVar1 = *(char *)(param_1 + 0xdb);
    }
    if (cVar1 != '\0') {
      *(undefined2 *)(param_1 + 0xde) = 0x100;
      FUN_0880701c(param_1,0xf,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    fVar8 = *(float *)(param_1 + 0x18) + DAT_089ef680;
    *(float *)(param_1 + 0x18) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      uVar4 = (uint)fVar8;
    }
    else {
      uVar4 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
    }
    if (0xc < uVar4) {
      FUN_08804544(param_1,0x3004c);
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    break;
  case 0x27:
    uVar4 = FUN_088078bc(param_1);
    if ((uVar4 & 0x10) != 0) {
      *(undefined2 *)(param_1 + 0xde) = 0;
      local_38 = *(undefined4 *)(param_1 + 0x2c);
      local_30 = *(undefined4 *)(param_1 + 0x34);
      local_34 = *(float *)(param_1 + 0x30) + 15.0;
      FUN_0894d068(0xca,&local_38,*(undefined2 *)(param_1 + 0x66));
      iVar6 = 0;
      do {
        iVar5 = FUN_08805638(0x360);
        iVar7 = 0;
        if (iVar5 != 0) {
          FUN_0880cd58(iVar5);
          *(undefined **)(iVar5 + 0xb0) = &DAT_089cb1a8;
          *(undefined4 *)(iVar5 + 800) = 0;
          *(undefined4 *)(iVar5 + 0x324) = 0;
          *(undefined4 *)(iVar5 + 0x328) = 0;
          *(undefined4 *)(iVar5 + 0x32c) = 0;
          *(undefined4 *)(iVar5 + 0x330) = 0;
          *(undefined1 *)(iVar5 + 0x358) = 0;
          *(undefined1 *)(iVar5 + 0x359) = 0;
          uVar4 = 0;
          iVar7 = iVar5;
          do {
            *(undefined4 *)(iVar7 + 0x334) = 0;
            uVar4 = uVar4 + 1;
            iVar7 = iVar7 + 4;
          } while (uVar4 < 8);
          *(undefined **)(iVar5 + 0xb0) = &DAT_089ccf78;
          iVar7 = iVar5;
        }
        if (iVar7 != 0) {
          *(char *)(iVar7 + 0x6b) = (char)iVar6;
          *(undefined1 *)(iVar7 + 0x6d) = 1;
          *(int *)(iVar7 + 0xa8) = param_1;
          *(undefined4 *)(iVar7 + 0xac) = *(undefined4 *)(param_1 + 8);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 9);
      *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    fVar8 = *(float *)(param_1 + 0x18) + DAT_089ef680;
    *(float *)(param_1 + 0x18) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      uVar4 = (uint)fVar8;
    }
    else {
      uVar4 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
    }
    if (0xc < uVar4) {
      FUN_08804544(param_1,0x3004c);
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    break;
  case 0x28:
    fVar8 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      bVar2 = (int)fVar8 == 0;
    }
    else {
      bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined1 *)(param_1 + 0x74) = 1;
      FUN_08898790(param_1);
      iVar6 = *(int *)(param_1 + 0xa0);
      if ((iVar6 != 0) && (*(int *)(param_1 + 0xa4) == *(int *)(iVar6 + 8))) {
        *(undefined1 *)(iVar6 + 0x74) = 1;
      }
      *(undefined2 *)(param_1 + 0xde) = 0x100;
      FUN_08804544(param_1,0x30059);
      FUN_08804544(param_1,0x30056);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x29:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 100;
    }
    break;
  case 100:
    *(undefined1 *)(param_1 + 0x6c) = 1;
    FUN_0880701c(param_1,0x2c,1,0x10);
    FUN_08804544(param_1,0x3004e);
    *(undefined2 *)(param_1 + 0x314) = 0;
    FUN_0881e8ac(&DAT_08a323e0,param_1);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 0x65:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined2 *)(param_1 + 0x314) = 0x20;
      FUN_0881e8ac(&DAT_08a323e0,param_1);
      FUN_0880701c(param_1,0x2d,0,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x66:
    if (DAT_08a3240a == DAT_08a32408) {
      FUN_0880701c(param_1,0x2e,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x67:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0,0,0x10);
      FUN_0883fe98(DAT_08a27a00);
      *(undefined1 *)(param_1 + 0x31d) = 1;
      if (DAT_08a27852 == '\0') {
        *(undefined2 *)(param_1 + 0x316) = 4;
      }
      else {
        *(undefined2 *)(param_1 + 0x316) = 6;
      }
      *(undefined1 *)(param_1 + 0x31c) = 0;
      *(undefined1 *)(param_1 + 0x71) = 0;
      FUN_08916a9c(&DAT_089f22e0,1,0x10,1);
      *(undefined1 *)(param_1 + 0x25) = 3;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  return;
}


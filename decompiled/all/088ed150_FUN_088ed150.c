// FUN_088ed150 @ 088ed150 (size 1728)

void FUN_088ed150(int param_1)

{
  short sVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  float fVar8;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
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
    if (iVar5 == 0) {
      cVar6 = *(char *)(param_1 + 0x73);
      goto LAB_088ed75c;
    }
    FUN_088eabf4(param_1);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 2:
    FUN_0880701c(param_1,0x34,1,0x10);
    sVar1 = *(short *)(param_1 + 0x66);
    if (*(char *)(param_1 + 0x25) == '\x02') {
      fVar8 = 80.0;
      if (sVar1 == -0x4000) {
        fVar8 = -80.0;
      }
    }
    else {
      fVar8 = 120.0;
      if (sVar1 == -0x4000) {
        fVar8 = -120.0;
      }
    }
    *(undefined4 *)(param_1 + 0x54) = 0xbde38e39;
    *(float *)(param_1 + 0x44) =
         ((*(float *)(param_1 + 0x2c) + fVar8) - *(float *)(param_1 + 0x2c)) / 60.0;
    *(undefined4 *)(param_1 + 0x48) = 0x4058e38e;
    FUN_0894dd34(0xa4,param_1 + 0x2c,sVar1);
    iVar5 = *(int *)(param_1 + 0xa8);
    if ((iVar5 != 0) && (*(int *)(param_1 + 0xac) == *(int *)(iVar5 + 8))) {
      *(undefined1 *)(iVar5 + 0x6c) = 1;
    }
    FUN_08804544(param_1,0x300f3);
    uVar7 = FUN_08922efc(&DAT_08a27878);
    if ((uVar7 & 1) == 0) {
      FUN_08804544(param_1,0x300ea);
      cVar6 = *(char *)(param_1 + 0x26);
    }
    else {
      FUN_08804544(param_1,0x300e9);
      cVar6 = *(char *)(param_1 + 0x26);
    }
    *(undefined1 *)(param_1 + 0x73) = 0;
    *(char *)(param_1 + 0x26) = cVar6 + '\x01';
    break;
  case 3:
    if (*(float *)(param_1 + 0x48) < 0.0) {
      FUN_0880701c(param_1,0x35,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
    FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
    cVar6 = *(char *)(param_1 + 0x73);
    goto LAB_088ed75c;
  case 4:
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
    FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
    if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
      cVar6 = *(char *)(param_1 + 0x73);
      goto LAB_088ed75c;
    }
    iVar5 = *(int *)(param_1 + 0xa8);
    if ((iVar5 != 0) && (*(int *)(param_1 + 0xac) == *(int *)(iVar5 + 8))) {
      *(undefined1 *)(iVar5 + 0x6c) = 0;
    }
    FUN_0894dd34(0xa4,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    FUN_08804544(param_1,0x300f4);
    FUN_0880701c(param_1,0x36,1,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 5:
    if (*(char *)(param_1 + 0xdb) == '\0') {
      cVar6 = *(char *)(param_1 + 0x73);
      goto LAB_088ed75c;
    }
    FUN_088eabf4(param_1);
    fVar8 = *(float *)(param_1 + 0x2c) - DAT_08a27880;
    if (fVar8 < 0.0) {
      fVar8 = DAT_08a27880 - *(float *)(param_1 + 0x2c);
    }
    if (100.0 < fVar8) {
      uVar3 = FUN_088058ac(param_1);
      *(undefined2 *)(param_1 + 0x66) = uVar3;
      *(undefined2 *)(param_1 + 0x62) = uVar3;
      *(undefined1 *)(param_1 + 0x25) = 5;
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 8;
    }
    *(undefined1 *)(param_1 + 0x26) = 0;
    break;
  case 6:
  case 7:
  case 8:
  case 9:
    break;
  case 10:
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0xe,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0xf,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0x10,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0x11,0x8000000);
    FUN_0880701c(param_1,0x3c,1,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 0xb:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      iVar4 = FUN_08805638(0x360);
      iVar5 = 0;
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
        uVar7 = 0;
        iVar5 = iVar4;
        do {
          *(undefined4 *)(iVar5 + 0x334) = 0;
          uVar7 = uVar7 + 1;
          iVar5 = iVar5 + 4;
        } while (uVar7 < 8);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cdfe0;
        iVar5 = iVar4;
      }
      if (iVar5 != 0) {
        iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x16);
        local_20 = *(undefined4 *)(iVar4 + 0x30);
        local_1c = *(undefined4 *)(iVar4 + 0x34);
        *(int *)(iVar5 + 0xa8) = param_1;
        *(undefined4 *)(iVar5 + 0xac) = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(iVar5 + 0x2c) = local_20;
        *(undefined4 *)(iVar5 + 0x30) = local_1c;
        *(undefined4 *)(iVar5 + 0x34) = 0;
        local_18 = *(undefined4 *)(iVar4 + 0x38);
        iVar5 = FUN_0894d068(0x9d,&local_20,*(undefined2 *)(param_1 + 0x66));
        if (iVar5 != 0) {
          *(undefined4 *)(*(int *)(iVar5 + 0xcc) + 0x1c) = 0x43870000;
        }
      }
      FUN_0880701c(param_1,0x3d,1,0x10);
      FUN_08804544(param_1,0x300f8);
      uVar7 = FUN_08922efc(&DAT_08a27878);
      if ((uVar7 & 1) == 0) {
        FUN_08804544(param_1,0x300ec);
        cVar6 = *(char *)(param_1 + 0x26);
      }
      else {
        FUN_08804544(param_1,0x300eb);
        cVar6 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar6 + '\x01';
    }
    break;
  case 0xc:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x3e,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xd:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0xe,0x8000000);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0xf,0x8000000);
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0x10,0x8000000);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0x11,0x8000000);
      FUN_0880701c(param_1,0x35,1,0x10);
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined1 *)(param_1 + 0x26) = 4;
    }
    break;
  default:
    cVar6 = *(char *)(param_1 + 0x73);
    goto LAB_088ed75c;
  }
  cVar6 = *(char *)(param_1 + 0x73);
LAB_088ed75c:
  if (((cVar6 == '\0') && (DAT_08a27884 - 10.0 < *(float *)(param_1 + 0x30))) &&
     (iVar5 = FUN_088043bc(0x42700000,param_1,DAT_08a27a00), iVar5 != 0)) {
    *(undefined1 *)(param_1 + 0x73) = 1;
    bVar2 = FUN_08922efc(&DAT_08a27878);
    if ((bVar2 & 0xf) <
        (byte)(&DAT_089b4ba0)[(uint)DAT_08a27852 * 2 + (*(ushort *)(param_1 + 0x314) < 0x11 ^ 1)]) {
      *(undefined1 *)(param_1 + 0x26) = 10;
    }
  }
  return;
}


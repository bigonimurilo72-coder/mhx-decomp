// FUN_088f0530 @ 088f0530 (size 1976)

void FUN_088f0530(int param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (0xc < bVar1) goto LAB_088f0cc8;
  switch(bVar1) {
  case 0:
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    *(undefined2 *)(param_1 + 0x62) = 0xc000;
    *(undefined4 *)(param_1 + 0x2c) = 0x454da000;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0x439b0000;
    FUN_0880701c(param_1,1,0,0x10);
    iVar6 = *(int *)(param_1 + 0xc4);
    iVar5 = 0;
    if (*(short *)(iVar6 + 0x68) != 0) {
      iVar7 = 0;
      do {
        if (iVar5 == 7) {
          iVar6 = *(int *)(param_1 + 0xc4);
        }
        else if (iVar5 == 8) {
          iVar6 = *(int *)(param_1 + 0xc4);
        }
        else {
          *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xb4) + iVar7 + 0x30) + 2) = 2;
          iVar6 = *(int *)(param_1 + 0xc4);
        }
        iVar5 = iVar5 + 1;
        iVar7 = iVar7 + 0x50;
      } while (iVar5 < (int)(uint)*(ushort *)(iVar6 + 0x68));
    }
    FUN_08960350(iVar6,*(undefined4 *)(param_1 + 0xc0));
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  case 1:
    break;
  case 2:
    *(undefined1 *)(param_1 + 0xe4) = 0;
    FUN_0880701c(param_1,2,1,0x10);
    FUN_08916a9c(&DAT_089f22e0,1,0x10,4);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 3:
    *(char *)(param_1 + 0x26) = (char)((int)((uint)bVar1 * 4) >> 2) + '\x01';
    cVar4 = *(char *)(param_1 + 0xdb);
    goto LAB_088f068c;
  case 4:
    cVar4 = *(char *)(param_1 + 0xdb);
LAB_088f068c:
    if (cVar4 != '\0') {
      *(undefined1 *)(param_1 + 0xe4) = 10;
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0xe,0x8000000);
      FUN_0880701c(param_1,3,1,0x10);
      FUN_08804544(param_1,0x20005);
      *(undefined4 *)(param_1 + 0x44) = 0xbf4ccccd;
      *(undefined4 *)(param_1 + 0x48) = 0x3fc00000;
      *(undefined4 *)(param_1 + 0x54) = 0xbdcccccd;
      *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 5:
    fVar8 = *(float *)(param_1 + 0x10);
    if (fVar8 < 2.1474836e+09) {
      iVar5 = (int)fVar8;
    }
    else {
      iVar5 = (int)(fVar8 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar5 != 0) {
      *(float *)(param_1 + 0x10) = fVar8 - DAT_089ef680;
    }
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
    fVar8 = *(float *)(param_1 + 0x10);
    if (fVar8 < 2.1474836e+09) {
      bVar2 = (int)fVar8 == 0;
    }
    else {
      bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      iVar5 = *(int *)(param_1 + 0xa0);
      if (iVar5 == 0) {
        cVar4 = *(char *)(param_1 + 0x26);
      }
      else if (*(int *)(param_1 + 0xa4) == *(int *)(iVar5 + 8)) {
        FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,*(undefined4 *)(iVar5 + 0xc4),9);
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
        FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),7,0x8000000);
        FUN_0880701c(param_1,4,1,0x10);
        local_30 = 0x3f666666;
        local_2c = 0x3f666666;
        local_28 = 0x3f666666;
        FUN_08963ef0(*(undefined4 *)(param_1 + 0xc4),&local_30);
        *(char *)(*(int *)(param_1 + 0xa0) + 0x26) =
             *(char *)(*(int *)(param_1 + 0xa0) + 0x26) + '\x01';
        cVar4 = *(char *)(param_1 + 0x26);
      }
      else {
        cVar4 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar4 + '\x01';
    }
    break;
  case 6:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,5,1,0x10);
      FUN_08815214(&DAT_08a32238,4);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 7:
    uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),5);
    iVar5 = FUN_08951e9c(param_1,0x105,uVar3,0);
    *(int *)(param_1 + 0x78) = iVar5;
    if (iVar5 != 0) {
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar5 + 8);
    }
    iVar5 = FUN_08951e9c(param_1,0x106,uVar3,0);
    *(int *)(param_1 + 0x88) = iVar5;
    if (iVar5 != 0) {
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar5 + 8);
    }
    FUN_08804544(param_1,0x2000f);
    *(undefined4 *)(param_1 + 0x10) = 0x42f00000;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 8:
    fVar8 = *(float *)(param_1 + 0x10);
    if (fVar8 < 2.1474836e+09) {
      iVar5 = (int)fVar8;
    }
    else {
      iVar5 = (int)(fVar8 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar5 != 0) {
      fVar8 = fVar8 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar8;
    }
    if (fVar8 < 2.1474836e+09) {
      bVar2 = (int)fVar8 == 0;
    }
    else {
      bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      FUN_08815214(&DAT_08a32238,5);
      *(undefined4 *)(param_1 + 0x10) = 0x41000000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 9:
    fVar8 = *(float *)(param_1 + 0x10);
    if (fVar8 < 2.1474836e+09) {
      iVar5 = (int)fVar8;
    }
    else {
      iVar5 = (int)(fVar8 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar5 != 0) {
      fVar8 = fVar8 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar8;
    }
    if (fVar8 < 2.1474836e+09) {
      bVar2 = (int)fVar8 == 0;
    }
    else {
      bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
    }
    if (!bVar2) break;
    iVar5 = *(int *)(param_1 + 0x78);
    if (iVar5 == 0) {
      iVar5 = *(int *)(param_1 + 0x88);
    }
    else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar5 + 8)) {
      (**(code **)(*(int *)(iVar5 + 0xb0) + 0xc))(iVar5 + *(short *)(*(int *)(iVar5 + 0xb0) + 8),3);
      iVar5 = *(int *)(param_1 + 0x88);
    }
    else {
      iVar5 = *(int *)(param_1 + 0x88);
    }
    iVar6 = iVar5 + 0x2c;
    if ((iVar5 != 0) && (iVar6 = iVar5 + 0x2c, *(int *)(param_1 + 0x8c) == *(int *)(iVar5 + 8))) {
      (**(code **)(*(int *)(iVar5 + 0xb0) + 0xc))(iVar5 + *(short *)(*(int *)(iVar5 + 0xb0) + 8),3);
      iVar6 = *(int *)(param_1 + 0x88) + 0x2c;
    }
    iVar5 = FUN_0894d068(0x104,iVar6,0x4000);
    if (iVar5 != 0) {
      *(undefined4 *)(*(int *)(iVar5 + 0xcc) + 0x1c) = 0x43610001;
    }
    FUN_08804544(param_1,0x20010);
    FUN_08804544(param_1,0x2000e);
    iVar5 = *(int *)(param_1 + 0xa0);
    if (iVar5 == 0) {
      cVar4 = *(char *)(param_1 + 0x26);
    }
    else if (*(int *)(param_1 + 0xa4) == *(int *)(iVar5 + 8)) {
      *(char *)(iVar5 + 0x26) = *(char *)(iVar5 + 0x26) + '\x01';
      cVar4 = *(char *)(param_1 + 0x26);
    }
    else {
      cVar4 = *(char *)(param_1 + 0x26);
    }
    *(char *)(param_1 + 0x26) = cVar4 + '\x01';
  case 10:
    break;
  case 0xb:
    if ((*(int *)(param_1 + 0xa0) != 0) &&
       (*(int *)(param_1 + 0xa4) == *(int *)(*(int *)(param_1 + 0xa0) + 8))) {
      FUN_0880786c(param_1,0);
      local_24 = 0x3f800000;
      local_20 = 0x3f800000;
      local_1c = 0x3f800000;
      FUN_08963ef0(*(undefined4 *)(param_1 + 0xc4),&local_24);
    }
    *(undefined1 *)(param_1 + 0xe4) = 10;
    FUN_0880701c(param_1,0,1,0x10);
    *(undefined4 *)(param_1 + 0x44) = 0x3f4ccccd;
    *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x54) = 0xbca3d70a;
    *(undefined4 *)(param_1 + 0x10) = 0x42700000;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 0xc:
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
    fVar8 = *(float *)(param_1 + 0x10);
    if (fVar8 < 2.1474836e+09) {
      iVar5 = (int)fVar8;
    }
    else {
      iVar5 = (int)(fVar8 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar5 != 0) {
      fVar8 = fVar8 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar8;
    }
    if (fVar8 < 2.1474836e+09) {
      bVar2 = (int)fVar8 == 0;
    }
    else {
      bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
LAB_088f0cc8:
  FUN_08807100(param_1);
  return;
}


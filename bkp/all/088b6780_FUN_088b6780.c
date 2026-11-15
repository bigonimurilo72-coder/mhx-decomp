// FUN_088b6780 @ 088b6780 (size 2076)

void FUN_088b6780(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  uVar2 = FUN_088078bc();
  cVar4 = (char)((int)((uint)*(byte *)(param_1 + 0x26) * 4) >> 2);
  switch(*(byte *)(param_1 + 0x26)) {
  case 0:
    iVar6 = FUN_08805638(0x360);
    iVar5 = 0;
    if (iVar6 != 0) {
      FUN_0880cd58(iVar6);
      *(undefined **)(iVar6 + 0xb0) = &DAT_089cb1a8;
      *(undefined4 *)(iVar6 + 800) = 0;
      *(undefined4 *)(iVar6 + 0x324) = 0;
      *(undefined4 *)(iVar6 + 0x328) = 0;
      *(undefined4 *)(iVar6 + 0x32c) = 0;
      *(undefined4 *)(iVar6 + 0x330) = 0;
      *(undefined1 *)(iVar6 + 0x358) = 0;
      *(undefined1 *)(iVar6 + 0x359) = 0;
      uVar2 = 0;
      iVar5 = iVar6;
      do {
        *(undefined4 *)(iVar5 + 0x334) = 0;
        uVar2 = uVar2 + 1;
        iVar5 = iVar5 + 4;
      } while (uVar2 < 8);
      *(undefined **)(iVar6 + 0xb0) = &DAT_089cd430;
      iVar5 = iVar6;
    }
    *(int *)(param_1 + 0x84) = iVar5;
    if (*(char *)(param_1 + 0xac) == '\0') {
      iVar5 = *(int *)(param_1 + 0x70);
      if (iVar5 == 0) {
        *(undefined1 *)(param_1 + 0xe4) = 0x14;
      }
      else if (*(int *)(iVar5 + 0x74) == *(int *)(param_1 + 8)) {
        *(undefined1 *)(iVar5 + 0x25) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x26) = 0;
        if (*(int *)(param_1 + 0x84) == 0) {
          uVar3 = *(undefined1 *)(param_1 + 0xac);
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(param_1 + 0x70);
          *(int *)(*(int *)(param_1 + 0x84) + 0x84) = iVar5;
          *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x98) = *(undefined4 *)(iVar5 + 8);
          *(int *)(*(int *)(param_1 + 0x84) + 0x70) = param_1;
          *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x74) = *(undefined4 *)(param_1 + 8);
          iVar5 = *(int *)(param_1 + 0x84);
          *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(*(int *)(param_1 + 0x84) + 8);
          uVar3 = *(undefined1 *)(param_1 + 0xac);
        }
        *(undefined1 *)(iVar5 + 0xac) = uVar3;
        *(undefined1 *)(param_1 + 0xe4) = 0x14;
      }
      else {
        *(undefined1 *)(param_1 + 0xe4) = 0x14;
      }
      FUN_0880701c(param_1,10,1,0);
      *(undefined1 *)(param_1 + 0xe4) = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x74);
      if (iVar5 == 0) {
        *(undefined1 *)(param_1 + 0xe4) = 0x14;
      }
      else if (*(int *)(iVar5 + 0x74) == *(int *)(param_1 + 8)) {
        *(undefined1 *)(iVar5 + 0x25) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x26) = 0;
        if (*(int *)(param_1 + 0x84) == 0) {
          uVar3 = *(undefined1 *)(param_1 + 0xac);
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(param_1 + 0x74);
          *(int *)(*(int *)(param_1 + 0x84) + 0x84) = iVar5;
          *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x98) = *(undefined4 *)(iVar5 + 8);
          *(int *)(*(int *)(param_1 + 0x84) + 0x70) = param_1;
          *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x74) = *(undefined4 *)(param_1 + 8);
          iVar5 = *(int *)(param_1 + 0x84);
          *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(*(int *)(param_1 + 0x84) + 8);
          uVar3 = *(undefined1 *)(param_1 + 0xac);
        }
        *(undefined1 *)(iVar5 + 0xac) = uVar3;
        *(undefined1 *)(param_1 + 0xe4) = 0x14;
      }
      else {
        *(undefined1 *)(param_1 + 0xe4) = 0x14;
      }
      FUN_0880701c(param_1,0xd,1,0);
      *(undefined1 *)(param_1 + 0xe4) = 0;
    }
    FUN_08804544(param_1,0x3006a);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    FUN_08807100(param_1);
    break;
  case 1:
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
    if ((uVar2 & 1) != 0) {
      FUN_08804544(param_1,0x1003b);
      if (*(char *)(param_1 + 0xac) == '\0') {
        iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xd);
        local_30 = *(undefined4 *)(iVar5 + 0x30);
        local_28 = *(undefined4 *)(iVar5 + 0x38);
        uVar1 = *(undefined2 *)(param_1 + 0x66);
      }
      else {
        iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x15);
        local_30 = *(undefined4 *)(iVar5 + 0x30);
        local_28 = *(undefined4 *)(iVar5 + 0x38);
        uVar1 = *(undefined2 *)(param_1 + 0x66);
      }
      local_2c = 0x44188000;
      FUN_0894dd34(0x51,&local_30,uVar1);
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x40000000;
      DAT_08a27918 = 0x41200000;
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0,1,0);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    FUN_08807100(param_1);
    break;
  case 2:
    fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar2 = (uint)fVar7;
    }
    else {
      uVar2 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (0x78 < uVar2) {
      FUN_08804544(param_1,0x300d7);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    FUN_08807100(param_1);
    break;
  case 3:
    fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar2 = (uint)fVar7;
    }
    else {
      uVar2 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (0x40 < uVar2) {
      iVar5 = FUN_08805638(0x360);
      if (iVar5 == 0) {
        cVar4 = *(char *)(param_1 + 0xac);
        iVar5 = 0;
      }
      else {
        FUN_0880cd58(iVar5);
        *(undefined **)(iVar5 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar5 + 800) = 0;
        *(undefined4 *)(iVar5 + 0x324) = 0;
        *(undefined4 *)(iVar5 + 0x328) = 0;
        *(undefined4 *)(iVar5 + 0x32c) = 0;
        *(undefined4 *)(iVar5 + 0x330) = 0;
        *(undefined1 *)(iVar5 + 0x358) = 0;
        *(undefined1 *)(iVar5 + 0x359) = 0;
        uVar2 = 0;
        iVar6 = iVar5;
        do {
          *(undefined4 *)(iVar6 + 0x334) = 0;
          uVar2 = uVar2 + 1;
          iVar6 = iVar6 + 4;
        } while (uVar2 < 8);
        *(undefined **)(iVar5 + 0xb0) = &DAT_089cd408;
        cVar4 = *(char *)(param_1 + 0xac);
      }
      *(int *)(param_1 + 0x94) = iVar5;
      if (cVar4 == '\0') {
        iVar5 = *(int *)(param_1 + 0x74);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x74) == *(int *)(param_1 + 8))) {
          *(undefined1 *)(iVar5 + 0x25) = 1;
          *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x26) = 0;
          if (*(int *)(param_1 + 0x94) != 0) {
            iVar5 = *(int *)(param_1 + 0x74);
            *(int *)(*(int *)(param_1 + 0x94) + 0x90) = iVar5;
            *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x94) = *(undefined4 *)(iVar5 + 8);
            *(int *)(*(int *)(param_1 + 0x94) + 0x70) = param_1;
            *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x74) = *(undefined4 *)(param_1 + 8);
            *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(*(int *)(param_1 + 0x94) + 8);
          }
        }
      }
      else {
        iVar5 = *(int *)(param_1 + 0x70);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x74) == *(int *)(param_1 + 8))) {
          *(undefined1 *)(iVar5 + 0x25) = 1;
          *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x26) = 0;
          if (*(int *)(param_1 + 0x94) != 0) {
            iVar5 = *(int *)(param_1 + 0x70);
            *(int *)(*(int *)(param_1 + 0x94) + 0x90) = iVar5;
            *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x94) = *(undefined4 *)(iVar5 + 8);
            *(int *)(*(int *)(param_1 + 0x94) + 0x70) = param_1;
            *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x74) = *(undefined4 *)(param_1 + 8);
            *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(*(int *)(param_1 + 0x94) + 8);
          }
        }
      }
      FUN_08804544(param_1,0x3006a);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 4:
    fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar2 = (uint)fVar7;
    }
    else {
      uVar2 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar2 < 0xbd) {
      return;
    }
    if (*(char *)(param_1 + 0xac) == '\0') {
      iVar5 = *(int *)(param_1 + 0x74);
      if (iVar5 == 0) {
        cVar4 = cVar4 + '\x01';
      }
      else {
        if (*(int *)(iVar5 + 0x74) == *(int *)(param_1 + 8)) {
          *(undefined1 *)(iVar5 + 0x25) = 2;
          *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x26) = 0;
          FUN_08804544(param_1,0x300d7);
          cVar4 = *(char *)(param_1 + 0x26);
          goto LAB_088b6e08;
        }
        cVar4 = cVar4 + '\x01';
      }
    }
    else {
      iVar5 = *(int *)(param_1 + 0x70);
      if (iVar5 == 0) {
        cVar4 = cVar4 + '\x01';
      }
      else if (*(int *)(iVar5 + 0x74) == *(int *)(param_1 + 8)) {
        *(undefined1 *)(iVar5 + 0x25) = 2;
        *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x26) = 0;
        FUN_08804544(param_1,0x300d7);
        cVar4 = *(char *)(param_1 + 0x26);
LAB_088b6e08:
        cVar4 = cVar4 + '\x01';
      }
      else {
        cVar4 = cVar4 + '\x01';
      }
    }
    *(char *)(param_1 + 0x26) = cVar4;
    break;
  case 5:
    fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar2 = (uint)fVar7;
    }
    else {
      uVar2 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (0x100 < uVar2) {
      if (*(char *)(param_1 + 0xac) == '\0') {
        iVar5 = *(int *)(param_1 + 0x70);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x74) == *(int *)(param_1 + 8))) {
          *(undefined1 *)(iVar5 + 0x25) = 2;
          *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x26) = 0;
          cVar4 = *(char *)(param_1 + 0x26);
        }
      }
      else {
        iVar5 = *(int *)(param_1 + 0x74);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x74) == *(int *)(param_1 + 8))) {
          *(undefined1 *)(iVar5 + 0x25) = 2;
          *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x26) = 0;
          cVar4 = *(char *)(param_1 + 0x26);
        }
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x26) = cVar4 + '\x01';
    }
    break;
  case 6:
    fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar2 = (uint)fVar7;
    }
    else {
      uVar2 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (0xd2 < uVar2) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
  }
  return;
}


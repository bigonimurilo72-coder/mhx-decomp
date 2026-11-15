// FUN_088d3dc0 @ 088d3dc0 (size 864)

void FUN_088d3dc0(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    *(undefined1 *)(param_1 + 0xe4) = 10;
    FUN_0880701c(param_1,9,1,0x10);
    iVar2 = FUN_08805638(0x360);
    iVar4 = 0;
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
      iVar4 = iVar2;
      do {
        *(undefined4 *)(iVar4 + 0x334) = 0;
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 + 4;
      } while (uVar3 < 8);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cda30;
      iVar4 = iVar2;
    }
    *(int *)(param_1 + 0x98) = iVar4;
    if (iVar4 != 0) {
      *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(iVar4 + 8);
      *(int *)(*(int *)(param_1 + 0x98) + 0xa8) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0x98) + 0xac) = *(undefined4 *)(param_1 + 8);
      *(undefined1 *)(*(int *)(param_1 + 0x98) + 0x70) = 0x10;
    }
    if (*(char *)(param_1 + 0x25) == '\x04') {
      *(undefined4 *)(param_1 + 0x10) = 0x41200000;
      uVar5 = 0x3f800000;
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        uVar5 = 0xbf800000;
      }
      *(undefined4 *)(param_1 + 0x44) = uVar5;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (bVar1 < 2) {
    fVar6 = *(float *)(param_1 + 0x10);
    if (fVar6 < 2.1474836e+09) {
      iVar4 = (int)fVar6;
    }
    else {
      iVar4 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar4 != 0) {
      *(float *)(param_1 + 0x10) = fVar6 - DAT_089ef680;
      FUN_08804000(param_1);
    }
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 1) != 0) {
      FUN_08804544(param_1,0x10087);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,10,1,0x10);
      iVar4 = *(int *)(param_1 + 0x98);
      if ((iVar4 != 0) && (*(int *)(param_1 + 0x9c) == *(int *)(iVar4 + 8))) {
        *(undefined1 *)(iVar4 + 0x24) = 2;
      }
      iVar2 = FUN_08805638(0x360);
      iVar4 = 0;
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
        iVar4 = iVar2;
        do {
          *(undefined4 *)(iVar4 + 0x334) = 0;
          uVar3 = uVar3 + 1;
          iVar4 = iVar4 + 4;
        } while (uVar3 < 8);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cda30;
        iVar4 = iVar2;
      }
      *(int *)(param_1 + 0x98) = iVar4;
      if (iVar4 != 0) {
        *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(iVar4 + 8);
        *(int *)(*(int *)(param_1 + 0x98) + 0xa8) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0x98) + 0xac) = *(undefined4 *)(param_1 + 8);
        *(undefined1 *)(*(int *)(param_1 + 0x98) + 0x70) = 0x16;
      }
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 1) != 0) {
      FUN_08804544(param_1,0x10087);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      iVar4 = *(int *)(param_1 + 0x98);
      if ((iVar4 != 0) && (*(int *)(param_1 + 0x9c) == *(int *)(iVar4 + 8))) {
        *(undefined1 *)(iVar4 + 0x24) = 2;
      }
      FUN_088d086c(param_1);
      if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
        *(undefined1 *)(param_1 + 0x25) = 0xb;
      }
      else {
        *(undefined1 *)(param_1 + 0x25) = 7;
      }
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  return;
}


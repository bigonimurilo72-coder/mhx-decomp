// FUN_088cf5b8 @ 088cf5b8 (size 908)

void FUN_088cf5b8(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  bVar1 = *(byte *)(param_1 + 0x27);
  if (bVar1 == 0) {
    *(undefined1 *)(param_1 + 0xe4) = 0;
    FUN_0880701c(param_1,8,1,0);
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
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cd918;
      iVar4 = iVar2;
    }
    *(int *)(param_1 + 0x7c) = iVar4;
    if (iVar4 != 0) {
      iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xc);
      *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x2c) = *(undefined4 *)(iVar4 + 0x30);
      iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xc);
      *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x30) = *(undefined4 *)(iVar4 + 0x34);
      iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xc);
      *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x34) = *(undefined4 *)(iVar4 + 0x38);
    }
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_08804544(param_1,0x10017);
  }
  else if (bVar1 < 2) {
    fVar5 = *(float *)(param_1 + 0x10);
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    *(float *)(param_1 + 0x10) = fVar5 + DAT_089ef680;
    if (0x3c < uVar3) {
      *(undefined1 *)(param_1 + 0xe4) = 0;
      FUN_0880701c(param_1,8,1,0);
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
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cd918;
        iVar4 = iVar2;
      }
      *(int *)(param_1 + 0x7c) = iVar4;
      if (iVar4 != 0) {
        iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xd);
        *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x2c) = *(undefined4 *)(iVar4 + 0x30);
        iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xd);
        *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x30) = *(undefined4 *)(iVar4 + 0x34);
        iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xd);
        *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x34) = *(undefined4 *)(iVar4 + 0x38);
      }
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_08804544(param_1,0x10017);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0xe4) = 5;
      FUN_0880701c(param_1,0,0,0x10);
    }
  }
  else if (bVar1 < 3) {
    fVar5 = *(float *)(param_1 + 0x10);
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    *(float *)(param_1 + 0x10) = fVar5 + DAT_089ef680;
    if (0x3c < uVar3) {
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0xe4) = 5;
      FUN_0880701c(param_1,0,0,0x10);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0xe4) = 5;
      FUN_0880701c(param_1,0,0,0x10);
    }
  }
  return;
}


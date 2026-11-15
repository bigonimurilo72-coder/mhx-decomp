// FUN_088b5040 @ 088b5040 (size 1200)

void FUN_088b5040(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  uVar3 = FUN_088078bc();
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    *(undefined1 *)(param_1 + 0xe4) = 0x1e;
    FUN_0880701c(param_1,6,0,0);
    *(undefined1 *)(param_1 + 0xe4) = 0;
    uVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x1e);
    FUN_08951e9c(param_1,0xee,uVar4,0);
    FUN_08804544(param_1,0x30041);
    uVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x23);
    iVar5 = FUN_0894eac0(uVar4,param_1,0x52,*(undefined2 *)(param_1 + 0x66),0);
    *(int *)(param_1 + 0x88) = iVar5;
    if (iVar5 != 0) {
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar5 + 8);
    }
    if (*(float *)(DAT_08a27a00 + 0x2c) < 0.0) {
      *(undefined1 *)(param_1 + 0xac) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0xac) = 0;
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (bVar1 < 2) {
    fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar3 = (uint)fVar7;
    }
    else {
      uVar3 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if ((0x3c < uVar3) && (*(char *)(param_1 + 0xdb) != '\0')) {
      if (*(char *)(param_1 + 0xac) == '\0') {
        FUN_0880701c(param_1,7,1,0);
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
          uVar3 = 0;
          iVar5 = iVar6;
          do {
            *(undefined4 *)(iVar5 + 0x334) = 0;
            uVar3 = uVar3 + 1;
            iVar5 = iVar5 + 4;
          } while (uVar3 < 8);
          *(undefined **)(iVar6 + 0xb0) = &DAT_089cd3b8;
          iVar5 = iVar6;
        }
        *(int *)(param_1 + 0x84) = iVar5;
        if (iVar5 != 0) {
          *(undefined1 *)(iVar5 + 0x6b) = 0;
          *(int *)(*(int *)(param_1 + 0x84) + 0x70) = param_1;
          *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x74) = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(*(int *)(param_1 + 0x84) + 8);
        }
      }
      else {
        FUN_0880701c(param_1,8,1,0);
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
          uVar3 = 0;
          iVar5 = iVar6;
          do {
            *(undefined4 *)(iVar5 + 0x334) = 0;
            uVar3 = uVar3 + 1;
            iVar5 = iVar5 + 4;
          } while (uVar3 < 8);
          *(undefined **)(iVar6 + 0xb0) = &DAT_089cd3b8;
          iVar5 = iVar6;
        }
        *(int *)(param_1 + 0x84) = iVar5;
        if (iVar5 != 0) {
          *(undefined1 *)(iVar5 + 0x6b) = 1;
          *(int *)(*(int *)(param_1 + 0x84) + 0x70) = param_1;
          *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x74) = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(*(int *)(param_1 + 0x84) + 8);
        }
      }
      FUN_08804544(param_1,0x300d6);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    if ((uVar3 & 0x10) != 0) {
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
        uVar3 = 0;
        iVar5 = iVar6;
        do {
          *(undefined4 *)(iVar5 + 0x334) = 0;
          uVar3 = uVar3 + 1;
          iVar5 = iVar5 + 4;
        } while (uVar3 < 8);
        *(undefined **)(iVar6 + 0xb0) = &DAT_089cd3e0;
        iVar5 = iVar6;
      }
      if (iVar5 == 0) {
        cVar2 = *(char *)(param_1 + 0xad);
      }
      else {
        iVar6 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x23);
        *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar6 + 0x30);
        *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(iVar6 + 0x34);
        *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(iVar6 + 0x38);
        *(undefined4 *)(iVar6 + 0x30) = 0;
        *(undefined4 *)(iVar6 + 0x34) = 0;
        *(undefined4 *)(iVar6 + 0x38) = 0;
        *(undefined4 *)(iVar6 + 0x3c) = 0x3f800000;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0x40000000;
        FUN_08926608(iVar5 + 0x44,iVar6,&local_30);
        *(undefined4 *)(iVar5 + 0x4c) = 0;
        cVar2 = *(char *)(param_1 + 0xad);
      }
      if (cVar2 == '\0') {
        FUN_08804544(param_1,0x1006e);
        *(undefined1 *)(param_1 + 0xad) = 2;
        cVar2 = *(char *)(param_1 + 0xad);
      }
      *(char *)(param_1 + 0xad) = cVar2 + -1;
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      if ((*(int *)(param_1 + 0x88) != 0) &&
         (*(int *)(param_1 + 0x8c) == *(int *)(*(int *)(param_1 + 0x88) + 8))) {
        FUN_0894e5c4();
        *(undefined4 *)(param_1 + 0x88) = 0;
      }
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  FUN_08807100(param_1);
  return;
}


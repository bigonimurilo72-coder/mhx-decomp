// FUN_088a61c4 @ 088a61c4 (size 852)

void FUN_088a61c4(int param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      if (*(char *)(param_1 + 0xdb) == '\0') {
        return;
      }
      FUN_0880701c(param_1,10,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      return;
    }
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 0x100) != 0) {
      FUN_08804544(param_1,0x30094);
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
        uVar3 = 0;
        iVar5 = iVar4;
        do {
          *(undefined4 *)(iVar5 + 0x334) = 0;
          uVar3 = uVar3 + 1;
          iVar5 = iVar5 + 4;
        } while (uVar3 < 8);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cd0b8;
        iVar5 = iVar4;
      }
      *(int *)(param_1 + 0x88) = iVar5;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 0x70) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x74) = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(*(int *)(param_1 + 0x88) + 8);
        *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x6a) = 4;
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0xac) = *(undefined4 *)(param_1 + 0xac);
      }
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
        uVar3 = 0;
        iVar5 = iVar4;
        do {
          *(undefined4 *)(iVar5 + 0x334) = 0;
          uVar3 = uVar3 + 1;
          iVar5 = iVar5 + 4;
        } while (uVar3 < 8);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cd0b8;
        iVar5 = iVar4;
      }
      *(int *)(param_1 + 0x90) = iVar5;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 0x70) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x74) = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(*(int *)(param_1 + 0x90) + 8);
        *(undefined1 *)(*(int *)(param_1 + 0x90) + 0x6a) = 6;
        *(undefined4 *)(*(int *)(param_1 + 0x90) + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
        *(undefined4 *)(*(int *)(param_1 + 0x90) + 0xac) = *(undefined4 *)(param_1 + 0xac);
      }
    }
    if (*(char *)(param_1 + 0xdb) == '\0') {
      return;
    }
    FUN_0880701c(param_1,0xb,0,0x10);
    *(undefined4 *)(param_1 + 0x10) = 0x43700000;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    return;
  }
  if (2 < bVar1) {
    if (3 < bVar1) {
      return;
    }
    if (*(char *)(param_1 + 0xdb) == '\0') {
      return;
    }
    FUN_088a4dd0(param_1,3);
    return;
  }
  fVar6 = *(float *)(param_1 + 0x10) - DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar6;
  if (fVar6 < 2.1474836e+09) {
    bVar2 = (int)fVar6 == 0;
  }
  else {
    bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
  }
  if ((!bVar2) && (*(short *)(DAT_08a27a00 + 0x314) != 0)) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x88);
  if (iVar5 != 0) {
    if (*(int *)(param_1 + 0x8c) != *(int *)(iVar5 + 8)) {
      iVar5 = *(int *)(param_1 + 0x90);
      goto LAB_088a64b8;
    }
    *(undefined1 *)(iVar5 + 0x7c) = 1;
  }
  iVar5 = *(int *)(param_1 + 0x90);
LAB_088a64b8:
  if ((iVar5 != 0) && (*(int *)(param_1 + 0x94) == *(int *)(iVar5 + 8))) {
    *(undefined1 *)(iVar5 + 0x7c) = 1;
  }
  FUN_0880701c(param_1,0xc,1,0x10);
  *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  return;
}


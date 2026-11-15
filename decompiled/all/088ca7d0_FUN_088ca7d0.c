// FUN_088ca7d0 @ 088ca7d0 (size 1096)

void FUN_088ca7d0(int param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float unaff_f20;
  undefined4 uVar8;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (1 < bVar1) {
    if (bVar1 < 3) {
      fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
      if (fVar7 < 2.1474836e+09) {
        bVar3 = (int)fVar7 == 0;
      }
      else {
        bVar3 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
      }
      if (!bVar3) {
        return;
      }
      FUN_088c76a8(param_1,0x25);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      return;
    }
    if (3 < bVar1) {
      return;
    }
    if (*(char *)(param_1 + 0xdb) == '\0') {
      return;
    }
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
    FUN_088cb528(param_1);
    return;
  }
  if (bVar1 == 0) {
    FUN_088c7a8c(param_1);
    if (*(char *)(param_1 + 0x7a) != '\x02') {
      return;
    }
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),7);
    FUN_088c76a8(param_1,0x23);
    iVar6 = *(int *)(param_1 + 0xa8);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    if (((iVar6 == 0) || (*(int *)(param_1 + 0xac) != *(int *)(iVar6 + 8))) ||
       (*(char *)(iVar6 + 0x83) == '\0')) {
      uVar5 = FUN_08922efc(&DAT_08a27878);
      *(char *)(param_1 + 0x27) = (char)(1 << (uVar5 & 1));
      bVar1 = *(byte *)(param_1 + 0x27);
    }
    else {
      *(undefined1 *)(param_1 + 0x27) = 3;
      bVar1 = *(byte *)(param_1 + 0x27);
    }
    if ((bVar1 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
      if (*(float *)(DAT_08a27a00 + 0x2c) < 3230.0) {
        *(float *)(param_1 + 0x98) = *(float *)(param_1 + 0x98) + 40.0;
      }
      else {
        *(float *)(param_1 + 0x98) = *(float *)(param_1 + 0x98) - 40.0;
      }
    }
    if ((bVar1 & 2) == 0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
    return;
  }
  if (*(char *)(param_1 + 0xdb) == '\0') {
    return;
  }
  FUN_088c76a8(param_1,0x24);
  FUN_08804544(param_1,0x300a4);
  FUN_088c7ac4(param_1);
  bVar1 = *(byte *)(param_1 + 0x27);
  if (bVar1 < 2) {
    if (bVar1 != 0) {
      unaff_f20 = *(float *)(param_1 + 0x98);
    }
  }
  else if (bVar1 < 3) {
    unaff_f20 = *(float *)(param_1 + 0x9c);
  }
  else if (bVar1 < 4) {
    unaff_f20 = (*(float *)(param_1 + 0x98) + *(float *)(param_1 + 0x9c)) * 0.5;
  }
  if ((bVar1 & 1) == 0) {
LAB_088caa74:
    bVar1 = *(byte *)(param_1 + 0x27);
  }
  else {
    iVar4 = FUN_08805638(0x360);
    iVar6 = 0;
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
      uVar5 = 0;
      iVar6 = iVar4;
      do {
        *(undefined4 *)(iVar6 + 0x334) = 0;
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 4;
      } while (uVar5 < 8);
      *(undefined **)(iVar4 + 0xb0) = &DAT_089cd798;
      iVar6 = iVar4;
    }
    if (iVar6 != 0) {
      *(int *)(iVar6 + 0x70) = param_1;
      *(undefined4 *)(iVar6 + 0x74) = *(undefined4 *)(param_1 + 8);
      *(undefined1 *)(iVar6 + 0x6b) = 0x80;
      *(float *)(iVar6 + 0x80) = unaff_f20;
      *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(param_1 + 0x98);
      *(undefined4 *)(iVar6 + 0x30) = 0x439b0000;
      *(undefined4 *)(iVar6 + 0x34) = 0;
      goto LAB_088caa74;
    }
    bVar1 = *(byte *)(param_1 + 0x27);
  }
  if ((bVar1 & 2) != 0) {
    iVar4 = FUN_08805638(0x360);
    iVar6 = 0;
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
      uVar5 = 0;
      iVar6 = iVar4;
      do {
        *(undefined4 *)(iVar6 + 0x334) = 0;
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 4;
      } while (uVar5 < 8);
      *(undefined **)(iVar4 + 0xb0) = &DAT_089cd798;
      iVar6 = iVar4;
    }
    if (iVar6 == 0) {
      cVar2 = *(char *)(param_1 + 0x26);
      goto LAB_088cab54;
    }
    *(int *)(iVar6 + 0x70) = param_1;
    *(undefined4 *)(iVar6 + 0x74) = *(undefined4 *)(param_1 + 8);
    if ((*(byte *)(param_1 + 0x27) & 3) == 3) {
      *(undefined1 *)(iVar6 + 0x6b) = 0;
      uVar8 = *(undefined4 *)(param_1 + 0x9c);
    }
    else {
      *(undefined1 *)(iVar6 + 0x6b) = 0x80;
      *(float *)(iVar6 + 0x80) = unaff_f20;
      uVar8 = *(undefined4 *)(param_1 + 0x9c);
    }
    *(undefined4 *)(iVar6 + 0x2c) = uVar8;
    *(undefined4 *)(iVar6 + 0x34) = 0;
    *(undefined4 *)(iVar6 + 0x30) = 0x439b0000;
  }
  cVar2 = *(char *)(param_1 + 0x26);
LAB_088cab54:
  *(undefined4 *)(param_1 + 0x10) = 0x42700000;
  *(char *)(param_1 + 0x26) = cVar2 + '\x01';
  return;
}


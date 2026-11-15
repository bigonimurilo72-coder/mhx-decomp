// FUN_0889498c @ 0889498c (size 1380)

void FUN_0889498c(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  
  uVar3 = FUN_088078bc();
  iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x15);
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    uVar3 = FUN_08922efc(&DAT_08a27878);
    uVar3 = uVar3 & 0xf;
    if (uVar3 < 4) {
      *(undefined4 *)(param_1 + 0x80) = 1;
    }
    else if (uVar3 < 5) {
      *(undefined4 *)(param_1 + 0x80) = 2;
    }
    else if (uVar3 < 9) {
      *(undefined4 *)(param_1 + 0x80) = 3;
    }
    else if (uVar3 < 10) {
      *(undefined4 *)(param_1 + 0x80) = 4;
    }
    else {
      *(undefined4 *)(param_1 + 0x80) = 5;
    }
    FUN_0880701c(param_1,0x30,1,0);
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (bVar1 < 2) {
    bVar1 = *(byte *)(param_1 + 0x27);
    if (bVar1 == 0) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,8,1,0);
        *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      }
    }
    else if (bVar1 < 2) {
      if ((uVar3 & 0x10) != 0) {
        iVar5 = FUN_08805638(0x360);
        iVar6 = 0;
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
          uVar3 = 0;
          iVar6 = iVar5;
          do {
            *(undefined4 *)(iVar6 + 0x334) = 0;
            uVar3 = uVar3 + 1;
            iVar6 = iVar6 + 4;
          } while (uVar3 < 8);
          *(undefined **)(iVar5 + 0xb0) = &DAT_089cce38;
          iVar6 = iVar5;
        }
        *(int *)(param_1 + 0x7c) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar4 + 0x30);
          *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x30) = *(undefined4 *)(iVar4 + 0x34);
          *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x34) = *(undefined4 *)(iVar4 + 0x38);
          fVar7 = *(float *)(DAT_08a27a00 + 0x2c) - *(float *)(iVar4 + 0x30);
          if (fVar7 < 0.0) {
            fVar7 = *(float *)(iVar4 + 0x30) - *(float *)(DAT_08a27a00 + 0x2c);
          }
          if (120.0 < fVar7) {
            fVar7 = 120.0;
          }
          if (*(short *)(param_1 + 0x66) == 0x4000) {
            *(float *)(*(int *)(param_1 + 0x7c) + 0x44) = fVar7 / 30.0;
            iVar4 = *(int *)(param_1 + 0x7c);
          }
          else {
            *(float *)(*(int *)(param_1 + 0x7c) + 0x44) = -fVar7 / 30.0;
            iVar4 = *(int *)(param_1 + 0x7c);
          }
          *(undefined4 *)(iVar4 + 0x48) = 0;
          *(undefined2 *)(*(int *)(param_1 + 0x7c) + 0x66) = *(undefined2 *)(param_1 + 0x66);
          *(int *)(*(int *)(param_1 + 0x7c) + 0x70) = param_1;
          *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x74) = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x78) = *(undefined4 *)(param_1 + 0x78);
          *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x98) = *(undefined4 *)(param_1 + 0x98);
          *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
        }
        *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + -1;
      }
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0x31,1,0);
        *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      }
    }
    else if ((bVar1 < 3) && (*(char *)(param_1 + 0xdb) != '\0')) {
      if (*(int *)(param_1 + 0x80) == 0) {
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x27) = 0;
        return;
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_0880701c(param_1,0,0,0);
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    if (*(char *)(DAT_08a27a00 + 0x24) == '\x03') {
      *(undefined1 *)(param_1 + 0x25) = 8;
      *(undefined1 *)(param_1 + 0x26) = 1;
      *(undefined1 *)(param_1 + 0x27) = 0;
      return;
    }
    fVar7 = *(float *)(param_1 + 0x18);
    if (fVar7 < 2.1474836e+09) {
      uVar3 = (uint)fVar7;
    }
    else {
      uVar3 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (0x3c < uVar3) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      return;
    }
    uVar2 = FUN_088058ac(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar2;
    if (*(short *)(param_1 + 0x66) != *(short *)(param_1 + 0x62)) {
      FUN_0880701c(param_1,0x14,1,0);
      *(undefined1 *)(param_1 + 0x25) = 5;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      return;
    }
    fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (2.1474836e+09 <= fVar7) {
      uVar3 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    else {
      uVar3 = (uint)fVar7;
    }
    if (0xf < uVar3) {
      FUN_0880701c(param_1,0x30,1,0);
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + -1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  FUN_08893224(param_1);
  FUN_08807100(param_1);
  return;
}


// FUN_0886d7c4 @ 0886d7c4 (size 1288)

void FUN_0886d7c4(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  float fVar8;
  
  uVar2 = FUN_088058ac();
  uVar3 = FUN_088078bc(param_1);
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_0880701c(param_1,0,0,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      fVar8 = *(float *)(param_1 + 0x10);
    }
    else {
      fVar8 = *(float *)(param_1 + 0x10);
    }
    fVar8 = fVar8 + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      uVar2 = (uint)fVar8;
    }
    else {
      uVar2 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar2 < 0xf0) {
      return;
    }
    FUN_0880701c(param_1,2,0,0x10);
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    return;
  }
  if (bVar1 < 3) {
    if ((uVar3 & 1) != 0) {
      FUN_08804544(param_1,0x10043);
    }
    iVar4 = FUN_088043fc(0x42340000,param_1,DAT_08a27a00);
    if (iVar4 == 0) {
      cVar7 = *(char *)(param_1 + 0xdb);
    }
    else {
      if (*(float *)(param_1 + 0x30) < *(float *)(DAT_08a27a00 + 0x30) + 10.0) {
        iVar4 = FUN_088043bc(0x42a00000,param_1,DAT_08a27a00);
        if (((iVar4 != 0) && ((uVar3 & 0x10) != 0)) && (uVar2 == *(ushort *)(param_1 + 0x66))) {
          FUN_0880701c(param_1,8,1,0x10);
          *(undefined1 *)(param_1 + 0x25) = 1;
          *(undefined1 *)(param_1 + 0x26) = 0;
          iVar5 = FUN_08805638(0x360);
          iVar4 = 0;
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
            uVar2 = 0;
            iVar4 = iVar5;
            do {
              *(undefined4 *)(iVar4 + 0x334) = 0;
              uVar2 = uVar2 + 1;
              iVar4 = iVar4 + 4;
            } while (uVar2 < 8);
            *(undefined **)(iVar5 + 0xb0) = &DAT_089cc500;
            iVar4 = iVar5;
          }
          *(int *)(param_1 + 0x78) = iVar4;
          if (iVar4 == 0) {
            return;
          }
          iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),9);
          *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x2c) = *(undefined4 *)(iVar4 + 0x30);
          *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x30) = *(undefined4 *)(iVar4 + 0x34);
          *(undefined2 *)(*(int *)(param_1 + 0x78) + 0x66) = *(undefined2 *)(param_1 + 0x66);
          *(int *)(*(int *)(param_1 + 0x78) + 0x70) = param_1;
          *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x74) = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(*(int *)(param_1 + 0x78) + 8);
          return;
        }
        iVar4 = FUN_088043bc(0x41f00000,param_1,DAT_08a27a00);
        if (iVar4 != 0) {
          if ((uVar3 & 0x20) == 0) {
            cVar7 = *(char *)(param_1 + 0xdb);
            goto LAB_0886dab8;
          }
          if (uVar2 != *(ushort *)(param_1 + 0x66)) {
            FUN_0880701c(param_1,8,1,0x10);
            *(undefined1 *)(param_1 + 0x25) = 2;
            *(undefined1 *)(param_1 + 0x26) = 0;
            return;
          }
        }
      }
      cVar7 = *(char *)(param_1 + 0xdb);
    }
LAB_0886dab8:
    uVar2 = *(uint *)(param_1 + 0x98);
    if (cVar7 != '\0') {
      uVar2 = uVar2 + 1;
      *(uint *)(param_1 + 0x98) = uVar2;
    }
    if (uVar2 < 2) {
      return;
    }
    FUN_0880701c(param_1,1,1,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    return;
  }
  if (3 < bVar1) {
    return;
  }
  iVar4 = FUN_088043fc(0x42340000,param_1,DAT_08a27a00);
  if (iVar4 == 0) {
    uVar6 = *(undefined4 *)(param_1 + 0xc4);
  }
  else {
    if (*(float *)(DAT_08a27a00 + 0x30) + 10.0 < *(float *)(param_1 + 0x30)) {
      iVar4 = FUN_088043bc(0x42a00000,param_1,DAT_08a27a00);
      if (iVar4 == 0) {
        uVar6 = *(undefined4 *)(param_1 + 0xc4);
        goto LAB_0886dc50;
      }
      if (uVar2 == *(ushort *)(param_1 + 0x66)) {
        FUN_0880701c(param_1,8,1,0x10);
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined1 *)(param_1 + 0x26) = 0;
        iVar5 = FUN_08805638(0x360);
        iVar4 = 0;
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
          uVar2 = 0;
          iVar4 = iVar5;
          do {
            *(undefined4 *)(iVar4 + 0x334) = 0;
            uVar2 = uVar2 + 1;
            iVar4 = iVar4 + 4;
          } while (uVar2 < 8);
          *(undefined **)(iVar5 + 0xb0) = &DAT_089cc500;
          iVar4 = iVar5;
        }
        *(int *)(param_1 + 0x78) = iVar4;
        if (iVar4 == 0) {
          return;
        }
        iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),9);
        *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x2c) = *(undefined4 *)(iVar4 + 0x30);
        *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x30) = *(undefined4 *)(iVar4 + 0x34);
        *(undefined2 *)(*(int *)(param_1 + 0x78) + 0x66) = *(undefined2 *)(param_1 + 0x66);
        *(int *)(*(int *)(param_1 + 0x78) + 0x70) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x74) = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(*(int *)(param_1 + 0x78) + 8);
        return;
      }
    }
    uVar6 = *(undefined4 *)(param_1 + 0xc4);
  }
LAB_0886dc50:
  iVar4 = FUN_08963d88(uVar6,9);
  FUN_0880dbfc(0x40a00000,*(float *)(iVar4 + 0x34) - *(float *)(param_1 + 0x30),0,0,0,0,param_1,
               param_1 + 0x2c4);
  if (*(char *)(param_1 + 0xdb) != '\0') {
    FUN_0880701c(param_1,2,0,0x10);
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  return;
}


// FUN_088ed810 @ 088ed810 (size 1820)

void FUN_088ed810(int param_1)

{
  ushort uVar1;
  bool bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    if (*(char *)(param_1 + 0x25) == '\x04') {
      iVar8 = FUN_088eaa60(param_1,0);
    }
    else {
      fVar10 = *(float *)(param_1 + 0x2c);
      if (fVar10 < DAT_08a27880) {
        fVar11 = DAT_08a27880 - 60.0;
      }
      else {
        fVar11 = DAT_08a27880 + 60.0;
      }
      fVar9 = fVar11 - fVar10;
      if (fVar9 < 0.0) {
        fVar9 = fVar10 - fVar11;
      }
      if (fVar9 < 10.0) {
        if (*(char *)(param_1 + 0x25) == '\x06') {
          *(undefined1 *)(param_1 + 0x25) = 9;
          return;
        }
        *(undefined1 *)(param_1 + 0x25) = 1;
        return;
      }
      if (fVar10 < fVar11) {
        iVar8 = FUN_088eaa60(param_1,0x4000);
        fVar10 = *(float *)(param_1 + 0x2c);
      }
      else {
        iVar8 = FUN_088eaa60(param_1,0xc000);
        fVar10 = *(float *)(param_1 + 0x2c);
      }
      fVar9 = fVar11 - fVar10;
      if (fVar9 < 0.0) {
        fVar9 = fVar10 - fVar11;
      }
      *(float *)(param_1 + 0x10) = fVar9 * 0.5;
    }
    if (iVar8 == 0) {
      FUN_088eabf4(param_1);
      *(undefined1 *)(param_1 + 0x26) = 2;
    }
    else {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 1:
    iVar8 = FUN_088eab04(param_1);
    if (iVar8 == 0) {
      iVar8 = *(int *)(param_1 + 0x78);
      goto LAB_088edee8;
    }
    FUN_088eabf4(param_1);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 2:
    *(undefined1 *)(param_1 + 0xe4) = 10;
    FUN_0880701c(param_1,0x2e,1,0x10);
    uVar4 = 0x40000000;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      uVar4 = 0xc0000000;
    }
    *(undefined4 *)(param_1 + 0x44) = uVar4;
    iVar8 = FUN_0894e6a0(param_1,0x16,param_1 + 0x2c,*(short *)(param_1 + 0x66),0);
    *(int *)(param_1 + 0x78) = iVar8;
    if (iVar8 != 0) {
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar8 + 8);
    }
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 8;
    }
    else {
      *(undefined2 *)(param_1 + 0x316) = 0xc;
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 3:
    FUN_08804000(param_1);
    fVar10 = *(float *)(param_1 + 0x10);
    if (fVar10 < 2.1474836e+09) {
      iVar8 = (int)fVar10;
    }
    else {
      iVar8 = (int)(fVar10 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar8 != 0) {
      *(float *)(param_1 + 0x10) = fVar10 - DAT_089ef680;
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x2f,0,0x10);
      uVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),6);
      iVar8 = FUN_08951e9c(param_1,0x9b,uVar4,0);
      *(int *)(param_1 + 0x98) = iVar8;
      if (iVar8 != 0) {
        if (*(short *)(param_1 + 0x66) == -0x4000) {
          FUN_0895b234(*(undefined4 *)(iVar8 + 0xcc),1,0);
          uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x98) + 8);
        }
        else {
          uVar4 = *(undefined4 *)(iVar8 + 8);
        }
        *(undefined4 *)(param_1 + 0x9c) = uVar4;
      }
      iVar5 = FUN_08805638(0x360);
      iVar8 = 0;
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
        uVar6 = 0;
        iVar8 = iVar5;
        do {
          *(undefined4 *)(iVar8 + 0x334) = 0;
          uVar6 = uVar6 + 1;
          iVar8 = iVar8 + 4;
        } while (uVar6 < 8);
        *(undefined **)(iVar5 + 0xb0) = &DAT_089cdf90;
        iVar8 = iVar5;
      }
      *(int *)(param_1 + 0x90) = iVar8;
      if (iVar8 != 0) {
        *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(iVar8 + 8);
        *(int *)(*(int *)(param_1 + 0x90) + 0xa8) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0x90) + 0xac) = *(undefined4 *)(param_1 + 8);
      }
      FUN_08804544(param_1,0x300fe);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 4:
    FUN_08804000(param_1);
    if (*(char *)(param_1 + 0x25) == '\x04') {
      fVar10 = *(float *)(param_1 + 0x2c) - DAT_08a27880;
      if (fVar10 < 0.0) {
        fVar10 = DAT_08a27880 - *(float *)(param_1 + 0x2c);
      }
      if (100.0 < fVar10) {
        if (*(int *)(param_1 + 0x78) == 0) {
          iVar8 = *(int *)(param_1 + 0x98);
        }
        else if (*(int *)(param_1 + 0x7c) == *(int *)(*(int *)(param_1 + 0x78) + 8)) {
          FUN_0894e5c4();
          *(undefined4 *)(param_1 + 0x78) = 0;
          iVar8 = *(int *)(param_1 + 0x98);
        }
        else {
          iVar8 = *(int *)(param_1 + 0x98);
        }
        if (iVar8 == 0) {
          iVar8 = *(int *)(param_1 + 0x90);
        }
        else if (*(int *)(param_1 + 0x9c) == *(int *)(iVar8 + 8)) {
          (**(code **)(*(int *)(iVar8 + 0xb0) + 0xc))
                    (iVar8 + *(short *)(*(int *)(iVar8 + 0xb0) + 8),3);
          *(undefined4 *)(param_1 + 0x98) = 0;
          iVar8 = *(int *)(param_1 + 0x90);
        }
        else {
          iVar8 = *(int *)(param_1 + 0x90);
        }
        if ((iVar8 != 0) && (*(int *)(param_1 + 0x94) == *(int *)(iVar8 + 8))) {
          *(undefined1 *)(iVar8 + 0x24) = 3;
          *(undefined4 *)(param_1 + 0x90) = 0;
        }
        uVar3 = FUN_088058ac(param_1);
        *(undefined2 *)(param_1 + 0x66) = uVar3;
        *(undefined2 *)(param_1 + 0x62) = uVar3;
        *(undefined1 *)(param_1 + 0x25) = 5;
        *(undefined1 *)(param_1 + 0x26) = 0;
        uVar1 = *(ushort *)(param_1 + 0x66);
      }
      else {
        uVar1 = *(ushort *)(param_1 + 0x66);
      }
      uVar6 = FUN_088058ac(param_1);
      if ((uVar1 != uVar6) && (iVar8 = FUN_088043bc(0x42480000,param_1,DAT_08a27a00), iVar8 == 0)) {
        FUN_0880701c(param_1,0x30,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else {
      fVar10 = *(float *)(param_1 + 0x10);
      if (fVar10 < 2.1474836e+09) {
        iVar8 = (int)fVar10;
      }
      else {
        iVar8 = (int)(fVar10 - 2.1474836e+09) + -0x80000000;
      }
      if (iVar8 != 0) {
        fVar10 = fVar10 - DAT_089ef680;
        *(float *)(param_1 + 0x10) = fVar10;
      }
      if (fVar10 < 2.1474836e+09) {
        bVar2 = (int)fVar10 == 0;
      }
      else {
        bVar2 = (int)(fVar10 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        FUN_0880701c(param_1,0x30,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    break;
  case 5:
    iVar8 = *(int *)(param_1 + 0x90);
    if ((iVar8 != 0) && (*(int *)(param_1 + 0x94) == *(int *)(iVar8 + 8))) {
      *(undefined1 *)(iVar8 + 0x25) = 3;
      *(undefined4 *)(param_1 + 0x90) = 0;
    }
    if (*(int *)(param_1 + 0x78) == 0) {
      iVar8 = *(int *)(param_1 + 0x98);
    }
    else if (*(int *)(param_1 + 0x7c) == *(int *)(*(int *)(param_1 + 0x78) + 8)) {
      FUN_0894e5c4();
      *(undefined4 *)(param_1 + 0x78) = 0;
      iVar8 = *(int *)(param_1 + 0x98);
    }
    else {
      iVar8 = *(int *)(param_1 + 0x98);
    }
    if (iVar8 == 0) {
      cVar7 = *(char *)(param_1 + 0x26);
    }
    else if (*(int *)(param_1 + 0x9c) == *(int *)(iVar8 + 8)) {
      (**(code **)(*(int *)(iVar8 + 0xb0) + 0xc))(iVar8 + *(short *)(*(int *)(iVar8 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0x98) = 0;
      cVar7 = *(char *)(param_1 + 0x26);
    }
    else {
      cVar7 = *(char *)(param_1 + 0x26);
    }
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 4;
    }
    else {
      *(undefined2 *)(param_1 + 0x316) = 6;
    }
    *(char *)(param_1 + 0x26) = cVar7 + '\x01';
    break;
  case 6:
    if (*(char *)(param_1 + 0xdb) == '\0') {
      iVar8 = *(int *)(param_1 + 0x78);
      goto LAB_088edee8;
    }
    FUN_088eabf4(param_1);
    if (*(char *)(param_1 + 0x25) == '\x04') {
      *(undefined1 *)(param_1 + 0x25) = 8;
    }
    else if (*(char *)(param_1 + 0x25) == '\x06') {
      *(undefined1 *)(param_1 + 0x25) = 9;
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
    *(undefined1 *)(param_1 + 0x26) = 0;
    break;
  default:
    iVar8 = *(int *)(param_1 + 0x78);
    goto LAB_088edee8;
  }
  iVar8 = *(int *)(param_1 + 0x78);
LAB_088edee8:
  if ((iVar8 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar8 + 8))) {
    FUN_0894e650(iVar8,param_1 + 0x2c);
  }
  return;
}


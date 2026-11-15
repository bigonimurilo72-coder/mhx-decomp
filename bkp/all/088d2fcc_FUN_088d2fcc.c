// FUN_088d2fcc @ 088d2fcc (size 1480)

void FUN_088d2fcc(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  
  uVar4 = (uint)*(byte *)(param_1 + 0x26);
  if (100 < uVar4) {
    if (uVar4 < 0x67) {
      if (0x65 < uVar4) {
        if (DAT_08a3240a != DAT_08a32408) {
          return;
        }
        FUN_0880701c(param_1,0x40,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        return;
      }
      uVar4 = FUN_088078bc(param_1);
      if ((uVar4 & 1) != 0) {
        FUN_08804544(param_1,0x10086);
      }
      if (*(char *)(param_1 + 0xdb) == '\0') {
        return;
      }
      *(undefined2 *)(param_1 + 0x314) = 0x20;
      FUN_0881e8ac(&DAT_08a323e0,param_1);
      FUN_0880701c(param_1,0x3f,0,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      return;
    }
    if (0x67 < uVar4) {
      return;
    }
    if (*(char *)(param_1 + 0xdb) == '\0') {
      return;
    }
    FUN_088d086c(param_1);
    FUN_0883fe98(DAT_08a27a00);
    *(undefined1 *)(param_1 + 0x31d) = 1;
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 2;
    }
    else {
      *(undefined2 *)(param_1 + 0x316) = 4;
    }
    *(undefined1 *)(param_1 + 0x31c) = 1;
    *(undefined1 *)(param_1 + 0x70) = 1;
    FUN_08916a9c(&DAT_089f22e0,1,0x10,1);
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  if (6 < uVar4) {
    if (uVar4 < 100) {
      return;
    }
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0xe4) = 0x14;
    FUN_0880701c(param_1,0x3e,1,0x10);
    FUN_08804544(param_1,0x300e6);
    *(undefined2 *)(param_1 + 0x314) = 0;
    FUN_0881e8ac(&DAT_08a323e0,param_1);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    return;
  }
  switch(uVar4) {
  case 0:
    *(undefined4 *)(param_1 + 0x2c) = 0x458f7000;
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + 100.0;
    *(char *)(param_1 + 0x26) = (char)((int)(uVar4 * 4) >> 2) + '\x01';
    goto LAB_088d30f0;
  case 1:
LAB_088d30f0:
    FUN_08916a9c(&DAT_089f22e0,1,0x10,3);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 2:
    if ((DAT_08a27858 & 2) != 0) {
      iVar2 = FUN_08805638(0x360);
      iVar5 = 0;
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
        uVar4 = 0;
        iVar5 = iVar2;
        do {
          *(undefined4 *)(iVar5 + 0x334) = 0;
          uVar4 = uVar4 + 1;
          iVar5 = iVar5 + 4;
        } while (uVar4 < 8);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cda08;
        iVar5 = iVar2;
      }
      *(int *)(param_1 + 0x98) = iVar5;
      if (iVar5 != 0) {
        *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(iVar5 + 8);
        *(int *)(*(int *)(param_1 + 0x98) + 0xa8) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0x98) + 0xac) = *(undefined4 *)(param_1 + 8);
        *(undefined1 *)(*(int *)(param_1 + 0x98) + 0x6b) = 0;
        *(float *)(*(int *)(param_1 + 0x98) + 0x2c) = DAT_08a27880 + 700.0;
        *(float *)(*(int *)(param_1 + 0x98) + 0x30) = DAT_08a27884 + 80.0;
        *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x34) = 0xc3160000;
        *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x44) = 0xc0800000;
        FUN_089165dc(&DAT_089f22e0,0x300fb);
      }
      *(undefined4 *)(param_1 + 0x10) = 0x43480000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 3:
    fVar6 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar6;
    if (fVar6 < 2.1474836e+09) {
      bVar1 = (int)fVar6 == 0;
    }
    else {
      bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x6c) = 1;
      FUN_0880701c(param_1,0x22,1,0x10);
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 4:
    FUN_088040d8(param_1);
    FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      FUN_0880701c(param_1,0x3a,1,0x10);
      FUN_0894dd34(2,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),10);
      FUN_0894def8(uVar3,param_1,1,*(undefined2 *)(param_1 + 0x66));
      uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xb);
      FUN_0894def8(uVar3,param_1,1,*(undefined2 *)(param_1 + 0x66));
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 5:
    uVar4 = FUN_088078bc(param_1);
    if ((uVar4 & 1) != 0) {
      FUN_08804544(param_1,0x10088);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_088d086c(param_1);
      *(undefined4 *)(param_1 + 0x10) = 0x41200000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 6:
    fVar6 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar6;
    if (fVar6 < 2.1474836e+09) {
      bVar1 = (int)fVar6 == 0;
    }
    else {
      bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      if ((DAT_08a27858 & 4) == 0) {
        FUN_08815214(&DAT_08a32238,1);
      }
      *(undefined1 *)(param_1 + 0x26) = 100;
    }
  }
  return;
}


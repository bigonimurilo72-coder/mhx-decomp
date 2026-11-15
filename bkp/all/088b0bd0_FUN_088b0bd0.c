// FUN_088b0bd0 @ 088b0bd0 (size 1916)

void FUN_088b0bd0(int param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  
  uVar1 = FUN_088078bc();
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    if ((DAT_08a27858 & 2) != 0) {
      DAT_08a27858 = DAT_08a27858 | 8;
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 1:
    iVar5 = FUN_08840798(DAT_08a27a00);
    if (iVar5 != 0) {
      if (*(char *)(param_1 + 0x27) == '\0') {
        iVar5 = *(int *)(param_1 + 0x78);
        if (iVar5 == 0) {
          cVar3 = '\x01';
        }
        else if (*(int *)(iVar5 + 8) == *(int *)(param_1 + 0x7c)) {
          *(char *)(iVar5 + 0x27) = *(char *)(iVar5 + 0x27) + '\x01';
          cVar3 = *(char *)(param_1 + 0x27) + '\x01';
        }
        else {
          cVar3 = '\x01';
        }
        *(char *)(param_1 + 0x27) = cVar3;
      }
      else {
        FUN_0880701c(param_1,0x34,1,0);
        FUN_08804544(param_1,0x300be);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    break;
  case 2:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x35,1,0);
      if ((DAT_08a27858 & 4) == 0) {
        FUN_08815214(&DAT_08a32238,0);
      }
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 3:
    if (*(char *)(param_1 + 0xdb) == '\0') {
      return;
    }
    FUN_0880701c(param_1,0x35,0,0);
    iVar5 = *(int *)(param_1 + 0x88);
    if (iVar5 == 0) {
      cVar3 = *(char *)(param_1 + 0x26);
    }
    else if (*(int *)(iVar5 + 0x88) == *(int *)(param_1 + 8)) {
      *(char *)(iVar5 + 0x26) = *(char *)(iVar5 + 0x26) + '\x01';
      cVar3 = *(char *)(param_1 + 0x26);
    }
    else {
      cVar3 = *(char *)(param_1 + 0x26);
    }
    *(char *)(param_1 + 0x26) = cVar3 + '\x01';
  case 4:
    break;
  case 5:
    DAT_08a27858 = DAT_08a27858 | 8;
    FUN_0883fe28(0xc2480000,DAT_08a27a00,0x4000);
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 6:
    iVar5 = FUN_08840798(DAT_08a27a00);
    if (iVar5 != 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      *(undefined1 *)(param_1 + 0x27) = 0;
    }
    break;
  case 7:
    fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar6;
    if (fVar6 < 2.1474836e+09) {
      uVar1 = (uint)fVar6;
    }
    else {
      uVar1 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
    }
    if (10 < uVar1) {
      FUN_08916494(&DAT_089f22e0,4);
      if ((DAT_08a27858 & 0x20) == 0) {
        DAT_08a27858 = DAT_08a27858 | 0x20;
        FUN_08815214(&DAT_08a32238,1);
      }
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 8:
    if (*(char *)(param_1 + 0x27) == '\0') {
      iVar5 = *(int *)(param_1 + 0x78);
      if (iVar5 == 0) {
        cVar3 = '\x01';
      }
      else if (*(int *)(iVar5 + 8) == *(int *)(param_1 + 0x7c)) {
        *(char *)(iVar5 + 0x27) = *(char *)(iVar5 + 0x27) + '\x01';
        cVar3 = *(char *)(param_1 + 0x27) + '\x01';
      }
      else {
        cVar3 = '\x01';
      }
      *(char *)(param_1 + 0x27) = cVar3;
    }
    else {
      FUN_0880701c(param_1,0x36,1,0);
      FUN_08804544(param_1,0x300bf);
      FUN_08804544(param_1,0x300c6);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 9:
    if ((uVar1 & 0x100) == 0) {
      cVar3 = *(char *)(param_1 + 0xdb);
    }
    else {
      FUN_0894dd34(0x22,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      cVar3 = *(char *)(param_1 + 0xdb);
    }
    if (cVar3 != '\0') {
      *(undefined1 *)(param_1 + 0x6c) = 0;
      iVar2 = FUN_088052c8(0x140);
      iVar5 = 0;
      if (iVar2 != 0) {
        FUN_088074ac(iVar2);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cd2a8;
        iVar5 = iVar2;
      }
      if (iVar5 != 0) {
        *(int *)(iVar5 + 0x70) = param_1;
        *(undefined4 *)(iVar5 + 0x74) = *(undefined4 *)(param_1 + 8);
        *(undefined1 *)(iVar5 + 0x6b) = 1;
        *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        fVar6 = *(float *)(param_1 + 0x30);
        *(undefined4 *)(iVar5 + 0x34) = 0;
        *(float *)(iVar5 + 0x30) = fVar6 + 25.0;
      }
      *(undefined4 *)(param_1 + 0x2c) = 0x425c0000;
      *(undefined4 *)(param_1 + 0x30) = 0x44188000;
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),8,0x8000000);
      if (*(int *)(param_1 + 0x78) == 0) {
        cVar3 = *(char *)(param_1 + 0x26);
      }
      else if (*(int *)(*(int *)(param_1 + 0x78) + 8) == *(int *)(param_1 + 0x7c)) {
        *(undefined4 *)(param_1 + 0x78) = 0;
        cVar3 = *(char *)(param_1 + 0x26);
      }
      else {
        cVar3 = *(char *)(param_1 + 0x26);
      }
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(char *)(param_1 + 0x26) = cVar3 + '\x01';
    }
    break;
  case 10:
    fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar6;
    if (*(char *)(param_1 + 0x27) == '\0') {
      if (fVar6 < 2.1474836e+09) {
        uVar1 = (uint)fVar6;
      }
      else {
        uVar1 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      if (0xf < uVar1) {
        iVar2 = FUN_088052c8(0x140);
        iVar5 = 0;
        if (iVar2 != 0) {
          FUN_088074ac(iVar2);
          *(undefined **)(iVar2 + 0xb0) = &DAT_089cd2a8;
          iVar5 = iVar2;
        }
        if (iVar5 == 0) {
          cVar3 = *(char *)(param_1 + 0x27);
        }
        else {
          *(int *)(iVar5 + 0x70) = param_1;
          uVar4 = *(undefined4 *)(param_1 + 8);
          *(undefined1 *)(iVar5 + 0x6b) = 0;
          *(undefined4 *)(iVar5 + 0x74) = uVar4;
          *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
          *(undefined4 *)(iVar5 + 0x30) = 0x443c8000;
          *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(param_1 + 0x34);
          cVar3 = *(char *)(param_1 + 0x27);
        }
        fVar6 = *(float *)(param_1 + 0x10);
        *(char *)(param_1 + 0x27) = cVar3 + '\x01';
      }
    }
    if (fVar6 < 2.1474836e+09) {
      uVar1 = (uint)fVar6;
    }
    else {
      uVar1 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
    }
    if (0x1e < uVar1) {
      iVar5 = *(int *)(param_1 + 0x80);
      *(undefined1 *)(param_1 + 0x6c) = 1;
      if ((iVar5 != 0) && (*(int *)(iVar5 + 8) == *(int *)(param_1 + 0x84))) {
        *(undefined1 *)(iVar5 + 0x6c) = 1;
      }
      FUN_0880701c(param_1,0x37,1,0);
      FUN_0894dd34(0x22,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      FUN_08804544(param_1,0x300c4);
      FUN_08804544(param_1,0x300c0);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      *(undefined1 *)(param_1 + 0x27) = 0;
    }
    break;
  case 0xb:
    if ((uVar1 & 0x1000) != 0) {
      FUN_0881e8ac(&DAT_08a323e0,param_1);
    }
    if ((uVar1 & 0x100) != 0) {
      iVar5 = *(int *)(param_1 + 0x80);
      if ((iVar5 != 0) && (*(int *)(iVar5 + 8) == *(int *)(param_1 + 0x84))) {
        *(undefined1 *)(iVar5 + 0x25) = 0;
      }
      FUN_08804544(param_1,0x300c7);
    }
    if ((DAT_08a3240a == DAT_08a32408) && (*(char *)(param_1 + 0xdb) != '\0')) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xc:
    fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    cVar3 = *(char *)(param_1 + 0x27);
    *(float *)(param_1 + 0x10) = fVar6;
    if (fVar6 < 2.1474836e+09) {
      uVar1 = (uint)fVar6;
    }
    else {
      uVar1 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
    }
    if (10 < uVar1) {
      *(char *)(param_1 + 0x27) = cVar3 + '\x01';
      cVar3 = *(char *)(param_1 + 0x27);
    }
    if (cVar3 != '\0') {
      FUN_0883fe98(DAT_08a27a00);
      DAT_08a27858 = DAT_08a27858 & 0xfffffff7;
      FUN_08916494(&DAT_089f22e0,5);
      *(undefined1 *)(param_1 + 0x31d) = 1;
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  return;
}


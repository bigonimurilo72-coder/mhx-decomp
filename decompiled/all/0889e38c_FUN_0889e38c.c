// FUN_0889e38c @ 0889e38c (size 4492)

void FUN_0889e38c(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  float fVar6;
  
  cVar4 = (char)((int)((uint)*(byte *)(param_1 + 0x26) * 4) >> 2);
  switch(*(byte *)(param_1 + 0x26)) {
  case 0:
    if ((DAT_08a27858 & 4) == 0) {
      *(undefined1 *)(param_1 + 0x26) = 10;
    }
    else {
      uVar3 = FUN_08922efc(&DAT_08a27878);
      if ((uVar3 & 1) == 0) {
        *(undefined1 *)(param_1 + 0x26) = 0x28;
      }
      else {
        *(undefined1 *)(param_1 + 0x26) = 10;
      }
    }
    break;
  case 10:
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),8,0x8000000);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 0xb:
    if ((DAT_08a27858 & 2) != 0) {
      *(float *)(param_1 + 0x2c) = DAT_08a27880 - 50.0;
      fVar6 = DAT_08a27884;
      *(undefined2 *)(param_1 + 0x60) = 0x8000;
      *(float *)(param_1 + 0x30) = fVar6 + 50.0;
      FUN_0889d644(param_1,1);
      *(undefined1 *)(param_1 + 0x6c) = 1;
      FUN_0880701c(param_1,0x12,1,0x10);
      FUN_08804544(param_1,0x300b0);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xc:
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 0x10) == 0) {
      cVar4 = *(char *)(param_1 + 0xdb);
    }
    else {
      uVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x19);
      FUN_08951e9c(param_1,0xd3,uVar2,0);
      cVar4 = *(char *)(param_1 + 0xdb);
    }
    if (cVar4 != '\0') {
      FUN_0880701c(param_1,0,0,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0x41200000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xd:
    fVar6 = *(float *)(param_1 + 0x10);
    if (fVar6 < 2.1474836e+09) {
      iVar5 = (int)fVar6;
    }
    else {
      iVar5 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar5 != 0) {
      fVar6 = fVar6 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
    }
    if (fVar6 < 2.1474836e+09) {
      bVar1 = (int)fVar6 == 0;
    }
    else {
      bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_0880701c(param_1,0xd,1,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0x41dd89d8;
      *(undefined4 *)(param_1 + 0x44) = 0x400aaaab;
      FUN_08804544(param_1,0x300b2);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xe:
    if (*(char *)(param_1 + 0xdb) == '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0xe4) = 5;
    FUN_0880701c(param_1,0xe,0,0x10);
    iVar5 = *(int *)(param_1 + 0x90);
    if ((iVar5 != 0) && (*(int *)(param_1 + 0x94) == *(int *)(iVar5 + 8))) {
      *(undefined1 *)(iVar5 + 0x25) = 2;
      *(undefined1 *)(*(int *)(param_1 + 0x90) + 0x26) = 0;
      if (DAT_08a2784c == '\t') {
        *(undefined2 *)(*(int *)(param_1 + 0x90) + 0x70) = 0xb;
      }
      else {
        *(undefined2 *)(*(int *)(param_1 + 0x90) + 0x70) = 8;
      }
    }
    iVar5 = *(int *)(param_1 + 0x98);
    if (iVar5 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0xc4);
    }
    else {
      if (*(int *)(param_1 + 0x9c) == *(int *)(iVar5 + 8)) {
        *(undefined1 *)(iVar5 + 0x25) = 2;
        *(undefined1 *)(*(int *)(param_1 + 0x98) + 0x26) = 0;
        *(undefined2 *)(*(int *)(param_1 + 0x98) + 0x70) = 0x10;
      }
      uVar2 = *(undefined4 *)(param_1 + 0xc4);
    }
    uVar2 = FUN_08963d88(uVar2,0xc);
    FUN_08951e9c(param_1,0xd2,uVar2,0);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    goto LAB_0889e70c;
  case 0xf:
LAB_0889e70c:
    FUN_08804000(param_1);
    fVar6 = *(float *)(param_1 + 0x10);
    if (fVar6 < 2.1474836e+09) {
      iVar5 = (int)fVar6;
    }
    else {
      iVar5 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar5 != 0) {
      fVar6 = fVar6 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
    }
    if (fVar6 < 2.1474836e+09) {
      bVar1 = (int)fVar6 == 0;
    }
    else {
      bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_0880701c(param_1,0xf,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x10:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0,0,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0x41200000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x11:
    fVar6 = *(float *)(param_1 + 0x10);
    if (fVar6 < 2.1474836e+09) {
      iVar5 = (int)fVar6;
    }
    else {
      iVar5 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar5 != 0) {
      fVar6 = fVar6 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
    }
    if (fVar6 < 2.1474836e+09) {
      bVar1 = (int)fVar6 == 0;
    }
    else {
      bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_0880701c(param_1,0x11,1,0);
      FUN_08804544(param_1,0x300af);
      iVar5 = *(int *)(param_1 + 0x80);
      if (iVar5 == 0) {
        iVar5 = *(int *)(param_1 + 0x88);
      }
      else if (*(int *)(param_1 + 0x84) == *(int *)(iVar5 + 8)) {
        *(undefined1 *)(iVar5 + 0x25) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x26) = 0;
        *(undefined2 *)(*(int *)(param_1 + 0x80) + 0x70) = 10;
        iVar5 = *(int *)(param_1 + 0x88);
      }
      else {
        iVar5 = *(int *)(param_1 + 0x88);
      }
      if (iVar5 == 0) {
        cVar4 = *(char *)(param_1 + 0x26);
      }
      else if (*(int *)(param_1 + 0x8c) == *(int *)(iVar5 + 8)) {
        *(undefined1 *)(iVar5 + 0x25) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x26) = 0;
        *(undefined2 *)(*(int *)(param_1 + 0x88) + 0x70) = 0x14;
        cVar4 = *(char *)(param_1 + 0x26);
      }
      else {
        cVar4 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar4 + '\x01';
    }
    break;
  case 0x12:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(char *)(param_1 + 0x26) = cVar4 + '\x01';
    }
    break;
  case 0x13:
    fVar6 = *(float *)(param_1 + 0x10);
    if (fVar6 < 2.1474836e+09) {
      iVar5 = (int)fVar6;
    }
    else {
      iVar5 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar5 != 0) {
      fVar6 = fVar6 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
    }
    if (fVar6 < 2.1474836e+09) {
      bVar1 = (int)fVar6 == 0;
    }
    else {
      bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x6c) = 1;
      *(undefined2 *)(param_1 + 0x60) = 0;
      fVar6 = DAT_08a27884 - 40.0;
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
      *(float *)(param_1 + 0x30) = fVar6;
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),8,0x8000000);
      FUN_0880701c(param_1,0x11,1,0);
      FUN_08804544(param_1,0x300af);
      iVar5 = *(int *)(param_1 + 0x80);
      if (iVar5 == 0) {
        iVar5 = *(int *)(param_1 + 0x88);
      }
      else if (*(int *)(param_1 + 0x84) == *(int *)(iVar5 + 8)) {
        *(undefined1 *)(iVar5 + 0x25) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x26) = 0;
        *(undefined2 *)(*(int *)(param_1 + 0x80) + 0x70) = 10;
        iVar5 = *(int *)(param_1 + 0x88);
      }
      else {
        iVar5 = *(int *)(param_1 + 0x88);
      }
      if (iVar5 == 0) {
        cVar4 = *(char *)(param_1 + 0x26);
      }
      else if (*(int *)(param_1 + 0x8c) == *(int *)(iVar5 + 8)) {
        *(undefined1 *)(iVar5 + 0x25) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x26) = 0;
        *(undefined2 *)(*(int *)(param_1 + 0x88) + 0x70) = 0x14;
        cVar4 = *(char *)(param_1 + 0x26);
      }
      else {
        cVar4 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar4 + '\x01';
    }
    break;
  case 0x14:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(char *)(param_1 + 0x26) = cVar4 + '\x01';
    }
    break;
  case 0x15:
    fVar6 = *(float *)(param_1 + 0x10);
    if (fVar6 < 2.1474836e+09) {
      iVar5 = (int)fVar6;
    }
    else {
      iVar5 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar5 != 0) {
      fVar6 = fVar6 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
    }
    if (fVar6 < 2.1474836e+09) {
      bVar1 = (int)fVar6 == 0;
    }
    else {
      bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x6c) = 1;
      *(float *)(param_1 + 0x2c) = DAT_08a27880 + 60.0;
      FUN_0880701c(param_1,0x12,1,0x10);
      FUN_08804544(param_1,0x300b0);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x16:
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 0x10) == 0) {
      cVar4 = *(char *)(param_1 + 0xdb);
    }
    else {
      uVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x19);
      FUN_08951e9c(param_1,0xd3,uVar2,0);
      cVar4 = *(char *)(param_1 + 0xdb);
    }
    if (cVar4 != '\0') {
      FUN_0880701c(param_1,0,0,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0x41800000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x17:
    fVar6 = *(float *)(param_1 + 0x10);
    if (fVar6 < 2.1474836e+09) {
      iVar5 = (int)fVar6;
    }
    else {
      iVar5 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar5 != 0) {
      fVar6 = fVar6 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
    }
    if (fVar6 < 2.1474836e+09) {
      bVar1 = (int)fVar6 == 0;
    }
    else {
      bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x26) = 100;
    }
    break;
  case 0x28:
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),8,0x8000000);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 0x29:
    if ((DAT_08a27858 & 2) != 0) {
      *(float *)(param_1 + 0x2c) = DAT_08a27880 - 50.0;
      fVar6 = DAT_08a27884;
      *(undefined2 *)(param_1 + 0x60) = 0x8000;
      *(undefined1 *)(param_1 + 0x6c) = 1;
      *(float *)(param_1 + 0x30) = fVar6 + 50.0;
      FUN_0880701c(param_1,0x12,1,0x10);
      FUN_08804544(param_1,0x300b0);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x2a:
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 0x10) == 0) {
      cVar4 = *(char *)(param_1 + 0xdb);
    }
    else {
      uVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x19);
      FUN_08951e9c(param_1,0xd3,uVar2,0);
      cVar4 = *(char *)(param_1 + 0xdb);
    }
    if (cVar4 != '\0') {
      FUN_0880701c(param_1,0,0,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0x41200000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x2b:
    FUN_0880701c(param_1,7,1,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 0x2c:
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 0x10) == 0) {
      cVar4 = *(char *)(param_1 + 0xdb);
    }
    else {
      iVar5 = *(int *)(param_1 + 0xa8);
      if (iVar5 == 0) {
        cVar4 = *(char *)(param_1 + 0xdb);
      }
      else {
        if (*(int *)(param_1 + 0xac) == *(int *)(iVar5 + 8)) {
          *(undefined1 *)(iVar5 + 0x25) = 2;
        }
        cVar4 = *(char *)(param_1 + 0xdb);
      }
    }
    if (cVar4 != '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0x41200000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x2d:
    fVar6 = *(float *)(param_1 + 0x10);
    if (fVar6 < 2.1474836e+09) {
      iVar5 = (int)fVar6;
    }
    else {
      iVar5 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar5 != 0) {
      fVar6 = fVar6 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
    }
    if (fVar6 < 2.1474836e+09) {
      bVar1 = (int)fVar6 == 0;
    }
    else {
      bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_0880701c(param_1,0x11,1,0);
      FUN_08804544(param_1,0x300af);
      iVar5 = *(int *)(param_1 + 0x80);
      if (iVar5 == 0) {
        iVar5 = *(int *)(param_1 + 0x88);
      }
      else if (*(int *)(param_1 + 0x84) == *(int *)(iVar5 + 8)) {
        *(undefined1 *)(iVar5 + 0x25) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x26) = 0;
        *(undefined2 *)(*(int *)(param_1 + 0x80) + 0x70) = 10;
        iVar5 = *(int *)(param_1 + 0x88);
      }
      else {
        iVar5 = *(int *)(param_1 + 0x88);
      }
      if (iVar5 == 0) {
        cVar4 = *(char *)(param_1 + 0x26);
      }
      else if (*(int *)(param_1 + 0x8c) == *(int *)(iVar5 + 8)) {
        *(undefined1 *)(iVar5 + 0x25) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x26) = 0;
        *(undefined2 *)(*(int *)(param_1 + 0x88) + 0x70) = 0x14;
        cVar4 = *(char *)(param_1 + 0x26);
      }
      else {
        cVar4 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar4 + '\x01';
    }
    break;
  case 0x2e:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
      *(char *)(param_1 + 0x26) = cVar4 + '\x01';
    }
    break;
  case 0x2f:
    fVar6 = *(float *)(param_1 + 0x10);
    if (fVar6 < 2.1474836e+09) {
      iVar5 = (int)fVar6;
    }
    else {
      iVar5 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar5 != 0) {
      fVar6 = fVar6 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
    }
    if (fVar6 < 2.1474836e+09) {
      bVar1 = (int)fVar6 == 0;
    }
    else {
      bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x6c) = 1;
      *(float *)(param_1 + 0x2c) = DAT_08a27880 + 60.0;
      FUN_0880701c(param_1,0x11,1,0);
      FUN_08804544(param_1,0x300af);
      iVar5 = *(int *)(param_1 + 0x80);
      if (iVar5 == 0) {
        iVar5 = *(int *)(param_1 + 0x88);
      }
      else if (*(int *)(param_1 + 0x84) == *(int *)(iVar5 + 8)) {
        *(undefined1 *)(iVar5 + 0x25) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x26) = 0;
        *(undefined2 *)(*(int *)(param_1 + 0x80) + 0x70) = 10;
        iVar5 = *(int *)(param_1 + 0x88);
      }
      else {
        iVar5 = *(int *)(param_1 + 0x88);
      }
      if (iVar5 == 0) {
        cVar4 = *(char *)(param_1 + 0x26);
      }
      else if (*(int *)(param_1 + 0x8c) == *(int *)(iVar5 + 8)) {
        *(undefined1 *)(iVar5 + 0x25) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x26) = 0;
        *(undefined2 *)(*(int *)(param_1 + 0x88) + 0x70) = 0x14;
        cVar4 = *(char *)(param_1 + 0x26);
      }
      else {
        cVar4 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar4 + '\x01';
    }
    break;
  case 0x30:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(char *)(param_1 + 0x26) = cVar4 + '\x01';
    }
    break;
  case 0x31:
    fVar6 = *(float *)(param_1 + 0x10);
    if (fVar6 < 2.1474836e+09) {
      iVar5 = (int)fVar6;
    }
    else {
      iVar5 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar5 != 0) {
      fVar6 = fVar6 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
    }
    if (fVar6 < 2.1474836e+09) {
      bVar1 = (int)fVar6 == 0;
    }
    else {
      bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x6c) = 1;
      *(undefined2 *)(param_1 + 0x60) = 0;
      *(float *)(param_1 + 0x2c) = DAT_08a27880 + 60.0;
      fVar6 = DAT_08a27884 - 40.0;
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
      *(float *)(param_1 + 0x30) = fVar6;
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),8,0x8000000);
      FUN_0880701c(param_1,0x12,1,0x10);
      FUN_08804544(param_1,0x300b0);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x32:
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 0x10) == 0) {
      cVar4 = *(char *)(param_1 + 0xdb);
    }
    else {
      uVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x19);
      FUN_08951e9c(param_1,0xd3,uVar2,0);
      cVar4 = *(char *)(param_1 + 0xdb);
    }
    if (cVar4 != '\0') {
      FUN_0880701c(param_1,0,0,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0x42000000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x33:
    fVar6 = *(float *)(param_1 + 0x10);
    if (fVar6 < 2.1474836e+09) {
      iVar5 = (int)fVar6;
    }
    else {
      iVar5 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar5 != 0) {
      fVar6 = fVar6 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
    }
    if (fVar6 < 2.1474836e+09) {
      bVar1 = (int)fVar6 == 0;
    }
    else {
      bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x26) = 100;
    }
    break;
  case 100:
    if (DAT_08a2784c == '\x06') {
      cVar4 = cVar4 + '\x01';
      if ((DAT_08a27858 & 4) == 0) {
        FUN_08815214(&DAT_08a32238,0);
        cVar4 = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else {
      cVar4 = cVar4 + '\x01';
    }
    *(char *)(param_1 + 0x26) = cVar4;
    break;
  case 0x65:
    FUN_0880701c(param_1,0x25,1,0x10);
    uVar3 = FUN_08922efc(&DAT_08a27878);
    if ((uVar3 & 1) == 0) {
      FUN_08804544(param_1,0x300a1);
    }
    else {
      FUN_08804544(param_1,0x300a0);
    }
    *(undefined2 *)(param_1 + 0x314) = 0;
    FUN_0881e8ac(&DAT_08a323e0,param_1);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 0x66:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined2 *)(param_1 + 0x314) = 0x20;
      FUN_0881e8ac(&DAT_08a323e0,param_1);
      FUN_0880701c(param_1,0x26,0,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x67:
    if (DAT_08a3240a == DAT_08a32408) {
      FUN_0880701c(param_1,0x27,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0x68:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0889d5dc(param_1);
      FUN_0883fe98(DAT_08a27a00);
      *(undefined1 *)(param_1 + 0x31d) = 1;
      if (DAT_08a27852 == '\0') {
        *(undefined2 *)(param_1 + 0x316) = 4;
      }
      else {
        *(undefined2 *)(param_1 + 0x316) = 6;
      }
      *(undefined1 *)(param_1 + 0x31c) = 4;
      *(undefined1 *)(param_1 + 0x71) = 1;
      FUN_08916a9c(&DAT_089f22e0,1,0x10,1);
      *(undefined1 *)(param_1 + 0x72) = 1;
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  return;
}


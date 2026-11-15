// FUN_088a0300 @ 088a0300 (size 1580)

void FUN_088a0300(int param_1)

{
  char cVar1;
  bool bVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  cVar1 = *(char *)(param_1 + 0x26);
  if (cVar1 == '2') {
    uVar4 = FUN_088078bc(param_1);
    if ((uVar4 & 0x10) != 0) {
      uVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x19);
      FUN_08951e9c(param_1,0xd3,uVar5,0);
    }
    fVar8 = *(float *)(param_1 + 0x10);
    if (fVar8 < 2.1474836e+09) {
      iVar6 = (int)fVar8;
    }
    else {
      iVar6 = (int)(fVar8 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar6 != 0) {
      fVar8 = fVar8 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar8;
    }
    if (fVar8 < 2.1474836e+09) {
      bVar2 = (int)fVar8 == 0;
    }
    else {
      bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
    }
    if (!bVar2) {
      return;
    }
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 4;
    }
    else {
      *(undefined2 *)(param_1 + 0x316) = 6;
    }
    uVar5 = 0x3f0aaaab;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      uVar5 = 0xbf0aaaab;
    }
    *(undefined4 *)(param_1 + 0x44) = uVar5;
    *(undefined1 *)(param_1 + 0x74) = 8;
    *(undefined1 *)(param_1 + 0x25) = 2;
    *(undefined1 *)(param_1 + 0x26) = 3;
    return;
  }
  if (cVar1 != '\n') {
    if (cVar1 == '\x03') {
      fVar8 = *(float *)(param_1 + 0x10);
      if (fVar8 < 2.1474836e+09) {
        iVar6 = (int)fVar8;
      }
      else {
        iVar6 = (int)(fVar8 - 2.1474836e+09) + -0x80000000;
      }
      if (iVar6 != 0) {
        fVar8 = fVar8 - DAT_089ef680;
        *(float *)(param_1 + 0x10) = fVar8;
      }
      if (fVar8 < 2.1474836e+09) {
        bVar2 = (int)fVar8 == 0;
      }
      else {
        bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        *(undefined1 *)(param_1 + 0x73) = 0;
      }
      uVar4 = FUN_088078bc(param_1);
      if ((uVar4 & 0x10) == 0) {
        cVar1 = *(char *)(param_1 + 0xdb);
      }
      else {
        uVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x19);
        FUN_08951e9c(param_1,0xd3,uVar5,0);
        cVar1 = *(char *)(param_1 + 0xdb);
      }
      if (cVar1 == '\0') {
        return;
      }
      if (DAT_08a27852 == '\0') {
        *(undefined2 *)(param_1 + 0x316) = 4;
      }
      else {
        *(undefined2 *)(param_1 + 0x316) = 6;
      }
      FUN_0889d3d0(param_1,6);
      return;
    }
    if (cVar1 == '\x02') {
      fVar8 = *(float *)(param_1 + 0x10);
      if (fVar8 < 2.1474836e+09) {
        iVar6 = (int)fVar8;
      }
      else {
        iVar6 = (int)(fVar8 - 2.1474836e+09) + -0x80000000;
      }
      if (iVar6 != 0) {
        *(float *)(param_1 + 0x10) = fVar8 - DAT_089ef680;
        FUN_08804000(param_1);
        return;
      }
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x7c);
      uVar3 = FUN_088058ac(param_1);
      *(undefined2 *)(param_1 + 0x66) = uVar3;
      *(undefined2 *)(param_1 + 0x62) = uVar3;
      *(undefined1 *)(param_1 + 0x6c) = 1;
      if ((*(short *)(param_1 + 0x66) == *(short *)(DAT_08a27a00 + 0x66)) &&
         ((*(ushort *)(DAT_08a27a00 + 0x14e) & 2) != 0)) {
        fVar8 = *(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c);
        if (fVar8 < 0.0) {
          fVar8 = *(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c);
        }
        if (fVar8 <= 35.0) {
          FUN_0880701c(param_1,0x12,1,0x10);
          FUN_08804544(param_1,0x300a9);
          FUN_08804544(param_1,0x300b0);
          *(undefined1 *)(param_1 + 0x73) = 0;
          *(undefined4 *)(param_1 + 0x10) = 0x41700000;
          *(undefined1 *)(param_1 + 0x26) = 0x32;
          return;
        }
      }
      uVar4 = FUN_08922efc(&DAT_08a27878);
      if ((uVar4 & 1) != 0) {
        *(undefined4 *)(param_1 + 0x14) = 0x40a00000;
        *(undefined1 *)(param_1 + 0x73) = 0;
        *(undefined1 *)(param_1 + 0x26) = 10;
        return;
      }
      FUN_0880701c(param_1,0x12,1,0x10);
      FUN_08804544(param_1,0x300a9);
      FUN_08804544(param_1,0x300b0);
      *(undefined4 *)(param_1 + 0x10) = 0x40a00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      return;
    }
    if (cVar1 == '\x01') {
      fVar8 = *(float *)(param_1 + 0x14);
      if (fVar8 < 2.1474836e+09) {
        iVar6 = (int)fVar8;
      }
      else {
        iVar6 = (int)(fVar8 - 2.1474836e+09) + -0x80000000;
      }
      if (iVar6 != 0) {
        fVar8 = fVar8 - DAT_089ef680;
        *(float *)(param_1 + 0x14) = fVar8;
        if (fVar8 < 2.1474836e+09) {
          bVar2 = (int)fVar8 == 0;
        }
        else {
          bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
        }
        if (bVar2) {
          *(undefined1 *)(param_1 + 0x73) = 1;
        }
      }
      if (*(char *)(param_1 + 0xdb) == '\0') {
        return;
      }
      *(undefined1 *)(param_1 + 0x73) = 1;
      *(undefined2 *)(param_1 + 0x316) = 0;
      *(undefined1 *)(param_1 + 0x6c) = 0;
      *(undefined1 *)(param_1 + 0x26) = 2;
      return;
    }
    if (cVar1 != '\0') {
      return;
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  fVar8 = (float)FUN_088a0fe4(param_1);
  fVar9 = *(float *)(param_1 + 0x2c);
  fVar7 = fVar8 - fVar9;
  *(float *)(param_1 + 0x7c) = fVar8;
  if (fVar7 < 0.0) {
    fVar7 = fVar9 - fVar8;
  }
  *(float *)(param_1 + 0x10) = fVar7 / 2.1666667;
  if (fVar9 < fVar8) {
    *(undefined4 *)(param_1 + 0x44) = 0x400aaaab;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0xc00aaaab;
  }
  FUN_0880701c(param_1,0x11,1,0);
  uVar4 = FUN_08922efc(&DAT_08a27878);
  if ((uVar4 & 1) == 0) {
    FUN_08804544(param_1,0x300a7);
  }
  else {
    FUN_08804544(param_1,0x300a6);
  }
  FUN_08804544(param_1,0x300af);
  iVar6 = *(int *)(param_1 + 0x80);
  if (iVar6 == 0) {
    iVar6 = *(int *)(param_1 + 0x88);
  }
  else if (*(int *)(param_1 + 0x84) == *(int *)(iVar6 + 8)) {
    *(undefined1 *)(iVar6 + 0x25) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x26) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x80) + 0x70) = 10;
    iVar6 = *(int *)(param_1 + 0x88);
  }
  else {
    iVar6 = *(int *)(param_1 + 0x88);
  }
  if ((iVar6 != 0) && (*(int *)(param_1 + 0x8c) == *(int *)(iVar6 + 8))) {
    *(undefined1 *)(iVar6 + 0x25) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x26) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x88) + 0x70) = 0x14;
  }
  *(undefined1 *)(param_1 + 0x26) = 1;
  return;
}


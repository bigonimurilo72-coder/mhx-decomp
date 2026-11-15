// FUN_088d3968 @ 088d3968 (size 1112)

void FUN_088d3968(int param_1)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  bool bVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (4 < bVar1) {
    return;
  }
  if (bVar1 == 1) {
    if (*(char *)(param_1 + 0xdb) == '\0') {
      return;
    }
    FUN_0880701c(param_1,0x14,0,0x10);
    *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    return;
  }
  if (bVar1 != 2) {
    if (bVar1 != 3) {
      if (bVar1 != 4) {
        *(undefined1 *)(param_1 + 0xe4) = 10;
        FUN_0880701c(param_1,0x13,1,0x10);
        iVar7 = *(int *)(param_1 + 0x90);
        if (iVar7 == 0) {
          uVar5 = *(undefined2 *)(param_1 + 0x66);
        }
        else {
          if (*(int *)(param_1 + 0x94) == *(int *)(iVar7 + 8)) {
            *(undefined1 *)(iVar7 + 0x6c) = 1;
          }
          uVar5 = *(undefined2 *)(param_1 + 0x66);
        }
        iVar7 = FUN_0894e6a0(param_1,4,param_1 + 0x2c,uVar5,0);
        *(int *)(param_1 + 0x78) = iVar7;
        if (iVar7 != 0) {
          *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar7 + 8);
        }
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        *(undefined4 *)(param_1 + 0x14) = 0;
        return;
      }
      uVar6 = FUN_088078bc(param_1);
      if ((uVar6 & 3) != 0) {
        FUN_08804544(param_1,0x10024);
      }
      *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) - DAT_089ef680;
      FUN_08804000(param_1);
      fVar10 = *(float *)(param_1 + 0x10);
      if (fVar10 < 2.1474836e+09) {
        bVar4 = (int)fVar10 == 0;
      }
      else {
        bVar4 = (int)(fVar10 - 2.1474836e+09) == -0x80000000;
      }
      if (!bVar4) {
        return;
      }
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      return;
    }
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
    FUN_08804000(param_1);
    fVar10 = *(float *)(param_1 + 0x14) + DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar10;
    if (fVar10 < 2.1474836e+09) {
      bVar4 = (int)fVar10 != 0;
    }
    else {
      bVar4 = (int)(fVar10 - 2.1474836e+09) != -0x80000000;
    }
    if (bVar4) {
      FUN_0894dd34(3,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      *(undefined4 *)(param_1 + 0x14) = 0;
      cVar2 = *(char *)(param_1 + 0x31e);
    }
    else {
      cVar2 = *(char *)(param_1 + 0x31e);
    }
    if (cVar2 == '\0') {
      fVar10 = *(float *)(param_1 + 0x10);
    }
    else {
      if ((*(ushort *)(param_1 + 0x354) & 0x2000) != 0) {
        *(undefined1 *)(param_1 + 0x25) = 7;
        *(undefined1 *)(param_1 + 0x26) = 0;
        return;
      }
      fVar10 = *(float *)(param_1 + 0x10);
    }
    fVar8 = fVar10 * 5.0;
    if (fVar8 < 0.0) {
      fVar8 = fVar10 * -5.0;
    }
    if (fVar8 <= 180.0) {
      return;
    }
    uVar5 = FUN_088058ac(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar5;
    *(undefined2 *)(param_1 + 0x62) = uVar5;
    FUN_0880701c(param_1,0x12,0,0x10);
    fVar10 = 150.0;
    iVar7 = *(int *)(param_1 + 0x90);
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      fVar10 = -150.0;
    }
    *(float *)(param_1 + 0x2c) = DAT_08a27880 - fVar10;
    uVar9 = 0x3f800000;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      uVar9 = 0xbf800000;
    }
    *(undefined4 *)(param_1 + 0x44) = uVar9;
    *(undefined4 *)(param_1 + 0x10) = 0x42b40000;
    if (iVar7 != 0) {
      if (*(int *)(param_1 + 0x94) != *(int *)(iVar7 + 8)) {
        cVar2 = *(char *)(param_1 + 0x26);
        goto LAB_088d3cec;
      }
      *(undefined1 *)(iVar7 + 0x6c) = 0;
    }
    cVar2 = *(char *)(param_1 + 0x26);
LAB_088d3cec:
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 2;
    }
    else {
      *(undefined2 *)(param_1 + 0x316) = 4;
    }
    *(char *)(param_1 + 0x26) = cVar2 + '\x01';
    return;
  }
  fVar10 = *(float *)(param_1 + 0x10) - DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar10;
  if (fVar10 < 2.1474836e+09) {
    bVar4 = (int)fVar10 == 0;
  }
  else {
    bVar4 = (int)(fVar10 - 2.1474836e+09) == -0x80000000;
  }
  if (!bVar4) {
    return;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    if (*(int *)(param_1 + 0x7c) != *(int *)(*(int *)(param_1 + 0x78) + 8)) {
      sVar3 = *(short *)(param_1 + 0x66);
      goto LAB_088d3b10;
    }
    FUN_0894e5c4();
  }
  sVar3 = *(short *)(param_1 + 0x66);
LAB_088d3b10:
  uVar9 = 0x40a00000;
  if (sVar3 == -0x4000) {
    uVar9 = 0xc0a00000;
  }
  *(undefined4 *)(param_1 + 0x44) = uVar9;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 3;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 5;
  }
  FUN_08804544(param_1,0x10084);
  *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  return;
}


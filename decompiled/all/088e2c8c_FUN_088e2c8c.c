// FUN_088e2c8c @ 088e2c8c (size 1672)

void FUN_088e2c8c(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (*(int *)(param_1 + 0x7c) == 0) {
    FUN_08807100(param_1);
  }
  iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xc);
  local_20 = *(undefined4 *)(iVar3 + 0x30);
  iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xc);
  local_1c = *(undefined4 *)(iVar3 + 0x34);
  iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xc);
  local_18 = *(undefined4 *)(iVar3 + 0x38);
  FUN_0880e200(param_1,param_1 + 0x14c,(int)*(short *)(param_1 + 0x66),&local_20);
  iVar3 = *(int *)(param_1 + 0xac);
  if ((iVar3 == 0) || (*(int *)(param_1 + 0x70) == 0)) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  if (*(int *)(iVar3 + 8) == *(int *)(param_1 + 0xa8)) {
    uVar5 = *(undefined2 *)(iVar3 + 0x66);
  }
  else {
    *(undefined4 *)(param_1 + 0xac) = 0;
    uVar5 = uRam00000066;
  }
  iVar3 = *(int *)(param_1 + 0x74);
  *(undefined2 *)(param_1 + 0x66) = uVar5;
  if (iVar3 < 10) {
    if (iVar3 != 2) {
      return;
    }
    if (*(byte *)(param_1 + 0x26) == 0) {
      FUN_0880701c(param_1,7,1,0x10);
      FUN_08807100(param_1);
      FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        uVar6 = 0x3c23d70a;
        uVar8 = 0xc0600000;
      }
      else {
        uVar6 = 0xbc23d70a;
        uVar8 = 0x40600000;
      }
      *(undefined4 *)(param_1 + 0x44) = uVar8;
      *(undefined4 *)(param_1 + 0x50) = uVar6;
      *(undefined4 *)(param_1 + 0x88) = 0xb;
      *(undefined4 *)(param_1 + 0x94) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        uVar6 = 0x40000000;
      }
      else {
        uVar6 = 0xc0000000;
      }
      *(undefined4 *)(param_1 + 0x16c) = uVar6;
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x78) = 0;
      return;
    }
    if (1 < *(byte *)(param_1 + 0x26)) {
      return;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x78) = 1;
    iVar3 = *(int *)(param_1 + 0x70);
    fVar9 = *(float *)(iVar3 + 0x2c);
    fVar7 = *(float *)(DAT_08a27a00 + 0x2c);
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      if (fVar9 < fVar7 + 15.0) {
        if (fVar7 < fVar9) {
          *(undefined1 *)(iVar3 + 0x31d) = 0;
          fVar9 = *(float *)(param_1 + 0x90);
          fVar7 = *(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x50) * DAT_089ef680;
          fVar10 = *(float *)(param_1 + 0x8c);
          goto LAB_088e2f90;
        }
        *(undefined1 *)(iVar3 + 0x31d) = 1;
      }
      else {
        *(undefined1 *)(iVar3 + 0x31d) = 1;
      }
      fVar9 = *(float *)(param_1 + 0x90);
      fVar7 = *(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x50) * DAT_089ef680;
      fVar10 = *(float *)(param_1 + 0x8c);
    }
    else {
      if (fVar7 - 15.0 < fVar9) {
        if (fVar9 < fVar7) {
          *(undefined1 *)(iVar3 + 0x31d) = 0;
          fVar9 = *(float *)(param_1 + 0x90);
          fVar7 = *(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x50) * DAT_089ef680;
          fVar10 = *(float *)(param_1 + 0x8c);
          goto LAB_088e2f90;
        }
        *(undefined1 *)(iVar3 + 0x31d) = 1;
      }
      else {
        *(undefined1 *)(iVar3 + 0x31d) = 1;
      }
      fVar9 = *(float *)(param_1 + 0x90);
      fVar7 = *(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x50) * DAT_089ef680;
      fVar10 = *(float *)(param_1 + 0x8c);
    }
LAB_088e2f90:
    *(float *)(param_1 + 0x44) = fVar7;
    *(float *)(param_1 + 0x8c) = fVar10 + fVar7 * DAT_089ef680;
    fVar9 = fVar9 + fVar7 * DAT_089ef680;
    *(float *)(param_1 + 0x90) = fVar9;
    if (fVar9 < 0.0) {
      fVar9 = -fVar9;
    }
    if (8.5 <= fVar9) {
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(uint *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) - (uint)(*(int *)(param_1 + 0x88) != 0);
      iVar3 = *(int *)(param_1 + 0x98);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x98);
    }
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      return;
    }
    if (*(uint *)(param_1 + 0x88) < 3) {
      *(undefined1 *)(*(int *)(param_1 + 0xac) + 0x27) = 4;
      *(undefined1 *)(*(int *)(param_1 + 0xac) + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      FUN_08804544(param_1,0x1005d);
      return;
    }
    if ((*(ushort *)(param_1 + 0x14e) & 4) == 0) {
      return;
    }
    *(undefined1 *)(*(int *)(param_1 + 0xac) + 0x27) = 3;
    *(undefined1 *)(*(int *)(param_1 + 0xac) + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    FUN_0894dd34(0xb,&local_20,*(undefined2 *)(param_1 + 0x66));
    FUN_0894dd34(0xc,&local_20,*(undefined2 *)(param_1 + 0x66));
    FUN_08804544(param_1,0x10033);
    DAT_08a27910 = 0x40000000;
    DAT_08a27914 = 0;
    DAT_08a27918 = 0x41000000;
    return;
  }
  if (10 < iVar3) {
    if (0xb < iVar3) {
      return;
    }
    bVar1 = *(byte *)(param_1 + 0x26);
    if (4 < bVar1) {
      return;
    }
    if (bVar1 == 1) {
      fVar7 = *(float *)(param_1 + 0x10);
      if (fVar7 < 2.1474836e+09) {
        uVar4 = (uint)fVar7;
      }
      else {
        uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      *(float *)(param_1 + 0x10) = fVar7 + DAT_089ef680;
      if (uVar4 < 0xb) {
        return;
      }
      *(undefined1 *)(param_1 + 0x26) = 2;
      return;
    }
    if (bVar1 == 2) {
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        uVar6 = 0x40600000;
      }
      else {
        uVar6 = 0xc0600000;
      }
      *(undefined4 *)(param_1 + 0x44) = uVar6;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined1 *)(param_1 + 0x26) = 3;
      return;
    }
    if (bVar1 != 3) {
      if (bVar1 == 4) {
        return;
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(byte *)(param_1 + 0x26) = bVar1 + 1;
      return;
    }
    iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
    fVar7 = *(float *)(iVar3 + 0x30);
    *(float *)(param_1 + 0x8c) =
         *(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x44) * DAT_089ef680;
    iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),*(uint *)(param_1 + 0x88) & 0xffff);
    uVar4 = *(uint *)(param_1 + 0x88);
    if ((*(short *)(param_1 + 0x66) != -0x4000) || (*(float *)(iVar3 + 0x30) < fVar7)) {
      if (*(short *)(param_1 + 0x66) != 0x4000) {
        bVar2 = uVar4 < 0xc;
        goto LAB_088e3254;
      }
      if (fVar7 < *(float *)(iVar3 + 0x30)) {
        bVar2 = uVar4 < 0xc;
        goto LAB_088e3254;
      }
      *(uint *)(param_1 + 0x88) = uVar4 + 1;
    }
    else {
      *(uint *)(param_1 + 0x88) = uVar4 + 1;
    }
    bVar2 = uVar4 + 1 < 0xc;
LAB_088e3254:
    if (bVar2) {
      return;
    }
    *(undefined4 *)(param_1 + 0x88) = 0xb;
    *(undefined4 *)(param_1 + 0x10) = 0;
    return;
  }
  if (*(char *)(param_1 + 0x26) != '\0') {
    return;
  }
  iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
  fVar7 = *(float *)(iVar3 + 0x30);
  iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),*(uint *)(param_1 + 0x88) & 0xffff);
  uVar4 = *(uint *)(param_1 + 0x88);
  if ((*(short *)(param_1 + 0x66) != -0x4000) || (*(float *)(iVar3 + 0x30) < fVar7)) {
    bVar2 = uVar4 < 0xc;
    if ((*(short *)(param_1 + 0x66) != 0x4000) ||
       (bVar2 = uVar4 < 0xc, fVar7 < *(float *)(iVar3 + 0x30))) goto LAB_088e32f8;
    *(uint *)(param_1 + 0x88) = uVar4 + 1;
  }
  else {
    *(uint *)(param_1 + 0x88) = uVar4 + 1;
  }
  bVar2 = uVar4 + 1 < 0xc;
LAB_088e32f8:
  if (!bVar2) {
    *(undefined4 *)(param_1 + 0x88) = 0xb;
  }
  return;
}


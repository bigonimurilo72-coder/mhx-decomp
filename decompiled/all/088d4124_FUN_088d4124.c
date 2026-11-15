// FUN_088d4124 @ 088d4124 (size 1316)

void FUN_088d4124(int param_1)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (5 < bVar1) {
    return;
  }
  if (bVar1 == 1) {
    iVar5 = FUN_088d0754(param_1);
    if (iVar5 == 0) {
      return;
    }
    FUN_088d086c(param_1);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    return;
  }
  if (bVar1 == 2) {
    FUN_0880701c(param_1,0x21,1,0x10);
    fVar9 = *(float *)(param_1 + 0x2c);
    iVar5 = *(int *)(param_1 + 0x90);
    if (*(char *)(param_1 + 0x25) == '\x06') {
      fVar9 = *(float *)(DAT_08a27a00 + 0x2c) - fVar9;
      fVar8 = -400.0;
    }
    else if (*(char *)(param_1 + 0x25) == '\a') {
      if (*(float *)(DAT_08a27a00 + 0x2c) < fVar9) {
        fVar8 = DAT_08a27880 + 60.0;
      }
      else {
        fVar8 = DAT_08a27880 - 60.0;
      }
      fVar9 = fVar8 - fVar9;
      fVar8 = -320.0;
    }
    else {
      if (fVar9 < DAT_08a27880) {
        fVar8 = DAT_08a27880 + 60.0;
      }
      else {
        fVar8 = DAT_08a27880 - 60.0;
      }
      fVar9 = fVar8 - fVar9;
      fVar8 = -400.0;
    }
    *(float *)(param_1 + 0x54) = fVar8 / 3600.0;
    *(float *)(param_1 + 0x44) = fVar9 / 60.0;
    *(float *)(param_1 + 0x48) = (fVar8 / 3600.0) * 61.0 * -0.5;
    if ((iVar5 != 0) && (*(int *)(param_1 + 0x94) == *(int *)(iVar5 + 8))) {
      *(undefined1 *)(iVar5 + 0x6c) = 1;
    }
    uVar6 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),10);
    FUN_0894def8(uVar6,param_1,1,*(undefined2 *)(param_1 + 0x66));
    uVar6 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xb);
    FUN_0894def8(uVar6,param_1,1,*(undefined2 *)(param_1 + 0x66));
    FUN_08804544(param_1,0x10023);
    uVar7 = FUN_08922efc(&DAT_08a27878);
    if ((uVar7 & 1) == 0) {
      FUN_08804544(param_1,0x300ea);
      cVar2 = *(char *)(param_1 + 0x26);
      uVar4 = *(ushort *)(param_1 + 0x14c);
    }
    else {
      FUN_08804544(param_1,0x300e9);
      cVar2 = *(char *)(param_1 + 0x26);
      uVar4 = *(ushort *)(param_1 + 0x14c);
    }
    *(ushort *)(param_1 + 0x14c) = uVar4 | 4;
    *(char *)(param_1 + 0x26) = cVar2 + '\x01';
    return;
  }
  if (bVar1 != 3) {
    if (bVar1 == 4) {
      FUN_08804000(param_1);
      FUN_088040d8(param_1);
      FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
      if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
        return;
      }
      FUN_0880701c(param_1,0x23,1,0x10);
      FUN_0894dd34(2,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      uVar6 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),10);
      FUN_0894def8(uVar6,param_1,1,*(undefined2 *)(param_1 + 0x66));
      uVar6 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xb);
      FUN_0894def8(uVar6,param_1,1,*(undefined2 *)(param_1 + 0x66));
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      return;
    }
    if (bVar1 != 5) {
      iVar5 = FUN_088d06d0(param_1);
      if (iVar5 != 0) {
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        return;
      }
      FUN_088d086c(param_1);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x02';
      return;
    }
    uVar7 = FUN_088078bc(param_1);
    if ((uVar7 & 1) != 0) {
      FUN_08804544(param_1,0x10088);
    }
    if (*(char *)(param_1 + 0xdb) == '\0') {
      return;
    }
    FUN_088d086c(param_1);
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 2;
      sVar3 = *(short *)(DAT_08a27a00 + 0x314);
    }
    else {
      *(undefined2 *)(param_1 + 0x316) = 4;
      sVar3 = *(short *)(DAT_08a27a00 + 0x314);
    }
    if (sVar3 != 0) {
      if (*(char *)(param_1 + 0x25) == '\x06') {
        uVar4 = *(ushort *)(param_1 + 0x66);
        uVar7 = FUN_088058ac(param_1);
        if (((uVar4 == uVar7) && (iVar5 = FUN_088043bc(0x42200000,param_1,DAT_08a27a00), iVar5 != 0)
            ) && (uVar7 = FUN_08922efc(&DAT_08a27878), (uVar7 & 0xf) < 6)) {
          *(undefined1 *)(param_1 + 0x25) = 5;
        }
        else {
          *(undefined1 *)(param_1 + 0x25) = 7;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x25) = 1;
      }
      *(undefined1 *)(param_1 + 0x26) = 0;
      return;
    }
    *(undefined1 *)(param_1 + 0x25) = 0xb;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  if (0.0 <= *(float *)(param_1 + 0x48)) goto LAB_088d4434;
  FUN_0880701c(param_1,0x22,1,0x10);
  iVar5 = *(int *)(param_1 + 0x90);
  if (iVar5 == 0) {
LAB_088d440c:
    cVar2 = *(char *)(param_1 + 0x26);
  }
  else {
    if (*(int *)(param_1 + 0x94) == *(int *)(iVar5 + 8)) {
      *(undefined1 *)(iVar5 + 0x6c) = 0;
      goto LAB_088d440c;
    }
    cVar2 = *(char *)(param_1 + 0x26);
  }
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 3;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 5;
  }
  *(char *)(param_1 + 0x26) = cVar2 + '\x01';
LAB_088d4434:
  FUN_08804000(param_1);
  FUN_088040d8(param_1);
  FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
  return;
}


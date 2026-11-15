// FUN_08828410 @ 08828410 (size 1520)

void FUN_08828410(int param_1)

{
  bool bVar1;
  byte bVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  float fVar13;
  
  bVar1 = (DAT_08a323d0 & 2) != 0;
  FUN_088275fc();
  bVar2 = *(byte *)(param_1 + 5);
  if ((bVar2 & 1) != 0) {
    FUN_08828a08(0x3f800000,param_1,*(char *)(param_1 + 4) + '\'',0xffffffff,0);
    uVar4 = 0x53;
    iVar9 = 0;
    do {
      FUN_08828a08(0x3f800000,param_1,uVar4 & 0xff,0xffffffff,0);
      iVar7 = iVar9 + 1;
      uVar4 = iVar9 + 0x54;
      iVar9 = iVar7;
    } while (iVar7 < 8);
    bVar2 = *(byte *)(param_1 + 5);
  }
  if ((bVar2 & 2) != 0) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 4;
    FUN_08828e7c(param_1,0,*(undefined2 *)(param_1 + 6));
    bVar2 = *(byte *)(param_1 + 5);
  }
  if ((bVar2 & 4) != 0) {
    *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 3;
    FUN_08828e7c(param_1,1,*(undefined2 *)(param_1 + 8));
    bVar2 = *(byte *)(param_1 + 5);
  }
  if ((bVar2 & 8) != 0) {
    *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + -3;
    FUN_08828e7c(param_1,2,*(undefined2 *)(param_1 + 10));
    bVar2 = *(byte *)(param_1 + 5);
  }
  if ((bVar2 & 0x10) != 0) {
    *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -4;
    FUN_08828e7c(param_1,3,*(undefined2 *)(param_1 + 0xc));
  }
  if (bVar1) {
    bVar2 = *(byte *)(param_1 + 5);
  }
  else {
    bVar2 = (&DAT_089ac138)[*(byte *)(param_1 + 4)];
    if ((bVar2 != 0) && (bVar2 < 9)) {
      iVar9 = FUN_08827564(param_1,bVar2);
      if (iVar9 != 0) {
        bVar2 = *(byte *)(param_1 + 5);
        goto LAB_088285d8;
      }
      FUN_08828a08(0x3f800000,param_1,*(char *)(param_1 + 4) + '\f',0xffffffff,
                   *(undefined4 *)(param_1 + 0x18));
    }
    bVar2 = *(byte *)(param_1 + 5);
  }
LAB_088285d8:
  if ((bVar2 & 0x40) != 0) {
    uVar8 = 1;
    uVar4 = 1;
    do {
      FUN_08828a08(0x3f800000,param_1,uVar4,0xffffffff,0);
      uVar8 = uVar8 + 1;
      uVar4 = uVar8 & 0xff;
    } while ((int)uVar8 < 3);
  }
  iVar9 = *(int *)(param_1 + 0x14);
  if (iVar9 < 0x100) {
    uVar4 = iVar9 * 2 + 0xff;
    fVar13 = (float)iVar9 * 0.00390625 + 1.0;
    if (0xff < uVar4) {
      uVar4 = 0xff;
    }
    uVar8 = uVar4 << 8 | uVar4 | uVar4 << 0x10 | 0xff000000;
    uVar4 = 3;
    uVar6 = *(undefined4 *)(param_1 + 0x14);
    while( true ) {
      FUN_08828a08(fVar13,param_1,uVar4 & 0xff,uVar8,uVar6);
      uVar4 = uVar4 + 1;
      if (0xb < (int)uVar4) break;
      uVar6 = *(undefined4 *)(param_1 + 0x14);
    }
    puVar3 = &DAT_089ac138;
    uVar4 = 0;
    do {
      iVar9 = FUN_08827564(param_1,*puVar3);
      uVar6 = *(undefined4 *)(param_1 + 0x14);
      uVar5 = uVar4 + 0x15 & 0xff;
      if ((iVar9 == 0) || (bVar1)) {
        if (*(byte *)(param_1 + 4) == uVar4) {
          FUN_08828a08(fVar13,param_1,uVar5,uVar8,uVar6);
        }
        else {
          FUN_08828a08(fVar13,param_1,uVar5,0x8dffffff,uVar6);
        }
      }
      else {
        FUN_08828a08(fVar13,param_1,uVar5,0xcd202020,uVar6);
      }
      uVar5 = uVar4 + 1;
      puVar3 = &DAT_089ac139 + uVar4;
      uVar4 = uVar5;
    } while ((int)uVar5 < 9);
    iVar9 = *(int *)(param_1 + 0x14);
    if ((-1 < iVar9) && ((*(byte *)(param_1 + 5) & 0x80) != 0)) {
      FUN_08828a08(0x3f800000,param_1,*(char *)(param_1 + 4) + '\x1e',0xffffffff,0);
      iVar9 = *(int *)(param_1 + 0x14);
    }
  }
  if (iVar9 < 0) {
    iVar7 = iVar9 * 4 + 0x100;
    fVar13 = ((float)iVar9 + 64.0) * 0.015625 + 1.0;
    iVar9 = FUN_0882155c(&DAT_08a27828);
    iVar10 = iVar9 + -1;
    iVar11 = 0;
    if (-1 < iVar10) {
      pbVar12 = &DAT_089ac321 + iVar9;
      bVar2 = *pbVar12;
      while( true ) {
        FUN_08828a08(fVar13,param_1,iVar11 + (uint)bVar2 + 0x5c & 0xff,0xffffffff,iVar7);
        uVar6 = 0xffffffff;
        if ((!bVar1) && (uVar6 = 0xcd202020, iVar11 == iVar10)) {
          uVar6 = 0xffffffff;
        }
        FUN_08828a08(fVar13,param_1,
                     iVar11 + (uint)(byte)(&DAT_089ac322)[(uint)DAT_08a27851 * 4 + iVar10] + 0x70 &
                     0xff,uVar6,iVar7);
        if (((*(byte *)(param_1 + 5) & 0x80) != 0) && (iVar11 == *(byte *)(param_1 + 4) - 9)) {
          FUN_08828a08(fVar13,param_1,iVar11 + (uint)*pbVar12 + 0x66 & 0xff,0xffffffff,iVar7);
        }
        iVar11 = iVar11 + 1;
        if (iVar10 < iVar11) break;
        bVar2 = *pbVar12;
      }
    }
    bVar2 = *(byte *)(param_1 + 5);
  }
  else {
    bVar2 = *(byte *)(param_1 + 5);
  }
  if ((bVar2 & 0x40) != 0) {
    FUN_08828a08(0x3f800000,param_1,0x4f,0xffffffff,0);
    FUN_08828a08(0x3f800000,param_1,0x50,0xffffffff,0);
    FUN_08828a08(0x3f800000,param_1,*(char *)(param_1 + 4) + 'B',0xffffffff,0);
    iVar9 = FUN_08827564(param_1,(&DAT_089ac138)[*(byte *)(param_1 + 4)]);
    if (iVar9 == 0 && !bVar1) {
      if ((DAT_08a27851 == 1) && (*(char *)(param_1 + 4) == '\v')) {
        FUN_08828a08(0x3f800000,param_1,0x41,0xffffffff,0);
      }
      else {
        FUN_08828a08(0x3f800000,param_1,*(char *)(param_1 + 4) + '4',0xffffffff,0);
      }
    }
    FUN_08828a08(0x3f800000,param_1,0x51,0xffffffff,0);
    FUN_08828a08(0x3f800000,param_1,0x52,0xffffffff,0);
  }
  return;
}


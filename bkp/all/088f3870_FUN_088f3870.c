// FUN_088f3870 @ 088f3870 (size 1476)

void FUN_088f3870(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  
  if (5 < *(uint *)(param_1 + 0x88)) {
    *(undefined1 *)(param_1 + 0x25) = 5;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  fVar8 = 0.0;
  fVar7 = *(float *)(param_1 + 0x14);
  if (DAT_08a27852 == '\0') {
    fVar8 = 1.5;
  }
  else {
    uVar3 = 0;
    iVar4 = 0;
    do {
      if (*(ushort *)(param_1 + 0x314) <= (ushort)(byte)(&DAT_089b4e1c)[iVar4]) {
        fVar8 = *(float *)((int)&DAT_089b4e18 + iVar4);
      }
      uVar3 = uVar3 + 1 & 0xff;
      iVar4 = uVar3 << 3;
    } while (uVar3 < 4);
  }
  if (fVar7 < 2.1474836e+09) {
    iVar4 = (int)fVar7;
  }
  else {
    iVar4 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
  }
  *(float *)(param_1 + 0x14) = fVar7 - DAT_089ef680;
  if (iVar4 == 0) {
    FUN_08804544(param_1,0x300e3);
    *(undefined4 *)(param_1 + 0x14) = 0x41200000;
  }
  bVar1 = *(byte *)(param_1 + 0x26);
  if (1 < bVar1) {
    if (bVar1 < 3) {
      bVar1 = *(byte *)(param_1 + 0x27);
      if (bVar1 == 0) {
        iVar4 = FUN_088078bc(param_1);
        if (iVar4 == 0) {
          return;
        }
        *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
        *(undefined4 *)(param_1 + 0x44) = 0xc0400000;
        FUN_08804544(param_1,*(int *)(param_1 + 0x88) + 0x300dc);
        return;
      }
      if (bVar1 < 2) {
        FUN_08804000(param_1);
        iVar4 = FUN_088078bc(param_1);
        if (iVar4 == 0) {
          return;
        }
        *(undefined4 *)(param_1 + 0x2c) =
             *(undefined4 *)(&DAT_089b4e38 + *(int *)(param_1 + 0x7c) * 4);
        *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
        return;
      }
      if (2 < bVar1) {
        return;
      }
      if (*(char *)(param_1 + 0xdb) == '\0') {
        return;
      }
      *(undefined1 *)(param_1 + 0x26) = 1;
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
      *(undefined1 *)(param_1 + 0xe4) = 5;
      FUN_0880701c(param_1,0xc,0,0x10);
      FUN_08804544(param_1,0x300dc);
      return;
    }
    if (3 < bVar1) {
      return;
    }
    bVar1 = *(byte *)(param_1 + 0x27);
    if (bVar1 == 0) {
      iVar4 = FUN_088078bc(param_1);
      if (iVar4 == 0) {
        return;
      }
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      *(undefined4 *)(param_1 + 0x44) = 0x40400000;
      FUN_08804544(param_1,*(int *)(param_1 + 0x88) + 0x300dc);
      return;
    }
    if (bVar1 < 2) {
      FUN_08804000(param_1);
      iVar4 = FUN_088078bc(param_1);
      if (iVar4 == 0) {
        return;
      }
      *(undefined4 *)(param_1 + 0x2c) =
           *(undefined4 *)(&DAT_089b4e38 + *(int *)(param_1 + 0x7c) * 4);
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      return;
    }
    if (2 < bVar1) {
      return;
    }
    if (*(char *)(param_1 + 0xdb) == '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
    *(undefined1 *)(param_1 + 0xe4) = 5;
    FUN_0880701c(param_1,0xc,0,0x10);
    FUN_08804544(param_1,0x300dc);
    return;
  }
  if (bVar1 == 0) {
    *(undefined1 *)(param_1 + 0xe4) = 5;
    FUN_0880701c(param_1,0xc,0,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    FUN_08804544(param_1,0x300dc);
    return;
  }
  *(float *)(param_1 + 0x48) = -fVar8;
  FUN_08804020(param_1);
  iVar4 = *(int *)(param_1 + 0x88);
  if (*(float *)(param_1 + 0x30) <= *(float *)(&DAT_089b4dd8 + iVar4 * 8)) {
    *(float *)(param_1 + 0x30) = *(float *)(&DAT_089b4dd8 + iVar4 * 8);
    iVar6 = *(int *)(param_1 + 0x7c);
    bVar1 = (&DAT_089b4ddc)[iVar4 * 8];
    if (iVar6 == 0) {
      if ((*(byte *)(param_1 + 0x70) & bVar1) == 0) {
        *(int *)(param_1 + 0x88) = iVar4 + 1;
        FUN_08804544(param_1,0x300dc);
        cVar2 = *(char *)(param_1 + 0x26);
        goto LAB_088f3b30;
      }
      *(undefined4 *)(param_1 + 0x7c) = 1;
      *(undefined1 *)(param_1 + 0x26) = 3;
    }
    else if (iVar6 == 4) {
      if ((*(byte *)(param_1 + 0x73) & bVar1) == 0) {
        *(int *)(param_1 + 0x88) = iVar4 + 1;
        FUN_08804544(param_1,0x300dc);
        cVar2 = *(char *)(param_1 + 0x26);
        goto LAB_088f3b30;
      }
      *(undefined4 *)(param_1 + 0x7c) = 3;
      *(undefined1 *)(param_1 + 0x26) = 2;
    }
    else if ((*(byte *)(param_1 + iVar6 + -1 + 0x70) & bVar1) == 0) {
      if ((*(byte *)(param_1 + iVar6 + 0x70) & bVar1) == 0) {
        *(int *)(param_1 + 0x88) = iVar4 + 1;
        FUN_08804544(param_1,0x300dc);
      }
      else {
        *(int *)(param_1 + 0x7c) = iVar6 + 1;
        *(undefined1 *)(param_1 + 0x26) = 3;
      }
    }
    else {
      *(int *)(param_1 + 0x7c) = iVar6 + -1;
      *(undefined1 *)(param_1 + 0x26) = 2;
    }
  }
  cVar2 = *(char *)(param_1 + 0x26);
LAB_088f3b30:
  if (cVar2 == '\x01') {
    iVar4 = FUN_088f2300(param_1);
    iVar6 = *(int *)(param_1 + 0x88);
    if (iVar4 != 0) {
      *(undefined1 *)(param_1 + 0x25) = 3;
      *(undefined1 *)(param_1 + 0x27) = 10;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0xe4) = 5;
    uVar5 = 0xd;
    if (cVar2 == '\x02') {
      uVar5 = 0xe;
    }
    FUN_0880701c(param_1,uVar5,0,0x10);
    iVar6 = *(int *)(param_1 + 0x88);
  }
  if (iVar6 == 5) {
    fVar7 = *(float *)(DAT_08a27a00 + 0x44);
    if (fVar7 < 0.0) {
      fVar7 = -fVar7;
    }
    if (0.95 < fVar7) {
      FUN_0880dbfc(0x41940000,0x418c0000,0xc1200000,0,0,0,param_1,param_1 + 0x2c4);
    }
  }
  return;
}


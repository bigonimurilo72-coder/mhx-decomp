// FUN_0889f724 @ 0889f724 (size 1448)

void FUN_0889f724(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  char cVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    iVar2 = FUN_0889d4b0(param_1);
    if (iVar2 == 0) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x02';
    }
    else {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 1:
    iVar2 = FUN_0889d52c(param_1);
    if (iVar2 == 0) {
      return;
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    fVar7 = *(float *)(DAT_08a27a00 + 0x2c);
    fVar8 = fVar7 - DAT_08a27880;
    goto LAB_0889f80c;
  case 2:
    fVar7 = *(float *)(DAT_08a27a00 + 0x2c);
    fVar8 = fVar7 - DAT_08a27880;
LAB_0889f80c:
    if (fVar8 < 0.0) {
      fVar8 = DAT_08a27880 - fVar7;
    }
    if (70.0 < fVar8) {
      if ((*(ushort *)(DAT_08a27a00 + 0x14e) & 2) == 0) {
        if (*(char *)(param_1 + 0x70) != '\0') {
          *(undefined1 *)(param_1 + 0x25) = 4;
          *(undefined1 *)(param_1 + 0x26) = 0;
          return;
        }
        cVar5 = *(char *)(param_1 + 0x26);
      }
      else {
        cVar5 = *(char *)(param_1 + 0x26);
      }
    }
    else {
      cVar5 = *(char *)(param_1 + 0x26);
    }
    *(char *)(param_1 + 0x26) = cVar5 + '\x01';
LAB_0889f8ac:
    uVar6 = 0x400aaaab;
    *(undefined1 *)(param_1 + 0xe4) = 5;
    FUN_0880701c(param_1,0xd,1,0x10);
    if (*(char *)(param_1 + 0x25) == '\x02') {
      fVar8 = *(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c);
      if (fVar8 < 0.0) {
        fVar8 = *(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c);
      }
      *(undefined1 *)(param_1 + 0x71) = 0x80;
      *(float *)(param_1 + 0x10) = fVar8 / 2.1666667;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0x415d89d8;
    }
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      uVar6 = 0xc00aaaab;
    }
    *(undefined4 *)(param_1 + 0x44) = uVar6;
    if (*(char *)(param_1 + 0x74) == '\0') {
      FUN_08804544(param_1,0x300a8);
    }
    FUN_08804544(param_1,0x300b2);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 3:
    goto LAB_0889f8ac;
  case 4:
    if (*(char *)(param_1 + 0xdb) == '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0xe4) = 5;
    FUN_0880701c(param_1,0xe,0,0x10);
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      uVar6 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xb);
    }
    else {
      uVar6 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xc);
    }
    iVar2 = FUN_08951e9c(param_1,0xd2,uVar6,0);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x90);
    }
    else if (*(short *)(param_1 + 0x66) == -0x4000) {
      FUN_0895b234(*(undefined4 *)(iVar2 + 0xcc),1,0);
      iVar2 = *(int *)(param_1 + 0x90);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x90);
    }
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x98);
    }
    else {
      if (*(int *)(param_1 + 0x94) == *(int *)(iVar2 + 8)) {
        *(undefined1 *)(iVar2 + 0x25) = 2;
        *(undefined1 *)(*(int *)(param_1 + 0x90) + 0x26) = 0;
        if (DAT_08a2784c == '\t') {
          *(undefined2 *)(*(int *)(param_1 + 0x90) + 0x70) = 0xb;
        }
        else {
          *(undefined2 *)(*(int *)(param_1 + 0x90) + 0x70) = 8;
        }
      }
      iVar2 = *(int *)(param_1 + 0x98);
    }
    if (iVar2 == 0) {
      cVar5 = *(char *)(param_1 + 0x26);
    }
    else {
      if (*(int *)(param_1 + 0x9c) == *(int *)(iVar2 + 8)) {
        *(undefined1 *)(iVar2 + 0x25) = 2;
        *(undefined1 *)(*(int *)(param_1 + 0x98) + 0x26) = 0;
        *(undefined2 *)(*(int *)(param_1 + 0x98) + 0x70) = 0x10;
      }
      cVar5 = *(char *)(param_1 + 0x26);
    }
    *(char *)(param_1 + 0x26) = cVar5 + '\x01';
    fVar8 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    goto LAB_0889fadc;
  case 5:
    fVar8 = *(float *)(param_1 + 0x10) - DAT_089ef680;
LAB_0889fadc:
    *(float *)(param_1 + 0x10) = fVar8;
    FUN_08804000(param_1);
    FUN_0880e1d0(param_1);
    fVar8 = 12.5;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      fVar8 = -12.5;
    }
    fVar8 = *(float *)(param_1 + 0x2c) + fVar8;
    if ((*(char *)(param_1 + 0x25) == '\x02') && (*(char *)(param_1 + 0x70) != '\0')) {
      iVar2 = FUN_08840a34(DAT_08a27a00);
      if (iVar2 == 0) {
        uVar4 = *(ushort *)(param_1 + 0x14e);
      }
      else {
        fVar7 = *(float *)(DAT_08a27a00 + 0x2c) - fVar8;
        if (fVar7 < 0.0) {
          fVar7 = fVar8 - *(float *)(DAT_08a27a00 + 0x2c);
        }
        if (fVar7 <= 12.5) {
          if ((*(ushort *)(DAT_08a27a00 + 0x14e) & 2) != 0) {
            uVar9 = FUN_08992534(*(undefined4 *)(param_1 + 0x44));
            uVar9 = FUN_089929a4((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),DAT_089b2948,
                                 DAT_089b294c);
            uVar6 = FUN_089931c4((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
            *(undefined4 *)(param_1 + 0x44) = uVar6;
            *(undefined1 *)(param_1 + 0x25) = 5;
            *(undefined1 *)(param_1 + 0x26) = 0;
            return;
          }
          goto LAB_0889fb74;
        }
        uVar4 = *(ushort *)(param_1 + 0x14e);
      }
    }
    else {
LAB_0889fb74:
      uVar4 = *(ushort *)(param_1 + 0x14e);
    }
    if ((uVar4 & 4) == 0) {
      fVar8 = *(float *)(param_1 + 0x10);
      if (fVar8 < 2.1474836e+09) {
        bVar1 = (int)fVar8 == 0;
      }
      else {
        bVar1 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
      }
      if (!bVar1) {
        return;
      }
    }
    *(undefined1 *)(param_1 + 0x71) = 1;
    FUN_0880701c(param_1,0xf,1,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 6:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      uVar4 = *(ushort *)(param_1 + 0x66);
      uVar3 = FUN_088058ac(param_1);
      if (uVar4 == uVar3) {
        *(undefined1 *)(param_1 + 0x72) = 4;
        FUN_0889d3d0(param_1,0);
      }
      else {
        FUN_0889d3d0(param_1,3);
      }
    }
  }
  return;
}


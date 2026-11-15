// FUN_0886fbe0 @ 0886fbe0 (size 2460)

void FUN_0886fbe0(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  
  fVar8 = *(float *)(param_1 + 0x10);
  if (fVar8 < 2.1474836e+09) {
    iVar7 = (int)fVar8;
  }
  else {
    iVar7 = (int)(fVar8 - 2.1474836e+09) + -0x80000000;
  }
  *(float *)(param_1 + 0x10) = fVar8 + DAT_089ef680;
  if (*(byte *)(param_1 + 0x26) != 0) {
    if (1 < *(byte *)(param_1 + 0x26)) {
      return;
    }
    fVar8 = *(float *)(param_1 + 0x10);
    if (fVar8 < 2.1474836e+09) {
      uVar6 = (uint)fVar8;
    }
    else {
      uVar6 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
    }
    if (0x77 < uVar6) {
      uVar6 = FUN_088058dc(param_1);
      *(uint *)(param_1 + 0x70) = uVar6;
      FUN_08926514(0x3eaaaaab,uVar6 & 0xffff,param_1 + 0x44);
      iVar5 = *(int *)(param_1 + 0x7c);
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0x78) == *(int *)(param_1 + 8))) {
        *(undefined1 *)(iVar5 + 0x6c) = 0;
      }
      fVar8 = 0.0;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (fVar8 < 2.1474836e+09) {
      uVar6 = (uint)fVar8;
    }
    else {
      uVar6 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar6 % 0xf == 0) {
      if (fVar8 < 2.1474836e+09) {
        iVar5 = (int)fVar8;
      }
      else {
        iVar5 = (int)(fVar8 - 2.1474836e+09) + -0x80000000;
      }
      if (iVar5 != iVar7) {
        FUN_08804544(param_1,0x1005b);
      }
    }
    iVar7 = FUN_08840850(DAT_08a27a00);
    if (iVar7 != 0) {
      return;
    }
    iVar7 = FUN_08840a34(DAT_08a27a00);
    if (iVar7 == 0) {
      return;
    }
    iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),9);
    iVar7 = DAT_08a27a00;
    local_50 = *(float *)(iVar5 + 0x30);
    local_4c = *(float *)(iVar5 + 0x34);
    local_48 = *(undefined4 *)(iVar5 + 0x38);
    local_44 = *(float *)(DAT_08a27a00 + 0x2c);
    uVar11 = FUN_08992534(*(undefined4 *)(DAT_08a27a00 + 0x30));
    uVar11 = FUN_089928c8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),DAT_089b17e8,DAT_089b17ec);
    local_40 = (float)FUN_089931c4((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    local_3c = *(undefined4 *)(iVar7 + 0x34);
    iVar7 = FUN_08805448(&local_50,&local_44);
    fVar8 = (local_44 - local_50) * (local_44 - local_50) +
            (local_40 - local_4c) * (local_40 - local_4c);
    if (40.0 < SQRT(fVar8)) {
      return;
    }
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      if ((0xaaaa < iVar7) && (iVar7 < 0xd555)) {
        FUN_08926514(0x40180000,iVar7,&local_38);
        *(float *)(DAT_08a27a00 + 0x2c) = *(float *)(DAT_08a27a00 + 0x2c) - local_38 * DAT_089ef680;
        *(float *)(DAT_08a27a00 + 0x30) =
             *(float *)(DAT_08a27a00 + 0x30) - local_34 * 3.0 * DAT_089ef680;
        *(float *)(DAT_08a27a00 + 0x34) = *(float *)(DAT_08a27a00 + 0x34) - local_30 * DAT_089ef680;
        fVar8 = (local_44 - local_50) * (local_44 - local_50) +
                (local_40 - local_4c) * (local_40 - local_4c);
      }
    }
    else if ((0x2aaa < iVar7) && (iVar7 < 0x5555)) {
      FUN_08926514(0x40180000,iVar7,&local_38);
      *(float *)(DAT_08a27a00 + 0x2c) = *(float *)(DAT_08a27a00 + 0x2c) - local_38 * DAT_089ef680;
      *(float *)(DAT_08a27a00 + 0x30) =
           *(float *)(DAT_08a27a00 + 0x30) - local_34 * 3.0 * DAT_089ef680;
      *(float *)(DAT_08a27a00 + 0x34) = *(float *)(DAT_08a27a00 + 0x34) - local_30 * DAT_089ef680;
      fVar8 = (local_44 - local_50) * (local_44 - local_50) +
              (local_40 - local_4c) * (local_40 - local_4c);
    }
    if (10.0 < SQRT(fVar8)) {
      return;
    }
    if ((*(short *)(param_1 + 0x66) != 0x4000) || (iVar7 < 0x8001)) {
      if (*(short *)(param_1 + 0x66) != -0x4000) {
        return;
      }
      if (0x7fff < iVar7) {
        return;
      }
    }
    iVar7 = FUN_088400c4(DAT_08a27a00);
    if (iVar7 == 0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x8c) = 1;
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(DAT_08a27a00 + 0x30);
    iVar7 = *(int *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(DAT_08a27a00 + 0x34);
    if (iVar7 != 0) {
      if (*(int *)(iVar7 + 0x78) != *(int *)(param_1 + 8)) {
        *(undefined2 *)(param_1 + 0x316) = 0;
        goto LAB_088704f4;
      }
      *(undefined1 *)(iVar7 + 0x6c) = 0;
    }
    *(undefined2 *)(param_1 + 0x316) = 0;
LAB_088704f4:
    FUN_0880701c(param_1,7,1,0x10);
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x3ecccccd;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xbecccccd;
    }
    FUN_08804544(param_1,0x10059);
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  uVar1 = *(ushort *)(param_1 + 0x62);
  uVar2 = *(ushort *)(param_1 + 0x66);
  fVar8 = *(float *)(param_1 + 0x14);
  if (uVar1 != uVar2) {
LAB_0886fccc:
    if (uVar1 != uVar2) {
      fVar9 = *(float *)(param_1 + 0x18);
      fVar10 = DAT_089ef680 * 32768.0 * 0.0625;
      if (uVar2 == 0xc000) {
        *(short *)(param_1 + 0x62) = (short)(int)((float)uVar1 - fVar10);
        if (fVar9 < 2.1474836e+09) {
          uVar6 = (uint)fVar9;
        }
        else {
          uVar6 = (int)(fVar9 - 2.1474836e+09) + 0x80000000;
        }
        if (0x10 < uVar6) {
          *(undefined2 *)(param_1 + 0x62) = 0xc000;
        }
      }
      else {
        *(short *)(param_1 + 0x62) = (short)(int)((float)uVar1 + fVar10);
        if (fVar9 < 2.1474836e+09) {
          uVar6 = (uint)fVar9;
        }
        else {
          uVar6 = (int)(fVar9 - 2.1474836e+09) + 0x80000000;
        }
        if (0x10 < uVar6) {
          *(ushort *)(param_1 + 0x62) = uVar2;
        }
      }
      *(float *)(param_1 + 0x18) = fVar9 + DAT_089ef680;
    }
    if (fVar8 < 2.1474836e+09) {
      bVar3 = (int)fVar8 != 0;
    }
    else {
      bVar3 = (int)(fVar8 - 2.1474836e+09) != -0x80000000;
    }
    if (bVar3) {
      FUN_08804000(param_1);
      FUN_08804020(param_1);
      FUN_0880e1d0(param_1);
      *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) - DAT_089ef680;
      return;
    }
    uVar6 = FUN_088058dc(param_1);
    *(uint *)(param_1 + 0x70) = uVar6;
    FUN_08926514(0x3eaaaaab,uVar6 & 0xffff,param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x18) = 0;
    return;
  }
  if (fVar8 < 2.1474836e+09) {
    bVar3 = (int)fVar8 != 0;
  }
  else {
    bVar3 = (int)(fVar8 - 2.1474836e+09) != -0x80000000;
  }
  if (bVar3) goto LAB_0886fccc;
  fVar8 = *(float *)(param_1 + 0x2c);
  fVar9 = **(float **)(param_1 + 0x20);
  fVar10 = fVar9 - fVar8;
  if (fVar10 < 0.0) {
    fVar10 = fVar8 - fVar9;
  }
  if (100.0 < fVar10) {
    *(ushort *)(param_1 + 0x66) = uVar2 ^ 0x8000;
    *(undefined4 *)(param_1 + 0x14) = 0x42200000;
    *(float *)(param_1 + 0x2c) = fVar8 - *(float *)(param_1 + 0x44) * DAT_089ef680;
    *(float *)(param_1 + 0x30) =
         *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x48) * DAT_089ef680;
    uVar6 = FUN_08805448(param_1 + 0x2c,*(float **)(param_1 + 0x20));
    *(uint *)(param_1 + 0x70) = uVar6;
    FUN_08926514(0x3eaaaaab,uVar6 & 0xffff,param_1 + 0x44);
    FUN_0880e1d0(param_1);
    return;
  }
  uVar4 = FUN_088058ac(param_1);
  *(undefined2 *)(param_1 + 0x66) = uVar4;
  if (*(short *)(param_1 + 0x62) != *(short *)(param_1 + 0x66)) {
    uVar6 = FUN_088058dc(param_1);
    *(uint *)(param_1 + 0x70) = uVar6;
    FUN_08926514(0x3eaaaaab,uVar6 & 0xffff,param_1 + 0x44);
    return;
  }
  fVar8 = *(float *)(param_1 + 0x10);
  if (fVar8 < 2.1474836e+09) {
    uVar6 = (uint)fVar8;
  }
  else {
    uVar6 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar6 % 0x1e != 0) goto LAB_0887009c;
  if (fVar8 < 2.1474836e+09) {
    iVar5 = (int)fVar8;
  }
  else {
    iVar5 = (int)(fVar8 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar5 == iVar7) goto LAB_0887009c;
  if (fVar8 < 2.1474836e+09) {
    uVar6 = (uint)fVar8;
  }
  else {
    uVar6 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar6 < 0xb4) {
    uVar6 = FUN_088058dc(param_1);
    *(uint *)(param_1 + 0x70) = uVar6;
    FUN_08926514(0x3eaaaaab,uVar6 & 0xffff,param_1 + 0x44);
    goto LAB_0887009c;
  }
  iVar7 = *(int *)(param_1 + 0x7c);
  if (iVar7 == 0) {
LAB_0887006c:
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    if (*(int *)(iVar7 + 0x78) == *(int *)(param_1 + 8)) {
      *(undefined1 *)(iVar7 + 0x6c) = 1;
      goto LAB_0887006c;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  *(undefined1 *)(param_1 + 0x26) = 1;
LAB_0887009c:
  FUN_08804000(param_1);
  FUN_08804020(param_1);
  FUN_0880e1d0(param_1);
  return;
}


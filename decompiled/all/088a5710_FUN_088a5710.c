// FUN_088a5710 @ 088a5710 (size 1940)

/* WARNING: Removing unreachable block (ram,0x088a5a04) */

void FUN_088a5710(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  byte bVar8;
  float fVar9;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  if (*(char *)(param_1 + 0x26) != '\0') {
    uVar6 = *(undefined4 *)(param_1 + 0xc4);
    fVar9 = *(float *)(param_1 + 0x14) - DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar9;
    if (fVar9 < 2.1474836e+09) {
      bVar1 = (int)fVar9 == 0;
    }
    else {
      bVar1 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined4 *)(param_1 + 0x14) = 0x40c00000;
      iVar2 = FUN_08963d88(uVar6,7);
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        local_50 = *(float *)(iVar2 + 0x30) - 10.0;
      }
      else {
        local_50 = *(float *)(iVar2 + 0x30) + 10.0;
      }
      local_4c = *(undefined4 *)(iVar2 + 0x34);
      local_48 = *(undefined4 *)(iVar2 + 0x38);
      FUN_0894d068(0xd6,&local_50,*(short *)(param_1 + 0x66));
      uVar6 = *(undefined4 *)(param_1 + 0xc4);
    }
    if ((*(int *)(param_1 + 0x74) != 0) &&
       (*(int *)(param_1 + 0x84) == *(int *)(*(int *)(param_1 + 0x74) + 8))) {
      iVar2 = FUN_08963d88(uVar6,0);
      *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x120) = *(undefined4 *)(iVar2 + 0x30);
      *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x124) = *(undefined4 *)(iVar2 + 0x34);
      *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x128) = *(undefined4 *)(iVar2 + 0x38);
      uVar6 = *(undefined4 *)(param_1 + 0xc4);
    }
    iVar2 = FUN_08963d88(uVar6,7);
    if (*(char *)(param_1 + 0x27) == '\0') {
      fVar9 = *(float *)(iVar2 + 0x30);
      if ((*(float *)(param_1 + 0xac) - 140.0 < fVar9) &&
         (fVar9 < *(float *)(param_1 + 0xac) + 140.0)) {
        local_40 = *(undefined4 *)(param_1 + 0xa8);
        local_3c = *(undefined4 *)(iVar2 + 0x38);
        local_44 = fVar9;
        iVar2 = FUN_0894e6a0(param_1,0x45,&local_44,*(undefined2 *)(param_1 + 0x66),0);
        *(int *)(param_1 + 0xa0) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar2 + 8);
          *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
        }
      }
    }
    else if (((*(char *)(param_1 + 0x27) == '\x01') &&
             (iVar7 = *(int *)(param_1 + 0xa0), iVar7 != 0)) &&
            (*(int *)(param_1 + 0xa4) == *(int *)(iVar7 + 8))) {
      fVar9 = *(float *)(iVar2 + 0x30);
      if ((fVar9 <= *(float *)(param_1 + 0xac) - 140.0) ||
         (*(float *)(param_1 + 0xac) + 140.0 <= fVar9)) {
        FUN_0894e5c4();
        *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      }
      else {
        *(float *)(iVar7 + 0x120) = fVar9;
        *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x124) = *(undefined4 *)(param_1 + 0xa8);
        *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x128) = *(undefined4 *)(iVar2 + 0x38);
      }
    }
    FUN_08804094(param_1);
  }
  sVar5 = *(short *)(param_1 + 0x66);
  if (sVar5 == -0x4000) {
    if (*(float *)(param_1 + 0x44) < -3.5) {
      *(undefined4 *)(param_1 + 0x44) = 0xc0600000;
      *(undefined4 *)(param_1 + 0x50) = 0;
LAB_088a59f4:
      bVar8 = *(byte *)(param_1 + 0x26);
    }
    else {
      bVar8 = *(byte *)(param_1 + 0x26);
    }
  }
  else {
    if (3.5 < *(float *)(param_1 + 0x44)) {
      *(undefined4 *)(param_1 + 0x44) = 0x40600000;
      *(undefined4 *)(param_1 + 0x50) = 0;
      goto LAB_088a59f4;
    }
    bVar8 = *(byte *)(param_1 + 0x26);
  }
  if (bVar8 < 2) {
    if (bVar8 == 0) {
      fVar9 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar9;
      if (fVar9 < 2.1474836e+09) {
        bVar1 = (int)fVar9 == 0;
      }
      else {
        bVar1 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar1) {
        uVar3 = FUN_08922efc(&DAT_08a27878);
        FUN_08804544(param_1,uVar3 % 3 + 0x30098);
        *(undefined1 *)(param_1 + 0x6c) = 1;
        *(undefined1 *)(param_1 + 0x31d) = 1;
        iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
        local_38 = *(float *)(iVar2 + 0x30);
        local_34 = *(undefined4 *)(iVar2 + 0x34);
        local_30 = *(undefined4 *)(iVar2 + 0x38);
        iVar2 = FUN_0894d068(0xd7,&local_38,*(undefined2 *)(param_1 + 0x66));
        *(int *)(param_1 + 0x74) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar2 + 8);
        }
        *(undefined1 *)(param_1 + 0x27) = 0;
        iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),7);
        local_38 = *(float *)(iVar2 + 0x30);
        if (*(float *)(param_1 + 0xac) - 140.0 < local_38) {
          if (local_38 < *(float *)(param_1 + 0xac) + 140.0) {
            local_34 = *(undefined4 *)(param_1 + 0xa8);
            local_30 = *(undefined4 *)(iVar2 + 0x38);
            iVar2 = FUN_0894e6a0(param_1,0x45,&local_38,*(undefined2 *)(param_1 + 0x66),0);
            *(int *)(param_1 + 0xa0) = iVar2;
            if (iVar2 != 0) {
              uVar6 = *(undefined4 *)(iVar2 + 8);
              *(undefined1 *)(param_1 + 0x27) = 1;
              *(undefined4 *)(param_1 + 0xa4) = uVar6;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0xa0) = 0;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0xa0) = 0;
        }
        *(undefined4 *)(param_1 + 0x14) = 0x40c00000;
        FUN_0880701c(param_1,0x24,0,0x10);
        sVar5 = *(short *)(param_1 + 0x66);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      iVar2 = DAT_089f2290 * 0x1600;
      if (sVar5 == -0x4000) {
        *(float *)(param_1 + 0x2c) =
             (-*(float *)(&DAT_089ef6c8 + iVar2) / *(float *)(&DAT_089ef710 + iVar2) -
             *(float *)(&DAT_089ef6c0 + iVar2)) + 20.0;
      }
      else {
        *(float *)(param_1 + 0x2c) =
             (-*(float *)(&DAT_089ef6c0 + iVar2) -
             -*(float *)(&DAT_089ef6c8 + iVar2) / *(float *)(&DAT_089ef710 + iVar2)) - 20.0;
      }
    }
    else {
      fVar9 = *(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c);
      if (fVar9 < 0.0) {
        fVar9 = *(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c);
      }
      if (fVar9 < 30.0) {
        FUN_0880701c(param_1,0x25,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
  }
  else if (bVar8 < 3) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x26,0,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else {
    if (3 < bVar8) {
      fVar9 = *(float *)(param_1 + 0x18);
      goto LAB_088a5e14;
    }
    iVar2 = DAT_089f2290 * 0x1600;
    bVar1 = false;
    if (sVar5 == -0x4000) {
      if (*(float *)(param_1 + 0x2c) <
          (-*(float *)(&DAT_089ef6c0 + iVar2) -
          -*(float *)(&DAT_089ef6c8 + iVar2) / *(float *)(&DAT_089ef710 + iVar2)) - 20.0) {
LAB_088a5d64:
        bVar1 = true;
      }
    }
    else if ((-*(float *)(&DAT_089ef6c8 + iVar2) / *(float *)(&DAT_089ef710 + iVar2) -
             *(float *)(&DAT_089ef6c0 + iVar2)) + 20.0 < *(float *)(param_1 + 0x2c))
    goto LAB_088a5d64;
    if (!bVar1) {
      fVar9 = *(float *)(param_1 + 0x18);
      goto LAB_088a5e14;
    }
    *(undefined1 *)(param_1 + 0x6c) = 0;
    iVar2 = *(int *)(param_1 + 0x74);
    *(undefined1 *)(param_1 + 0x31d) = 0;
    if (iVar2 == 0) {
LAB_088a5dac:
      iVar2 = *(int *)(param_1 + 0xa0);
    }
    else {
      if (*(int *)(param_1 + 0x84) == *(int *)(iVar2 + 8)) {
        (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))
                  (iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
        goto LAB_088a5dac;
      }
      iVar2 = *(int *)(param_1 + 0xa0);
    }
    if (iVar2 == 0) {
      cVar4 = *(char *)(param_1 + 0x73);
    }
    else if (*(int *)(param_1 + 0xa4) == *(int *)(iVar2 + 8)) {
      FUN_0894e5c4();
      cVar4 = *(char *)(param_1 + 0x73);
    }
    else {
      cVar4 = *(char *)(param_1 + 0x73);
    }
    *(char *)(param_1 + 0x73) = cVar4 + -1;
    if ((*(char *)(param_1 + 0x73) == '\0') || (*(short *)(DAT_08a27a00 + 0x314) == 0)) {
      FUN_088a3394(param_1);
      fVar9 = *(float *)(param_1 + 0x18);
      goto LAB_088a5e14;
    }
    FUN_088a354c(param_1);
  }
  fVar9 = *(float *)(param_1 + 0x18);
LAB_088a5e14:
  fVar9 = fVar9 - DAT_089ef680;
  *(float *)(param_1 + 0x18) = fVar9;
  if (fVar9 < 2.1474836e+09) {
    bVar1 = (int)fVar9 == 0;
  }
  else {
    bVar1 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    *(undefined4 *)(param_1 + 0x18) = 0x41f00000;
    FUN_08804544(param_1,0x3008e);
  }
  return;
}


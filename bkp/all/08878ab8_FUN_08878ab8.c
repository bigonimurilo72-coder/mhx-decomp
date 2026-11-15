// FUN_08878ab8 @ 08878ab8 (size 1464)

/* WARNING: Removing unreachable block (ram,0x08878b00) */

void FUN_08878ab8(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  float fVar8;
  undefined4 uVar9;
  undefined1 auStack_30 [16];
  byte local_20 [4];
  
  puVar7 = auStack_30;
  local_20[0] = 10;
  local_20[1] = 5;
  bVar1 = *(byte *)(param_1 + 0x26);
  local_20[2] = 3;
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0x26) = 1;
        FUN_0880701c(param_1,9,0,0x10);
        FUN_08804544(param_1,0x1005d);
        *(undefined4 *)(param_1 + 0x2d4) = 0xc1300000;
        *(undefined1 *)(param_1 + 0x31c) = 1;
        *(float *)(param_1 + 0x2c8) = *(float *)(param_1 + 0x2c8) * 2.0;
      }
      FUN_0883fec8(DAT_08a27a00,0x5a);
      *(undefined4 *)(DAT_08a27a00 + 0x44) = 0;
      *(undefined4 *)(DAT_08a27a00 + 0x48) = 0;
      *(undefined4 *)(DAT_08a27a00 + 0x4c) = 0;
    }
    else if (*(char *)(param_1 + 0x6b) == '\0') {
      *(undefined4 *)(param_1 + 0x48) = 0x3f000000;
      *(byte *)(param_1 + 0x26) = bVar1 + 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0x3f400000;
      *(undefined1 *)(param_1 + 0x26) = 3;
    }
LAB_08878ea0:
    fVar8 = *(float *)(param_1 + 0x10);
  }
  else if (bVar1 < 3) {
    if (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0x80)) goto LAB_08878ea0;
    *(byte *)(param_1 + 0x26) = bVar1 + 1;
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x80);
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0x3f400000;
    FUN_0883fec8(DAT_08a27a00,0x56);
    fVar8 = *(float *)(param_1 + 0x10);
  }
  else {
    if (bVar1 < 4) {
      fVar8 = *(float *)(param_1 + 0x10);
      if (fVar8 < 2.1474836e+09) {
        uVar5 = (uint)fVar8;
      }
      else {
        uVar5 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar5 < 0x47) {
        iVar3 = 2;
        if (fVar8 < 2.1474836e+09) {
          uVar5 = (uint)fVar8;
        }
        else {
          uVar5 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
        }
        if (0x1e < uVar5) {
          if (fVar8 < 2.1474836e+09) {
            uVar5 = (uint)fVar8;
          }
          else {
            uVar5 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
          }
          if (uVar5 < 0x47) {
            iVar3 = 1;
          }
        }
        puVar7 = auStack_30 + iVar3;
      }
      if (fVar8 < 2.1474836e+09) {
        uVar5 = (uint)fVar8;
      }
      else {
        uVar5 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
      }
      FUN_08960420(*(undefined4 *)(param_1 + 0xc4),uVar5 % (uint)(byte)puVar7[0x10] == 0);
      fVar8 = *(float *)(param_1 + 0x10);
      if (fVar8 < 2.1474836e+09) {
        uVar5 = (uint)fVar8;
      }
      else {
        uVar5 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar5 % (uint)(byte)puVar7[0x10] == 0) {
        FUN_08804544(param_1,0x1005e);
      }
      if (*(short *)(DAT_08a27a00 + 0x14e) == 0) {
        fVar8 = *(float *)(param_1 + 0x10);
      }
      else {
        if (*(char *)(param_1 + 0x6b) == '\0') {
          FUN_0880701c(param_1,0xb,1,0x10);
          *(undefined1 *)(param_1 + 0x25) = 4;
          *(undefined1 *)(param_1 + 0x26) = 0;
          iVar3 = FUN_088407f8(DAT_08a27a00);
          if (iVar3 == 0) {
            uVar6 = *(undefined4 *)(param_1 + 0xc4);
          }
          else {
            FUN_08840230(DAT_08a27a00);
            uVar6 = *(undefined4 *)(param_1 + 0xc4);
          }
          FUN_08960420(uVar6,0);
          *(undefined1 *)(param_1 + 0x31c) = 1;
          *(float *)(param_1 + 0x2c8) = *(float *)(param_1 + 0x2c8) * 0.5;
          return;
        }
        fVar8 = *(float *)(param_1 + 0x10);
      }
      *(float *)(param_1 + 0x10) = fVar8 - DAT_089ef680;
      goto LAB_08878ea0;
    }
    fVar8 = *(float *)(param_1 + 0x10);
  }
  if (fVar8 < 2.1474836e+09) {
    bVar2 = (int)fVar8 == 0;
  }
  else {
    bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar2) {
    *(undefined4 *)(param_1 + 0xa0) = 1;
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
    uVar4 = 4;
    if (DAT_08a27852 == '\0') {
      uVar4 = 2;
    }
    *(undefined2 *)(param_1 + 0x316) = uVar4;
    goto LAB_08879058;
  }
  iVar3 = FUN_088407f8(DAT_08a27a00);
  if ((iVar3 == 0) || (*(short *)(DAT_08a27a00 + 0x314) == 0)) {
    FUN_0880701c(param_1,0xb,1,0x10);
    *(undefined1 *)(param_1 + 0x25) = 4;
    *(undefined1 *)(param_1 + 0x26) = 0;
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
    *(undefined1 *)(param_1 + 0x31c) = 1;
    *(float *)(param_1 + 0x2c8) = *(float *)(param_1 + 0x2c8) * 0.5;
    return;
  }
  iVar3 = FUN_088407f8();
  if (iVar3 == 0) goto LAB_08879058;
  uVar6 = *(undefined4 *)(param_1 + 0xc4);
  if (*(char *)(param_1 + 0x6b) == '\0') {
    if ((*(ushort *)(DAT_08a27a00 + 0x14e) & 4) == 0) {
      if ((*(ushort *)(DAT_08a27a00 + 0x14e) & 8) == 0) {
        iVar3 = FUN_08963d88(uVar6,1);
        *(undefined4 *)(DAT_08a27a00 + 0x2c) = *(undefined4 *)(iVar3 + 0x30);
        uVar6 = *(undefined4 *)(param_1 + 0xc4);
        goto LAB_08879028;
      }
      uVar9 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
    }
    else {
      uVar9 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
    }
    *(undefined4 *)(param_1 + 0x2c) = uVar9;
  }
  else {
    iVar3 = FUN_08963d88(uVar6,1);
    *(undefined4 *)(DAT_08a27a00 + 0x2c) = *(undefined4 *)(iVar3 + 0x30);
    uVar6 = *(undefined4 *)(param_1 + 0xc4);
  }
LAB_08879028:
  iVar3 = FUN_08963d88(uVar6,1);
  *(undefined4 *)(DAT_08a27a00 + 0x30) = *(undefined4 *)(iVar3 + 0x34);
  iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
  *(undefined4 *)(DAT_08a27a00 + 0x34) = *(undefined4 *)(iVar3 + 0x38);
LAB_08879058:
  FUN_0880e1d0(param_1);
  return;
}


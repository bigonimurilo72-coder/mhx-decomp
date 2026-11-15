// FUN_088a12f4 @ 088a12f4 (size 1896)

/* WARNING: Removing unreachable block (ram,0x088a1394) */

void FUN_088a12f4(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  bool bVar5;
  undefined2 uVar6;
  short sVar7;
  int iVar8;
  short sVar9;
  ushort uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  
  iVar13 = *(int *)(param_1 + 0xa8);
  if (*(short *)(iVar13 + 0x314) == 0) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x25) = 3;
    *(undefined1 *)(param_1 + 0x26) = 0;
    FUN_088a1e50(param_1);
    return;
  }
  bVar4 = *(byte *)(param_1 + 0x26);
  if (bVar4 < 2) {
    if (bVar4 == 0) {
      iVar8 = FUN_08963d88(*(undefined4 *)(iVar13 + 0xc4),0x13);
      fVar15 = *(float *)(iVar8 + 0x30);
      *(float *)(param_1 + 0x2c) = fVar15;
      fVar14 = fVar15 - DAT_08a27880;
      if (fVar14 < 0.0) {
        fVar14 = DAT_08a27880 - fVar15;
      }
      if (70.0 < fVar14) {
        if (DAT_08a27880 < fVar15) {
          *(float *)(param_1 + 0x2c) = DAT_08a27880 + 70.0;
        }
        else {
          *(float *)(param_1 + 0x2c) = DAT_08a27880 - 70.0;
        }
        uVar12 = *(undefined4 *)(iVar8 + 0x34);
      }
      else {
        uVar12 = *(undefined4 *)(iVar8 + 0x34);
      }
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x30) = uVar12;
      *(undefined1 *)(iVar13 + 0x70) = 0;
      FUN_08963e5c(*(undefined4 *)(iVar13 + 0xc4),0,0x8000000);
      FUN_08963e5c(*(undefined4 *)(iVar13 + 0xc4),1,0x8000000);
      *(undefined1 *)(param_1 + 0x31d) = 1;
      *(undefined1 *)(param_1 + 0x6c) = 1;
      local_40 = *(float *)(DAT_08a27a00 + 0x2c);
      local_38 = 0;
      local_3c = *(float *)(DAT_08a27a00 + 0x30) + 10.0;
      uVar6 = FUN_08805448(param_1 + 0x2c,&local_40);
      *(undefined2 *)(param_1 + 0x70) = uVar6;
      FUN_08926514(0x40200000,*(undefined2 *)(param_1 + 0x70),param_1 + 0x44);
      fVar14 = *(float *)(param_1 + 0x44);
      if (DAT_08a27852 == '\0') {
        *(undefined4 *)(param_1 + 0x10) = 0x420c0000;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      }
      if (fVar14 == 0.0) {
        *(undefined2 *)(param_1 + 0x14e) = 0;
      }
      else {
        fVar15 = local_40 - *(float *)(param_1 + 0x2c);
        fVar16 = *(float *)(param_1 + 0x10);
        if (fVar15 / fVar14 < 0.0) {
          fVar15 = -(fVar15 / fVar14);
        }
        else {
          fVar15 = fVar15 / fVar14;
        }
        if (fVar16 < 2.1474836e+09) {
          uVar11 = (uint)fVar16;
        }
        else {
          uVar11 = (int)(fVar16 - 2.1474836e+09) + 0x80000000;
        }
        if (uVar11 < (uint)(int)fVar15) {
          *(float *)(param_1 + 0x10) = (float)(int)fVar15;
          *(undefined2 *)(param_1 + 0x14e) = 0;
        }
        else {
          *(undefined2 *)(param_1 + 0x14e) = 0;
        }
      }
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else {
      fVar14 = *(float *)(param_1 + 0x10);
      if (fVar14 < 2.1474836e+09) {
        iVar8 = (int)fVar14;
      }
      else {
        iVar8 = (int)(fVar14 - 2.1474836e+09) + -0x80000000;
      }
      if ((iVar8 == 0) || (*(short *)(param_1 + 0x14e) != 0)) {
        if (DAT_08a27852 == '\0') {
          iVar13 = FUN_08963d88(*(undefined4 *)(iVar13 + 0xc4),0x13);
          local_40 = *(float *)(iVar13 + 0x30);
          local_3c = *(float *)(iVar13 + 0x34);
          local_38 = 0;
          uVar6 = FUN_08805448(param_1 + 0x2c,&local_40);
          *(undefined2 *)(param_1 + 0x70) = uVar6;
          bVar4 = *(byte *)(param_1 + 0x26);
        }
        *(byte *)(param_1 + 0x26) = bVar4 + 1;
      }
      else {
        *(float *)(param_1 + 0x10) = fVar14 - DAT_089ef680;
        FUN_08804000(param_1);
        FUN_08804020(param_1);
        FUN_0880e1d0(param_1);
      }
    }
    goto LAB_088a1828;
  }
  if (2 < bVar4) {
    if (bVar4 < 4) {
      *(undefined1 *)(iVar13 + 0x70) = 1;
      FUN_08963ea4(*(undefined4 *)(iVar13 + 0xc4),0,0x8000000);
      FUN_08963ea4(*(undefined4 *)(iVar13 + 0xc4),1,0x8000000);
      *(undefined2 *)(param_1 + 0x14e) = 0;
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(undefined1 *)(param_1 + 0x6c) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    goto LAB_088a1828;
  }
  iVar13 = FUN_08963d88(*(undefined4 *)(iVar13 + 0xc4),0x13);
  fVar14 = *(float *)(iVar13 + 0x30);
  fVar15 = fVar14 - *(float *)(param_1 + 0x2c);
  if (fVar15 < 0.0) {
    fVar15 = *(float *)(param_1 + 0x2c) - fVar14;
  }
  if (fVar15 < 5.0) {
    fVar15 = *(float *)(iVar13 + 0x34) - *(float *)(param_1 + 0x30);
    if (fVar15 < 0.0) {
      fVar15 = *(float *)(param_1 + 0x30) - *(float *)(iVar13 + 0x34);
    }
    if (fVar15 < 5.0) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      goto LAB_088a1828;
    }
  }
  local_3c = *(float *)(iVar13 + 0x34);
  local_38 = 0;
  local_40 = fVar14;
  sVar7 = FUN_08805448(param_1 + 0x2c,&local_40);
  if ((DAT_08a27852 == '\0') && (*(short *)(param_1 + 0x14e) != 0)) {
    *(short *)(param_1 + 0x70) = sVar7;
LAB_088a1760:
    uVar6 = *(undefined2 *)(param_1 + 0x70);
  }
  else {
    if (DAT_08a27852 == '\0') {
      sVar9 = *(short *)(param_1 + 0x70);
    }
    else {
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        *(short *)(param_1 + 0x70) = sVar7;
        goto LAB_088a1760;
      }
      sVar9 = *(short *)(param_1 + 0x70);
    }
    uVar10 = sVar7 - sVar9;
    if (uVar10 < 0x8000) {
      if (uVar10 < 0x401) {
        sVar9 = sVar9 + uVar10;
      }
      else {
        sVar7 = 0x400;
LAB_088a17a4:
        sVar9 = sVar9 + sVar7;
      }
    }
    else {
      if (uVar10 < 0xfc00) {
        sVar7 = -0x400;
        goto LAB_088a17a4;
      }
      sVar9 = sVar9 + uVar10;
    }
    *(short *)(param_1 + 0x70) = sVar9;
    uVar6 = *(undefined2 *)(param_1 + 0x70);
  }
  FUN_08926514(0x40200000,uVar6,param_1 + 0x44);
  FUN_08804000(param_1);
  FUN_08804020(param_1);
  FUN_0880e1d0(param_1);
LAB_088a1828:
  uVar12 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x80);
  FUN_08927e18(uVar12,uVar12,(int)(short)(int)(DAT_089ef680 * 128.0));
  fVar14 = *(float *)(param_1 + 0x1c);
  if (fVar14 < 2.1474836e+09) {
    bVar5 = (int)fVar14 == 0;
  }
  else {
    bVar5 = (int)(fVar14 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar5) {
    FUN_08804544(param_1,0x300b1);
    fVar15 = *(float *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x1c) = 0x41400000;
  }
  else {
    fVar15 = *(float *)(param_1 + 0x18);
    *(float *)(param_1 + 0x1c) = fVar14 - DAT_089ef680;
  }
  if (fVar15 < 2.1474836e+09) {
    iVar13 = (int)fVar15;
  }
  else {
    iVar13 = (int)(fVar15 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar13 == 0) {
    if (*(short *)(param_1 + 0x14e) != 0) {
      local_34 = *(float *)(param_1 + 0x2c);
      local_30 = *(float *)(param_1 + 0x30);
      local_2c = *(undefined4 *)(param_1 + 0x34);
      uVar10 = *(ushort *)(param_1 + 0x14e);
      bVar5 = (uVar10 & 2) != 0;
      if (bVar5) {
        local_30 = local_30 - 5.0;
        FUN_0894dd34(0x43,&local_34,*(undefined2 *)(param_1 + 0x66));
        uVar10 = *(ushort *)(param_1 + 0x14e);
      }
      bVar1 = (uVar10 & 1) != 0;
      if (bVar1) {
        local_30 = local_30 + 5.0;
        FUN_0894dd34(0x41,&local_34,*(undefined2 *)(param_1 + 0x66));
        uVar10 = *(ushort *)(param_1 + 0x14e);
      }
      bVar2 = (uVar10 & 4) != 0;
      if (bVar2) {
        local_34 = local_34 - 5.0;
        FUN_0894dd34(0x42,&local_34,0xc000);
        uVar10 = *(ushort *)(param_1 + 0x14e);
      }
      bVar3 = (uVar10 & 8) != 0;
      if (bVar3) {
        local_34 = local_34 + 5.0;
        FUN_0894dd34(0x42,&local_34,0x4000);
      }
      if (bVar3 || (bVar2 || (bVar1 || bVar5))) {
        *(undefined4 *)(param_1 + 0x18) = 0x41800000;
        FUN_08804544(param_1,0x1002f);
      }
    }
  }
  else {
    *(float *)(param_1 + 0x18) = fVar15 - DAT_089ef680;
  }
  return;
}


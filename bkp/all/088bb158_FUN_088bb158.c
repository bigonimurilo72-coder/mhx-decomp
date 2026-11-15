// FUN_088bb158 @ 088bb158 (size 5344)

void FUN_088bb158(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 local_f0;
  float local_ec;
  undefined4 local_e8;
  float local_e0;
  undefined4 local_dc;
  float local_d8;
  undefined4 local_d4;
  float local_d0;
  undefined4 local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  undefined4 local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_b0;
  undefined4 local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  float local_60;
  undefined4 local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  
  switch(*(undefined1 *)(param_1 + 0x25)) {
  case 0:
    iVar3 = *(int *)(param_1 + 0xc4);
    iVar2 = 0;
    if (*(short *)(iVar3 + 0x68) != 0) {
      iVar5 = 0;
      do {
        iVar2 = iVar2 + 1;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xb4) + iVar5 + 0x30) + 2) = 2;
        iVar3 = *(int *)(param_1 + 0xc4);
        iVar5 = iVar5 + 0x50;
      } while (iVar2 < (int)(uint)*(ushort *)(iVar3 + 0x68));
    }
    FUN_08960350(iVar3,*(undefined4 *)(param_1 + 0xc0));
    FUN_088b9dc8(param_1);
    if (*(short *)(DAT_08a27a00 + 0x314) != 0) {
      *(undefined1 *)(DAT_08a27a00 + 0x324) = 0;
      FUN_0883fe58(DAT_08a27a00,*(undefined2 *)(DAT_08a27a00 + 0x66));
    }
    *(undefined1 *)(param_1 + 0x31d) = 0;
    FUN_08804544(param_1,0x300a7);
    DAT_08a27858 = DAT_08a27858 | 8;
    FUN_0880e1d0(param_1);
    FUN_088b9c74(param_1,0x11);
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    break;
  case 1:
    FUN_088040d8(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      local_f0 = *(undefined4 *)(param_1 + 0x2c);
      local_e8 = *(undefined4 *)(param_1 + 0x34);
      local_ec = *(float *)(param_1 + 0x30) + 8.0;
      FUN_08804544(param_1,0x3009b);
      FUN_0894d068(9,&local_f0,*(undefined2 *)(param_1 + 0x66));
      DAT_08a323e2 = 0;
      DAT_08a323ec = 0;
      *(undefined2 *)(param_1 + 0x62) = 0xc000;
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
      FUN_088b9c74(param_1,0x13);
      if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
        *(undefined1 *)(param_1 + 0x25) = 100;
      }
      else {
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
        *(undefined4 *)(param_1 + 0x10) = 0x42f00000;
      }
    }
    break;
  case 2:
    fVar9 = *(float *)(param_1 + 0x10);
    if (fVar9 < 2.1474836e+09) {
      bVar1 = (int)fVar9 == 0;
    }
    else {
      bVar1 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      if ((*(ushort *)(DAT_08a27a00 + 0x14e) & 2) != 0) {
        FUN_08916a9c(&DAT_089f22e0,1,0x3c,3);
        fVar9 = *(float *)(param_1 + 0x2c) - 30.0;
        if (*(float *)(DAT_08a27a00 + 0x2c) < fVar9) {
          FUN_0883fe28(fVar9,DAT_08a27a00,0x4000);
          *(undefined1 *)(param_1 + 0x25) = 3;
        }
        else {
          FUN_08840744(DAT_08a27a00);
          *(undefined2 *)(DAT_08a27a00 + 0x66) = 0xc000;
          FUN_0883fa20(DAT_08a27a00,7);
          FUN_08804544(DAT_08a27a00,0x20005);
          FUN_08804544(DAT_08a27a00,0x20024);
          FUN_0894dd34(0x54,DAT_08a27a00 + 0x2c,*(undefined2 *)(DAT_08a27a00 + 0x66));
          fVar7 = *(float *)(param_1 + 0x2c) - 30.0;
          fVar6 = fVar7 - *(float *)(DAT_08a27a00 + 0x2c);
          fVar9 = fVar6;
          if (fVar6 < 0.0) {
            fVar9 = *(float *)(DAT_08a27a00 + 0x2c) - fVar7;
          }
          iVar2 = (int)(fVar9 * 0.5);
          if (iVar2 < 0x2d) {
            iVar2 = 0x2d;
          }
          else if (0x78 < iVar2) {
            iVar2 = 0x78;
          }
          *(float *)(DAT_08a27a00 + 0x44) = fVar6 / (float)iVar2;
          *(undefined4 *)(DAT_08a27a00 + 0x54) = 0xbd666667;
          *(float *)(DAT_08a27a00 + 0x48) = *(float *)(DAT_08a27a00 + 0x54) * (float)iVar2 * -0.5;
          *(ushort *)(DAT_08a27a00 + 0x14c) = *(ushort *)(DAT_08a27a00 + 0x14c) | 4;
          *(undefined1 *)(param_1 + 0x25) = 4;
        }
      }
    }
    else {
      *(float *)(param_1 + 0x10) = fVar9 - DAT_089ef680;
    }
    break;
  case 3:
    if ((*(char *)(param_1 + 0x26) == '\0') &&
       (*(float *)(param_1 + 0x2c) - 105.0 < *(float *)(DAT_08a27a00 + 0x2c))) {
      FUN_088184e0(&DAT_089f2a00,9);
      local_e0 = *(float *)(param_1 + 0x2c) - 105.0;
      local_d8 = *(float *)(param_1 + 0x2c) + 75.0;
      local_dc = 0xc1f00000;
      local_d4 = 0x428c0000;
      local_5c = 0xc1f00000;
      local_54 = 0x428c0000;
      DAT_08a278d4 = 0xc1f00000;
      DAT_08a278dc = 0x428c0000;
      DAT_08a278e0 = 0x40100000;
      DAT_08a278e4 = 0x3fc00000;
      DAT_08a278d0 = local_e0;
      DAT_08a278d8 = local_d8;
      *(undefined1 *)(param_1 + 0x26) = 1;
      local_60 = local_e0;
      local_58 = local_d8;
    }
    iVar2 = FUN_08840798(DAT_08a27a00);
    if (iVar2 != 0) {
      FUN_08840744(DAT_08a27a00);
      *(float *)(DAT_08a27a00 + 0x2c) = *(float *)(param_1 + 0x2c) - 30.0;
      *(undefined4 *)(DAT_08a27a00 + 0x44) = 0;
      FUN_0883fa20(DAT_08a27a00,0);
      *(undefined1 *)(param_1 + 0x25) = 8;
    }
    break;
  case 4:
    if (*(char *)(param_1 + 0x26) == '\0') {
      if (*(float *)(DAT_08a27a00 + 0x2c) < *(float *)(param_1 + 0x2c) + 75.0) {
        FUN_088184e0(&DAT_089f2a00,9);
        local_d0 = *(float *)(param_1 + 0x2c) - 105.0;
        local_cc = 0xc1f00000;
        local_c8 = *(float *)(param_1 + 0x2c) + 75.0;
        local_c4 = 0x428c0000;
        local_4c = 0xc1f00000;
        local_44 = 0x428c0000;
        DAT_08a278d4 = 0xc1f00000;
        DAT_08a278dc = 0x428c0000;
        DAT_08a278e0 = 0x40100000;
        DAT_08a278e4 = 0x3fc00000;
        DAT_08a278d0 = local_d0;
        DAT_08a278d8 = local_c8;
        *(undefined1 *)(param_1 + 0x26) = 1;
        local_50 = local_d0;
        local_48 = local_c8;
        goto LAB_088bb764;
      }
      fVar9 = *(float *)(DAT_08a27a00 + 0x48);
    }
    else {
LAB_088bb764:
      fVar9 = *(float *)(DAT_08a27a00 + 0x48);
    }
    if (fVar9 < 0.0) {
      FUN_0883fa20(DAT_08a27a00,8);
      *(undefined1 *)(param_1 + 0x25) = 5;
    }
    break;
  case 5:
    fVar9 = *(float *)(param_1 + 0x2c);
    fVar7 = *(float *)(DAT_08a27a00 + 0x2c);
    if ((*(char *)(param_1 + 0x26) == '\0') && (fVar7 < fVar9 + 75.0)) {
      FUN_088184e0(&DAT_089f2a00,9);
      local_c0 = *(float *)(param_1 + 0x2c) - 105.0;
      local_bc = 0xc1f00000;
      local_b8 = *(float *)(param_1 + 0x2c) + 75.0;
      local_b4 = 0x428c0000;
      local_3c = 0xc1f00000;
      local_34 = 0x428c0000;
      DAT_08a278d4 = 0xc1f00000;
      DAT_08a278dc = 0x428c0000;
      DAT_08a278e0 = 0x40100000;
      DAT_08a278e4 = 0x3fc00000;
      DAT_08a278d0 = local_c0;
      DAT_08a278d8 = local_b8;
      *(undefined1 *)(param_1 + 0x26) = 1;
      fVar9 = *(float *)(param_1 + 0x2c);
      fVar7 = *(float *)(DAT_08a27a00 + 0x2c);
      local_40 = local_c0;
      local_38 = local_b8;
    }
    if (fVar7 < fVar9 - 30.0) {
      *(float *)(DAT_08a27a00 + 0x2c) = fVar9 - 30.0;
      fVar9 = *(float *)(DAT_08a27a00 + 0x30);
    }
    else {
      fVar9 = *(float *)(DAT_08a27a00 + 0x30);
    }
    if (fVar9 < -20.0) {
      *(undefined4 *)(DAT_08a27a00 + 0x44) = 0;
      *(undefined4 *)(DAT_08a27a00 + 0x48) = 0;
      *(undefined4 *)(DAT_08a27a00 + 0x50) = 0;
      *(undefined4 *)(DAT_08a27a00 + 0x54) = 0;
      *(undefined4 *)(DAT_08a27a00 + 0x30) = 0xc1a00000;
      FUN_0883fa20(DAT_08a27a00,9);
      FUN_08804544(DAT_08a27a00,0x20008);
      FUN_0894dd34(0x54,DAT_08a27a00 + 0x2c,*(undefined2 *)(DAT_08a27a00 + 0x66));
      FUN_088184e0(&DAT_089f2a00,9);
      local_b0 = *(float *)(param_1 + 0x2c) - 105.0;
      local_a8 = *(float *)(param_1 + 0x2c) + 75.0;
      local_ac = 0xc1f00000;
      local_a4 = 0x428c0000;
      local_2c = 0xc1f00000;
      local_24 = 0x428c0000;
      DAT_08a278d4 = 0xc1f00000;
      DAT_08a278dc = 0x428c0000;
      DAT_08a278e0 = 0x40100000;
      DAT_08a278e4 = 0x3fc00000;
      DAT_08a278d0 = local_b0;
      DAT_08a278d8 = local_a8;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      local_30 = local_b0;
      local_28 = local_a8;
    }
    break;
  case 6:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0883fa20(DAT_08a27a00,3);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    break;
  case 7:
    *(short *)(DAT_08a27a00 + 0x66) = *(short *)(DAT_08a27a00 + 0x66) + 0x800;
    if ((*(ushort *)(DAT_08a27a00 + 0x66) < 0x8000) && (0x4000 < *(ushort *)(DAT_08a27a00 + 0x66)))
    {
      FUN_0883fa20(DAT_08a27a00,0);
      *(undefined2 *)(DAT_08a27a00 + 0x66) = 0x4000;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    break;
  case 8:
    FUN_08815214(&DAT_08a32238,7);
    FUN_0883fa20(DAT_08a27a00,0x28);
    *(undefined4 *)(param_1 + 0x10) = 0x40c00000;
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    break;
  case 9:
    fVar9 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar9;
    if (fVar9 < 2.1474836e+09) {
      bVar1 = (int)fVar9 == 0;
    }
    else {
      bVar1 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      iVar2 = FUN_08963d88(*(undefined4 *)(DAT_08a27a00 + 0xc4),0x14);
      local_a0 = *(undefined4 *)(iVar2 + 0x30);
      local_9c = *(undefined4 *)(iVar2 + 0x34);
      local_98 = *(undefined4 *)(iVar2 + 0x38);
      FUN_08804544(DAT_08a27a00,0x2001b);
      FUN_08804544(DAT_08a27a00,0x20029);
      FUN_0894d0e4(0x42,&local_a0,*(undefined2 *)(param_1 + 0x66),0xa000);
      iVar3 = FUN_088052c8(0x140);
      iVar2 = 0;
      if (iVar3 != 0) {
        FUN_088074ac(iVar3);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cd510;
        iVar2 = iVar3;
      }
      if (iVar2 == 0) {
        cVar4 = *(char *)(param_1 + 0x25);
      }
      else {
        *(undefined2 *)(iVar2 + 0x66) = 0xa000;
        *(undefined4 *)(iVar2 + 0x2c) = local_a0;
        *(undefined4 *)(iVar2 + 0x30) = local_9c;
        *(undefined4 *)(iVar2 + 0x34) = local_98;
        cVar4 = *(char *)(param_1 + 0x25);
      }
      *(undefined4 *)(param_1 + 0x10) = 0x40a00000;
      *(char *)(param_1 + 0x25) = cVar4 + '\x01';
    }
    break;
  case 10:
    fVar9 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar9;
    if (fVar9 < 2.1474836e+09) {
      bVar1 = (int)fVar9 == 0;
    }
    else {
      bVar1 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      local_94 = *(float *)(param_1 + 0x2c) - 10.0;
      local_90 = *(float *)(param_1 + 0x30) + 5.0;
      local_8c = 0;
      FUN_0894cf58(4,&local_94);
      FUN_08804544(param_1,0x300a7);
      FUN_088b9c74(param_1,0x1b);
      *(undefined4 *)(param_1 + 0x44) = 0x40000000;
      *(undefined4 *)(param_1 + 0x50) = 0xbde38e37;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    break;
  case 0xb:
    FUN_08804094(param_1);
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_08804544(param_1,0x30092);
      FUN_088b9c74(param_1,0x19);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    break;
  case 0xc:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_088b9c74(param_1,0x1a);
      FUN_08815214(&DAT_08a32238,8);
      *(undefined4 *)(param_1 + 0x10) = 0x40a00000;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    break;
  case 0xd:
    fVar9 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar9;
    if (fVar9 < 2.1474836e+09) {
      bVar1 = (int)fVar9 == 0;
    }
    else {
      bVar1 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_0883fa20(DAT_08a27a00,3);
      *(undefined4 *)(DAT_08a27a00 + 0x44) = 0x3f99999a;
      *(undefined4 *)(param_1 + 0x10) = 0x41800000;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    break;
  case 0xe:
    fVar9 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar9;
    if (fVar9 < 2.1474836e+09) {
      bVar1 = (int)fVar9 == 0;
    }
    else {
      bVar1 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined4 *)(DAT_08a27a00 + 0x44) = 0;
      FUN_0883fa20(DAT_08a27a00,0x28);
      *(undefined4 *)(param_1 + 0x10) = 0x40c00000;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    break;
  case 0xf:
    fVar9 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar9;
    if (fVar9 < 2.1474836e+09) {
      bVar1 = (int)fVar9 == 0;
    }
    else {
      bVar1 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      iVar2 = FUN_08963d88(*(undefined4 *)(DAT_08a27a00 + 0xc4),0x14);
      local_88 = *(undefined4 *)(iVar2 + 0x30);
      local_84 = *(undefined4 *)(iVar2 + 0x34);
      local_80 = *(undefined4 *)(iVar2 + 0x38);
      FUN_08804544(DAT_08a27a00,0x2001b);
      FUN_08804544(DAT_08a27a00,0x20028);
      FUN_0894d0e4(0x42,&local_88,*(undefined2 *)(param_1 + 0x66),0xa000);
      iVar3 = FUN_088052c8(0x140);
      iVar2 = 0;
      if (iVar3 != 0) {
        FUN_088074ac(iVar3);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cd510;
        iVar2 = iVar3;
      }
      if (iVar2 == 0) {
        cVar4 = *(char *)(param_1 + 0x25);
      }
      else {
        *(undefined2 *)(iVar2 + 0x66) = 0xa000;
        *(undefined4 *)(iVar2 + 0x2c) = local_88;
        *(undefined4 *)(iVar2 + 0x30) = local_84;
        *(undefined4 *)(iVar2 + 0x34) = local_80;
        cVar4 = *(char *)(param_1 + 0x25);
      }
      *(undefined4 *)(param_1 + 0x10) = 0x40a00000;
      *(char *)(param_1 + 0x25) = cVar4 + '\x01';
    }
    break;
  case 0x10:
    fVar9 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar9;
    if (fVar9 < 2.1474836e+09) {
      bVar1 = (int)fVar9 == 0;
    }
    else {
      bVar1 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      local_7c = *(float *)(param_1 + 0x2c) - 10.0;
      local_78 = *(float *)(param_1 + 0x30) + 5.0;
      local_74 = 0;
      FUN_0894cf58(4,&local_7c);
      FUN_088b9c74(param_1,0x1b);
      FUN_08804544(param_1,0x300a7);
      *(undefined4 *)(param_1 + 0x44) = 0x40000000;
      *(undefined4 *)(param_1 + 0x50) = 0xbde38e37;
      iVar3 = FUN_088052c8(0x140);
      iVar2 = 0;
      if (iVar3 != 0) {
        FUN_088074ac(iVar3);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cd530;
        iVar2 = iVar3;
      }
      if (iVar2 != 0) {
        *(float *)(iVar2 + 0x2c) = *(float *)(DAT_08a27a00 + 0x2c) + 109.0;
        fVar9 = *(float *)(DAT_08a27a00 + 0x30);
        *(undefined4 *)(iVar2 + 0x34) = 0;
        *(float *)(iVar2 + 0x30) = fVar9 + 18.0;
      }
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    break;
  case 0x11:
    FUN_08804094(param_1);
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_08804544(param_1,0x30092);
      FUN_088b9c74(param_1,0x19);
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      *(undefined4 *)(param_1 + 0x10) = 0x40000000;
    }
    break;
  case 0x12:
    fVar9 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar9;
    if (fVar9 < 2.1474836e+09) {
      bVar1 = (int)fVar9 == 0;
    }
    else {
      bVar1 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_08804544(DAT_08a27a00,0x20024);
      FUN_0883fa20(DAT_08a27a00,7);
      *(undefined4 *)(DAT_08a27a00 + 0x44) = 0xbf99999a;
      *(undefined4 *)(DAT_08a27a00 + 0x50) = 0;
      *(undefined4 *)(DAT_08a27a00 + 0x48) = 0x40533333;
      *(undefined4 *)(DAT_08a27a00 + 0x54) = 0xbe19999a;
      *(ushort *)(DAT_08a27a00 + 0x14c) = *(ushort *)(DAT_08a27a00 + 0x14c) | 4;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    if ((*(char *)(param_1 + 0x26) == '\0') && (*(char *)(param_1 + 0xdb) != '\0')) {
      *(undefined1 *)(param_1 + 0x26) = 1;
      FUN_088b9c74(param_1,0x1a);
    }
    break;
  case 0x13:
    if ((*(char *)(param_1 + 0x26) == '\0') && (*(char *)(param_1 + 0xdb) != '\0')) {
      *(undefined1 *)(param_1 + 0x26) = 1;
      FUN_088b9c74(param_1,0x1a);
    }
    if (*(float *)(DAT_08a27a00 + 0x48) < 0.0) {
      FUN_0883fa20(DAT_08a27a00,8);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    break;
  case 0x14:
    if (*(float *)(DAT_08a27a00 + 0x30) < -20.0) {
      *(undefined4 *)(DAT_08a27a00 + 0x44) = 0;
      *(undefined4 *)(DAT_08a27a00 + 0x48) = 0;
      *(undefined4 *)(DAT_08a27a00 + 0x50) = 0;
      *(undefined4 *)(DAT_08a27a00 + 0x54) = 0;
      *(undefined4 *)(DAT_08a27a00 + 0x30) = 0xc1a00000;
      FUN_0883fa20(DAT_08a27a00,9);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    break;
  case 0x15:
    if (*(char *)(param_1 + 0xdb) == '\0') break;
    FUN_0883fa20(DAT_08a27a00,0);
    iVar3 = FUN_088052c8(0x140);
    iVar2 = 0;
    if (iVar3 != 0) {
      FUN_088074ac(iVar3);
      *(undefined **)(iVar3 + 0xb0) = &DAT_089cd550;
      iVar2 = iVar3;
    }
    if (iVar2 == 0) {
      cVar4 = *(char *)(param_1 + 0x25);
    }
    else {
      *(int *)(param_1 + 0xa8) = iVar2;
      *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar2 + 8);
      *(int *)(iVar2 + 0x98) = param_1;
      *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(param_1 + 8);
      *(float *)(iVar2 + 0x2c) = *(float *)(param_1 + 0x2c) + 50.0;
      uVar8 = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(iVar2 + 0x34) = 0;
      *(undefined4 *)(iVar2 + 0x30) = uVar8;
      *(undefined2 *)(iVar2 + 0x66) = 0xc000;
      cVar4 = *(char *)(param_1 + 0x25);
    }
    *(char *)(param_1 + 0x25) = cVar4 + '\x01';
  case 0x16:
    break;
  case 0x17:
    FUN_088b9c74(param_1,0x1c);
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    break;
  case 0x18:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_08815214(&DAT_08a32238,9);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    break;
  case 0x19:
    FUN_088b9c74(param_1,0x1d);
    *(char *)(*(int *)(param_1 + 0xa8) + 0x25) = *(char *)(*(int *)(param_1 + 0xa8) + 0x25) + '\x01'
    ;
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    break;
  case 0x1a:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      local_70 = *(undefined4 *)(param_1 + 0x2c);
      local_68 = *(undefined4 *)(param_1 + 0x34);
      local_6c = *(float *)(param_1 + 0x30) + 25.0;
      FUN_0894cf58(0x18,&local_70);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    break;
  case 0x1b:
    fVar9 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar9;
    if (fVar9 < 2.1474836e+09) {
      bVar1 = (int)fVar9 == 0;
    }
    else {
      bVar1 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x6c) = 0;
      iVar3 = FUN_088052c8(0x140);
      iVar2 = 0;
      if (iVar3 != 0) {
        FUN_088074ac(iVar3);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cd570;
        iVar2 = iVar3;
      }
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x6b) = 1;
        *(int *)(iVar2 + 0x70) = param_1;
        *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(param_1 + 8);
      }
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      *(undefined4 *)(param_1 + 0x10) = 0x42200000;
    }
    break;
  case 0x1c:
    fVar9 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar9;
    if (fVar9 < 2.1474836e+09) {
      bVar1 = (int)fVar9 == 0;
    }
    else {
      bVar1 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_08815214(&DAT_08a32238,10);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    break;
  case 0x1d:
    FUN_08916a9c(&DAT_089f22e0,0x11,0x78,0xffffffff);
    FUN_08840588(DAT_08a27a00,1);
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  FUN_088bd064(param_1);
  FUN_08807100(param_1);
  return;
}


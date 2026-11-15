// FUN_088e46b4 @ 088e46b4 (size 2296)

void FUN_088e46b4(int param_1)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  float fVar9;
  float local_30;
  float local_2c;
  undefined4 local_28;
  
  bVar4 = *(byte *)(param_1 + 0x25);
  if (bVar4 < 8) {
    switch(bVar4) {
    case 0:
      iVar6 = *(int *)(param_1 + 0x7c);
      if (iVar6 != 0) {
        *(uint *)(iVar6 + 0x74) = *(uint *)(iVar6 + 0x74) | 2;
      }
      iVar6 = *(int *)(param_1 + 0x80);
      if (iVar6 == 0) {
        iVar6 = *(int *)(param_1 + 0x84);
      }
      else {
        *(uint *)(iVar6 + 0x74) = *(uint *)(iVar6 + 0x74) | 2;
        iVar6 = *(int *)(param_1 + 0x84);
      }
      if (iVar6 == 0) {
        iVar6 = *(int *)(param_1 + 0x78);
      }
      else {
        *(uint *)(iVar6 + 0x74) = *(uint *)(iVar6 + 0x74) | 2;
        iVar6 = *(int *)(param_1 + 0x78);
      }
      if (iVar6 == 0) {
        local_30 = *(float *)(param_1 + 0x2c);
      }
      else {
        (**(code **)(*(int *)(iVar6 + 0xb0) + 0xc))
                  (iVar6 + *(short *)(*(int *)(iVar6 + 0xb0) + 8),3);
        local_30 = *(float *)(param_1 + 0x2c);
      }
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(undefined4 *)(param_1 + 0x80) = 0;
      local_30 = local_30 - 10.0;
      *(undefined4 *)(param_1 + 0x84) = 0;
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined1 *)(param_1 + 0x31d) = 0;
      local_2c = *(float *)(param_1 + 0x30) + 15.0;
      local_28 = *(undefined4 *)(param_1 + 0x34);
      FUN_08952de8(1,&local_30,*(undefined2 *)(param_1 + 0x66));
      FUN_08952f40(0x3f000000,&local_30,5);
      *(undefined4 *)(param_1 + 0x54) = 0xbd9fbe77;
      *(undefined4 *)(param_1 + 0x5c) = 0x4019e83e;
      *(undefined4 *)(param_1 + 0x10) = 0x42700000;
      *(undefined4 *)(param_1 + 0x14) = 0x42100000;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      *(undefined1 *)(param_1 + 0x26) = 0;
      break;
    case 1:
      uVar5 = *(undefined4 *)(param_1 + 0xc4);
      iVar6 = 0;
      *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) - DAT_089ef680;
      piVar8 = &DAT_089b47b4;
      while( true ) {
        iVar2 = FUN_08963dbc(uVar5);
        fVar9 = *(float *)(param_1 + 0x10);
        if (iVar2 <= iVar6) break;
        uVar5 = *(undefined4 *)(param_1 + 0xc4);
        if (fVar9 < 2.1474836e+09) {
          iVar2 = (int)fVar9;
        }
        else {
          iVar2 = (int)(fVar9 - 2.1474836e+09) + -0x80000000;
        }
        if (iVar2 == *piVar8) {
          iVar2 = FUN_08963d88(uVar5,(&DAT_089b47d8)[iVar6]);
          local_30 = *(float *)(iVar2 + 0x30);
          local_2c = *(float *)(iVar2 + 0x34);
          local_28 = *(undefined4 *)(iVar2 + 0x38);
          FUN_08952de8(1,&local_30,*(undefined2 *)(param_1 + 0x66));
          FUN_08952f40(0x3f000000,&local_30,5);
          uVar5 = *(undefined4 *)(param_1 + 0xc4);
        }
        iVar6 = iVar6 + 1;
        piVar8 = piVar8 + 1;
      }
      if (fVar9 < 2.1474836e+09) {
        bVar1 = (int)fVar9 == 0;
      }
      else {
        bVar1 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar1) {
        FUN_0880701c(param_1,1,1,0x10);
        FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0,0x8000000);
        FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),8,0x8000000);
        FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0xb,0x8000000);
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),3,0x8000000);
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),7,0x8000000);
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),9,0x8000000);
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),10,0x8000000);
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xb4) + 0x80) + 2) = 2;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xb4) + 0x1c0) + 2) = 2;
        FUN_08980a1c(&DAT_08a27a18,0x9504);
        FUN_08960350(*(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xc0));
        FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
        if (*(int *)(param_1 + 0x74) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x354) = 0x41200000;
        }
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
      break;
    case 2:
      FUN_088040d8(param_1);
      fVar9 = *(float *)(param_1 + 0x30);
      if ((*(char *)(param_1 + 0x26) == '\0') && (fVar9 <= -15.5)) {
        uVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
        iVar6 = FUN_0894eac0(uVar5,param_1,0x15,*(undefined2 *)(param_1 + 0x66),0);
        *(int *)(param_1 + 0x9c) = iVar6;
        fVar9 = *(float *)(param_1 + 0x30);
        if (iVar6 != 0) {
          *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(iVar6 + 8);
        }
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      if (-165.0 < fVar9) {
        cVar3 = *(char *)(param_1 + 0x25);
        goto LAB_088e4db8;
      }
      *(undefined4 *)(param_1 + 0x30) = 0xc3250000;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0x41200000;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      break;
    case 3:
      fVar9 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar9;
      if (fVar9 < 2.1474836e+09) {
        bVar1 = (int)fVar9 == 0;
      }
      else {
        bVar1 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar1) {
        FUN_088184e0(&DAT_089f2a00,0);
        DAT_08a27910 = 0;
        DAT_08a27914 = 0x40400000;
        DAT_08a27918 = 0x41800000;
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
      break;
    case 4:
      FUN_088040d8(param_1);
      if (*(float *)(param_1 + 0x30) <= -515.0) {
        DAT_08a27910 = 0;
        DAT_08a27914 = 0x40400000;
        DAT_08a27918 = 0x41800000;
        FUN_0880701c(param_1,2,1,0x10);
        *(undefined4 *)(param_1 + 0x30) = 0xc400c000;
        *(undefined4 *)(param_1 + 0x48) = 0xbe4ccccd;
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
        uVar5 = *(undefined4 *)(param_1 + 0xc4);
        for (uVar7 = 0; iVar6 = FUN_08963dbc(uVar5), (int)uVar7 < iVar6; uVar7 = uVar7 + 1) {
          iVar6 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),uVar7 & 0xffff);
          local_30 = *(float *)(iVar6 + 0x30);
          local_2c = *(float *)(iVar6 + 0x34);
          local_28 = *(undefined4 *)(iVar6 + 0x38);
          FUN_08952de8(1,&local_30,*(undefined2 *)(param_1 + 0x66));
          FUN_08952f40(0x3f000000,&local_30,5);
          uVar5 = *(undefined4 *)(param_1 + 0xc4);
        }
        cVar3 = *(char *)(param_1 + 0x25);
        goto LAB_088e4db8;
      }
      break;
    case 5:
      FUN_08804020(param_1);
      if (-525.0 < *(float *)(param_1 + 0x30)) {
        cVar3 = *(char *)(param_1 + 0x25);
        goto LAB_088e4db8;
      }
      *(undefined4 *)(param_1 + 0x10) = 0x41200000;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      break;
    case 6:
      fVar9 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar9;
      if (fVar9 < 2.1474836e+09) {
        bVar1 = (int)fVar9 == 0;
      }
      else {
        bVar1 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
      }
      if (!bVar1) {
        cVar3 = *(char *)(param_1 + 0x25);
        goto LAB_088e4db8;
      }
      iVar6 = *(int *)(param_1 + 0x9c);
      cVar3 = (char)((int)((uint)bVar4 * 4) >> 2);
      if (iVar6 == 0) {
        cVar3 = cVar3 + '\x01';
      }
      else {
        cVar3 = cVar3 + '\x01';
        if (*(int *)(param_1 + 0xa0) == *(int *)(iVar6 + 8)) {
          FUN_0894e5c4(iVar6);
          *(undefined4 *)(param_1 + 0x9c) = 0;
          cVar3 = *(char *)(param_1 + 0x25) + '\x01';
        }
      }
      *(char *)(param_1 + 0x25) = cVar3;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    cVar3 = *(char *)(param_1 + 0x25);
  }
  else {
    cVar3 = *(char *)(param_1 + 0x25);
  }
LAB_088e4db8:
  if (cVar3 == '\0') {
    cVar3 = *(char *)(param_1 + 0x26);
  }
  else {
    FUN_08807100(param_1);
    cVar3 = *(char *)(param_1 + 0x26);
  }
  if (cVar3 == '\0') {
    iVar6 = *(int *)(param_1 + 0x70);
  }
  else {
    fVar9 = *(float *)(param_1 + 0x14) + DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar9;
    if (fVar9 < 2.1474836e+09) {
      uVar7 = (uint)fVar9;
    }
    else {
      uVar7 = (int)(fVar9 - 2.1474836e+09) + 0x80000000;
    }
    if (0x23 < uVar7) {
      uVar7 = FUN_08922efc(&DAT_08a27878);
      if ((uVar7 & 1) == 0) {
        FUN_08804544(param_1,0x10052);
      }
      else {
        FUN_08804544(param_1,0x10051);
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    iVar6 = *(int *)(param_1 + 0x70);
  }
  if (iVar6 == 0) {
    iVar6 = *(int *)(param_1 + 0x74);
  }
  else {
    FUN_08946228();
    iVar6 = *(int *)(param_1 + 0x74);
  }
  if (iVar6 == 0) {
    iVar6 = *(int *)(param_1 + 0x78);
  }
  else {
    FUN_08946228();
    iVar6 = *(int *)(param_1 + 0x78);
  }
  if (iVar6 == 0) {
    iVar6 = *(int *)(param_1 + 0xc4);
  }
  else {
    FUN_08946228();
    iVar6 = *(int *)(param_1 + 0xc4);
  }
  iVar6 = *(int *)(iVar6 + 0x80) + 0x460;
  FUN_08927d68(iVar6,iVar6,(short)((int)(uint)*(ushort *)(param_1 + 0x98) >> 4));
  if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
    bVar4 = *(byte *)(param_1 + 0x25);
    goto LAB_088e4f70;
  }
  if (*(float *)(param_1 + 0x2c) + -65.0 <= *(float *)(DAT_08a27a00 + 0x2c)) {
    if (*(float *)(param_1 + 0x2c) + 60.0 < *(float *)(DAT_08a27a00 + 0x2c)) {
      bVar4 = *(byte *)(param_1 + 0x25);
      goto LAB_088e4f70;
    }
    if (*(float *)(param_1 + 0x30) < *(float *)(DAT_08a27a00 + 0x30)) {
      bVar4 = *(byte *)(param_1 + 0x25);
      goto LAB_088e4f70;
    }
    if ((*(ushort *)(DAT_08a27a00 + 0x14e) & 2) != 0) {
      if ((*(ushort *)(DAT_08a27a00 + 0x14e) & 1) == 0) {
        bVar4 = *(byte *)(param_1 + 0x25);
        goto LAB_088e4f70;
      }
      FUN_08840538();
    }
  }
  bVar4 = *(byte *)(param_1 + 0x25);
LAB_088e4f70:
  if (bVar4 < 2) {
    FUN_088e38f0(param_1);
  }
  return;
}


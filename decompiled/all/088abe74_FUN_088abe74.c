// FUN_088abe74 @ 088abe74 (size 2224)

void FUN_088abe74(int param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  float local_50 [4];
  float local_40;
  undefined4 local_3c;
  undefined4 local_38 [3];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  bVar1 = *(byte *)(param_1 + 0x27);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      uVar6 = (uint)*(byte *)(param_1 + 0x26);
    }
    else {
      iVar7 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x10);
      local_50[3] = *(float *)(param_1 + 0x2c);
      local_50[0] = *(float *)(iVar7 + 0x30) - local_50[3];
      local_50[1] = 0.0;
      local_40 = *(float *)(param_1 + 0x30) + 20.0;
      local_50[2] = 0.0;
      local_3c = *(undefined4 *)(param_1 + 0x34);
      iVar5 = FUN_0880d45c(param_1,local_50 + 3,local_50,0xffffffff,0x10000,local_38,0,0,0);
      if (iVar5 == 1) {
        local_2c = local_38[0];
        local_28 = *(undefined4 *)(iVar7 + 0x34);
        local_24 = *(undefined4 *)(iVar7 + 0x38);
        if ((*(int *)(param_1 + 0x84) != 0) &&
           (*(int *)(param_1 + 0x88) == *(int *)(*(int *)(param_1 + 0x84) + 8))) {
          uVar3 = FUN_0894d068(0xe4,&local_2c,*(undefined2 *)(param_1 + 0x66));
          *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x80) = uVar3;
          iVar7 = *(int *)(*(int *)(param_1 + 0x84) + 0x80);
          if (iVar7 != 0) {
            *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x84) = *(undefined4 *)(iVar7 + 8);
            iVar7 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0x84) + 0xc4),4);
            local_2c = *(undefined4 *)(iVar7 + 0x30);
            local_28 = *(undefined4 *)(iVar7 + 0x34);
            local_24 = *(undefined4 *)(iVar7 + 0x38);
            FUN_0894e6a0(*(undefined4 *)(param_1 + 0x84),0x4d,&local_2c,
                         *(ushort *)(param_1 + 0x66) ^ 0x8000,0x1e);
          }
        }
        *(undefined1 *)(param_1 + 0x31c) = 0xb;
        DAT_08a27914 = 0;
        DAT_08a27910 = 0x40000000;
        DAT_08a27918 = 0x42700000;
        FUN_08840388(DAT_08a27a00);
        *(undefined4 *)(param_1 + 0x14) = 0x42380000;
        *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
        *(undefined1 *)(param_1 + 0x27) = 2;
        goto LAB_088ac18c;
      }
      uVar6 = (uint)*(byte *)(param_1 + 0x26);
    }
  }
  else if (bVar1 < 3) {
    fVar8 = *(float *)(param_1 + 0x14) - DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      bVar2 = (int)fVar8 == 0;
    }
    else {
      bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      iVar7 = *(int *)(param_1 + 0x84);
      if (iVar7 == 0) {
        cVar4 = *(char *)(param_1 + 0x27);
      }
      else if (*(int *)(param_1 + 0x88) == *(int *)(iVar7 + 8)) {
        iVar5 = *(int *)(iVar7 + 0x80);
        if (iVar5 == 0) {
          cVar4 = *(char *)(param_1 + 0x27);
        }
        else if (*(int *)(iVar7 + 0x84) == *(int *)(iVar5 + 8)) {
          (**(code **)(*(int *)(iVar5 + 0xb0) + 0xc))
                    (iVar5 + *(short *)(*(int *)(iVar5 + 0xb0) + 8),3);
          cVar4 = *(char *)(param_1 + 0x27);
        }
        else {
          cVar4 = *(char *)(param_1 + 0x27);
        }
      }
      else {
        cVar4 = *(char *)(param_1 + 0x27);
      }
      *(char *)(param_1 + 0x27) = cVar4 + '\x01';
      fVar8 = *(float *)(param_1 + 0x18);
    }
    else {
      fVar8 = *(float *)(param_1 + 0x18);
    }
    fVar8 = fVar8 - DAT_089ef680;
    *(float *)(param_1 + 0x18) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      bVar2 = (int)fVar8 == 0;
    }
    else {
      bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined4 *)(param_1 + 0x18) = 0x41100000;
      FUN_08804544(param_1,0x1002f);
    }
    FUN_08840388(DAT_08a27a00);
LAB_088ac18c:
    uVar6 = (uint)*(byte *)(param_1 + 0x26);
  }
  else {
    uVar6 = (uint)*(byte *)(param_1 + 0x26);
  }
  if (0x14 < uVar6) {
    return;
  }
  switch(uVar6) {
  case 0:
    uVar6 = FUN_088078bc(param_1);
    if ((uVar6 & 0x1000) != 0) {
      FUN_08804544(param_1,0x30065);
      *(undefined1 *)(param_1 + 0x8d) = 1;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    FUN_088073cc(param_1);
    break;
  case 1:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(char *)(param_1 + 0x26) = (char)((int)(uVar6 * 4) >> 2) + '\x01';
    }
    FUN_088073cc(param_1);
    break;
  case 2:
    fVar8 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      bVar2 = (int)fVar8 == 0;
    }
    else {
      bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      FUN_0880701c(param_1,0xf,1,0x10);
      FUN_08804544(param_1,0x3005e);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 3:
    uVar6 = FUN_088078bc(param_1);
    if ((uVar6 & 0x1000) != 0) {
      iVar5 = FUN_088052c8(0x140);
      iVar7 = 0;
      if (iVar5 != 0) {
        FUN_088074ac(iVar5);
        *(undefined **)(iVar5 + 0xb0) = &DAT_089cd1c0;
        iVar7 = iVar5;
      }
      *(int *)(param_1 + 0xa4) = iVar7;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 0x70) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x74) = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(*(int *)(param_1 + 0xa4) + 8);
      }
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        *(undefined4 *)(param_1 + 0x44) = 0xc0400000;
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = 0x40400000;
      }
      FUN_08804000(param_1);
      FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
      *(undefined1 *)(param_1 + 0x31c) = 0xc;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      *(undefined1 *)(param_1 + 0x27) = 1;
    }
    break;
  case 4:
    uVar6 = FUN_088078bc(param_1);
    if ((uVar6 & 1) != 0) {
      FUN_08804544(param_1,0x1006e);
    }
    if (1 < *(byte *)(param_1 + 0x27)) {
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(undefined1 *)(param_1 + 0x26) = 10;
      return;
    }
    FUN_08804000(param_1);
    FUN_0880e1d0(param_1);
    if (*(char *)(param_1 + 0xdb) != '\0') {
      iVar7 = FUN_0894e6a0(param_1,0x4a,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66),0);
      *(int *)(param_1 + 0x98) = iVar7;
      if (iVar7 != 0) {
        *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(iVar7 + 8);
        *(undefined1 *)(param_1 + 0x95) = 1;
      }
      FUN_0880701c(param_1,0x10,0,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 5:
    iVar7 = *(int *)(param_1 + 0x98);
    if ((iVar7 != 0) && (*(int *)(param_1 + 0x9c) == *(int *)(iVar7 + 8))) {
      *(undefined4 *)(iVar7 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x124) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x128) = *(undefined4 *)(param_1 + 0x34);
    }
    FUN_08804000(param_1);
    FUN_0880e1d0(param_1);
    if (1 < *(byte *)(param_1 + 0x27)) {
      iVar7 = *(int *)(param_1 + 0x98);
      if ((iVar7 != 0) && (*(int *)(param_1 + 0x9c) == *(int *)(iVar7 + 8))) {
        if (*(char *)(iVar7 + 0x95) == '\0') {
          (**(code **)(*(int *)(iVar7 + 0xb0) + 0xc))
                    (iVar7 + *(short *)(*(int *)(iVar7 + 0xb0) + 8),3);
        }
        else {
          FUN_0894e5c4();
        }
      }
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(undefined1 *)(param_1 + 0x26) = 10;
      return;
    }
    break;
  case 10:
    fVar8 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      bVar2 = (int)fVar8 == 0;
    }
    else {
      bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
    }
    if (!bVar2) {
      return;
    }
    iVar7 = *(int *)(param_1 + 0x84);
    if (iVar7 == 0) {
LAB_088ac5b4:
      iVar7 = *(int *)(param_1 + 0xa4);
    }
    else {
      if (*(int *)(param_1 + 0x88) == *(int *)(iVar7 + 8)) {
        *(undefined1 *)(iVar7 + 0x7d) = 1;
        goto LAB_088ac5b4;
      }
      iVar7 = *(int *)(param_1 + 0xa4);
    }
    if ((iVar7 != 0) && (*(int *)(param_1 + 0xa8) == *(int *)(iVar7 + 8))) {
      *(undefined1 *)(iVar7 + 0x80) = 1;
    }
    FUN_0880701c(param_1,0x11,1,0x10);
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0xbf933333;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0x3f933333;
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 0xb:
    FUN_08804000(param_1);
    FUN_0880e1d0(param_1);
    uVar6 = FUN_088078bc(param_1);
    if ((uVar6 & 0x1000) != 0) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xc:
    uVar6 = FUN_088078bc(param_1);
    if ((uVar6 & 0x1000) != 0) {
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        *(undefined4 *)(param_1 + 0x44) = 0x3f700000;
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = 0xbf700000;
      }
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xd:
    FUN_08804000(param_1);
    FUN_0880e1d0(param_1);
    uVar6 = FUN_088078bc(param_1);
    if ((uVar6 & 0x1000) != 0) {
      *(undefined1 *)(param_1 + 0x8d) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xe:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_088a927c(param_1);
    }
    break;
  case 0x14:
    if (*(short *)(param_1 + 0x8e) == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
      *(undefined1 *)(param_1 + 0x26) = 2;
    }
  }
  return;
}


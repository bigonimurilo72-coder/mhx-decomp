// FUN_088e2118 @ 088e2118 (size 1336)

void FUN_088e2118(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  int iVar6;
  float fVar7;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  bVar1 = *(byte *)(param_1 + 0x26);
  local_24 = 0;
  local_20 = 0;
  if (6 < bVar1) {
    return;
  }
  switch(bVar1) {
  case 0:
    local_40 = *(undefined4 *)(param_1 + 0x2c);
    local_38 = *(undefined4 *)(param_1 + 0x34);
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      local_34 = 0xc2480000;
    }
    else {
      local_34 = 0x42480000;
    }
    local_3c = *(float *)(param_1 + 0x30) + 10.0;
    iVar6 = FUN_0880d45c(param_1,&local_40,&local_34,0xffffffff,0x10000,&local_28,0,0,0);
    if (iVar6 == 0) {
      iVar6 = *(int *)(param_1 + 0x84);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      if (iVar6 != 0) {
        if (*(short *)(param_1 + 0x66) == -0x4000) {
          *(float *)(iVar6 + 0x2e0) = *(float *)(iVar6 + 0x2e0) - 30.0;
          iVar6 = *(int *)(param_1 + 0x84);
        }
        else {
          *(float *)(iVar6 + 0x2e0) = *(float *)(iVar6 + 0x2e0) + 30.0;
          iVar6 = *(int *)(param_1 + 0x84);
        }
        *(undefined4 *)(iVar6 + 0x2e4) = 0x41200000;
        uVar5 = 6;
        if (DAT_08a27852 == '\0') {
          uVar5 = 4;
        }
        *(undefined2 *)(*(int *)(param_1 + 0x84) + 0x316) = uVar5;
      }
      iVar6 = 0xf0;
      uVar3 = FUN_08922efc(&DAT_08a27878);
      if (uVar3 % 7 != 0) {
        iVar6 = 0x78;
      }
      *(float *)(param_1 + 0x18) = (float)iVar6;
    }
    else {
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
    break;
  case 1:
    FUN_088dfce4(param_1,0xd);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 2:
    iVar6 = FUN_088078bc(param_1);
    if (iVar6 != 0) {
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        uVar4 = 0xbea8f5c3;
      }
      else {
        uVar4 = 0x3ea8f5c3;
      }
      *(undefined4 *)(param_1 + 0x44) = uVar4;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 3:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(char *)(param_1 + 0x26) = (char)((int)((uint)bVar1 * 4) >> 2) + '\x01';
      FUN_088dfce4(param_1,0xe);
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        uVar4 = 0xc1a00000;
      }
      else {
        uVar4 = 0x41a00000;
      }
      *(undefined4 *)(param_1 + 0x16c) = uVar4;
      *(float *)(param_1 + 0x154) = *(float *)(param_1 + 0x154) + 10.0;
    }
    FUN_08804000(param_1);
    break;
  case 4:
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 1) != 0) {
      FUN_08804544(param_1,0x10024);
    }
    if (*(char *)(param_1 + 799) == '\0') {
      if (*(char *)(*(int *)(param_1 + 0x84) + 799) != '\0') {
        cVar2 = *(char *)(param_1 + 0x26);
        goto LAB_088e23c0;
      }
      if ((*(ushort *)(param_1 + 0x14e) & 4) == 0) {
        fVar7 = *(float *)(param_1 + 0x18);
        if (fVar7 < 2.1474836e+09) {
          iVar6 = (int)fVar7;
        }
        else {
          iVar6 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
        }
        *(float *)(param_1 + 0x18) = fVar7 - DAT_089ef680;
        if (iVar6 == 0) {
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
          *(undefined1 *)(param_1 + 0xe4) = 10;
          FUN_088dfce4(param_1,0xf);
          *(undefined1 *)(param_1 + 0xe4) = 0;
        }
      }
      else {
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        *(undefined1 *)(param_1 + 0xe4) = 10;
        FUN_088dfce4(param_1,0xf);
        *(undefined1 *)(param_1 + 0xe4) = 0;
      }
    }
    else {
      cVar2 = *(char *)(param_1 + 0x26);
LAB_088e23c0:
      *(char *)(param_1 + 0x26) = cVar2 + '\x01';
      *(undefined1 *)(param_1 + 0xe4) = 10;
      FUN_088dfce4(param_1,0xf);
      *(undefined1 *)(param_1 + 0xe4) = 0;
    }
    FUN_08804000(param_1);
    break;
  case 5:
    FUN_08804000(param_1);
    iVar6 = FUN_088078bc(param_1);
    if (iVar6 != 0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 6:
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 2) != 0) {
      uVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xe);
      FUN_0894def8(uVar4,param_1,0xd,*(undefined2 *)(param_1 + 0x66));
      FUN_08804544(param_1,0x1006e);
    }
    uVar3 = FUN_088078bc(param_1);
    if (((uVar3 & 4) != 0) && (*(int *)(param_1 + 0x84) != 0)) {
      *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x2c8) = 0x42200000;
    }
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 8) == 0) {
      cVar2 = *(char *)(param_1 + 0xdb);
    }
    else {
      if (*(int *)(param_1 + 0x84) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x2c8) = 0x41c00000;
      }
      cVar2 = *(char *)(param_1 + 0xdb);
    }
    if (cVar2 == '\0') {
      *(undefined4 *)(param_1 + 0x88) = 0;
    }
    else {
      uVar3 = FUN_088058ac(param_1);
      if ((uVar3 == *(ushort *)(param_1 + 0x66)) &&
         (uVar3 = FUN_08922efc(&DAT_08a27878), (uVar3 & 1) == 0)) {
        *(undefined1 *)(param_1 + 0x27) = 1;
        *(undefined1 *)(param_1 + 0x26) = 0;
        fVar7 = *(float *)(param_1 + 0x154);
        iVar6 = *(int *)(param_1 + 0x84);
      }
      else {
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined1 *)(param_1 + 0x26) = 0;
        fVar7 = *(float *)(param_1 + 0x154);
        iVar6 = *(int *)(param_1 + 0x84);
      }
      *(undefined4 *)(param_1 + 0x16c) = 0;
      *(float *)(param_1 + 0x154) = fVar7 - 10.0;
      if (iVar6 != 0) {
        if (*(short *)(param_1 + 0x66) == -0x4000) {
          *(float *)(iVar6 + 0x2e0) = *(float *)(iVar6 + 0x2e0) + 30.0;
          iVar6 = *(int *)(param_1 + 0x84);
        }
        else {
          *(float *)(iVar6 + 0x2e0) = *(float *)(iVar6 + 0x2e0) - 30.0;
          iVar6 = *(int *)(param_1 + 0x84);
        }
        *(undefined4 *)(iVar6 + 0x2e4) = 0x40f00000;
        uVar5 = 4;
        if (DAT_08a27852 == '\0') {
          uVar5 = 2;
        }
        *(undefined2 *)(*(int *)(param_1 + 0x84) + 0x316) = uVar5;
      }
      *(undefined4 *)(param_1 + 0x88) = 0;
    }
  }
  return;
}


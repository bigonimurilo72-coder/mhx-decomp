// FUN_0881aa78 @ 0881aa78 (size 2576)

void FUN_0881aa78(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  undefined4 uVar8;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    fVar7 = *(float *)(param_1 + 0x10);
    if (fVar7 < 2.1474836e+09) {
      uVar5 = (uint)fVar7;
    }
    else {
      uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar5 < 0x10) {
      iVar6 = *(int *)(param_1 + 0x70);
      if (iVar6 != 0) {
        fVar7 = *(float *)(iVar6 + 0x80) + DAT_089ef680 * 28.75;
        *(float *)(iVar6 + 0x80) = fVar7;
        *(float *)(iVar6 + 0x84) = fVar7 + 256.0;
      }
      iVar6 = *(int *)(param_1 + 0x74);
      if (iVar6 != 0) {
        fVar7 = *(float *)(iVar6 + 0x80) - DAT_089ef680 * 16.25;
        *(float *)(iVar6 + 0x80) = fVar7;
        *(float *)(iVar6 + 0x84) = fVar7 + 256.0;
      }
      *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
    }
    else {
      *(undefined1 *)(param_1 + 0x26) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    break;
  case 1:
    fVar7 = *(float *)(param_1 + 0x10);
    if (fVar7 < 2.1474836e+09) {
      uVar5 = (uint)fVar7;
    }
    else {
      uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar5 < 0x76) {
      *(float *)(param_1 + 0x10) = fVar7 + DAT_089ef680;
    }
    else {
      *(undefined1 *)(param_1 + 0x26) = 2;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    break;
  case 2:
    fVar7 = *(float *)(param_1 + 0x10);
    if (fVar7 < 2.1474836e+09) {
      uVar5 = (uint)fVar7;
    }
    else {
      uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar5 < 0x10) {
      iVar6 = *(int *)(param_1 + 0x70);
      if (iVar6 != 0) {
        fVar7 = *(float *)(iVar6 + 0x80) + DAT_089ef680 * 16.25;
        *(float *)(iVar6 + 0x80) = fVar7;
        *(float *)(iVar6 + 0x84) = fVar7 + 256.0;
      }
      iVar6 = *(int *)(param_1 + 0x74);
      if (iVar6 != 0) {
        fVar7 = *(float *)(iVar6 + 0x80) - DAT_089ef680 * 33.75;
        *(float *)(iVar6 + 0x80) = fVar7;
        *(float *)(iVar6 + 0x84) = fVar7 + 256.0;
      }
      *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
    }
    else {
      *(undefined1 *)(param_1 + 0x26) = 3;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0xbf800000;
      *(undefined4 *)(param_1 + 0x44) = 0xbed55555;
    }
    break;
  case 3:
    fVar7 = *(float *)(param_1 + 0x10);
    if (fVar7 < 2.1474836e+09) {
      uVar5 = (uint)fVar7;
    }
    else {
      uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar5 < 0x3c) {
      *(float *)(param_1 + 0x10) = fVar7 + DAT_089ef680;
      FUN_08804040(param_1);
      FUN_08804000(param_1);
      return;
    }
    FUN_08819aac(param_1,6);
    *(undefined1 *)(param_1 + 0x26) = 4;
    switch(DAT_08a2784c) {
    case 1:
      *(undefined1 *)(param_1 + 0x7c) = 3;
      *(undefined1 *)(param_1 + 0x7b) = 1;
      *(undefined1 *)(param_1 + 0x7d) = 0x14;
      break;
    case 2:
      *(undefined1 *)(param_1 + 0x7c) = 3;
      *(undefined1 *)(param_1 + 0x7b) = 1;
      *(undefined1 *)(param_1 + 0x7d) = 0x14;
      break;
    case 3:
      *(undefined1 *)(param_1 + 0x7c) = 3;
      *(undefined1 *)(param_1 + 0x7b) = 1;
      *(undefined1 *)(param_1 + 0x7d) = 0x14;
      break;
    case 4:
      *(undefined1 *)(param_1 + 0x7c) = 2;
      *(undefined1 *)(param_1 + 0x7b) = 3;
      *(undefined1 *)(param_1 + 0x7d) = 0x14;
      break;
    case 5:
      *(undefined1 *)(param_1 + 0x7c) = 2;
      *(undefined1 *)(param_1 + 0x7b) = 1;
      *(undefined1 *)(param_1 + 0x7d) = 0x5a;
      break;
    case 6:
      *(undefined1 *)(param_1 + 0x7c) = 2;
      *(undefined1 *)(param_1 + 0x7b) = 3;
      *(undefined1 *)(param_1 + 0x7d) = 0x14;
      break;
    case 7:
    case 0xd:
      *(undefined1 *)(param_1 + 0x7c) = 2;
      *(undefined1 *)(param_1 + 0x7b) = 1;
      *(undefined1 *)(param_1 + 0x7d) = 0x5a;
      break;
    case 8:
      *(undefined1 *)(param_1 + 0x7c) = 2;
      *(undefined1 *)(param_1 + 0x7b) = 3;
      *(undefined1 *)(param_1 + 0x7d) = 0x14;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      break;
    default:
      *(undefined1 *)(param_1 + 0x79) = 0;
      goto LAB_0881aea8;
    }
    *(undefined1 *)(param_1 + 0x79) = 0;
LAB_0881aea8:
    *(undefined1 *)(param_1 + 0x7a) = 0;
    break;
  case 4:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 5;
      *(undefined1 *)(param_1 + 0xe4) = 4;
      FUN_08819aac(param_1,4);
      *(undefined4 *)(param_1 + 0x10) = 0;
      iVar6 = *(int *)(*(int *)(param_1 + 0xc4) + 0x7c);
      if ((*(byte *)(DAT_08a27a00 + 0x361) & 1) == 0) {
        *(undefined1 *)(iVar6 + 0x690) = 1;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x870) = 0;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x960) = 0;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0xa50) = 0;
      }
      else {
        *(undefined1 *)(iVar6 + 0x10e0) = 1;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x12c0) = 0;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x13b0) = 0;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x14a0) = 0;
      }
    }
    break;
  case 5:
    fVar7 = *(float *)(param_1 + 0x10);
    if (fVar7 < 2.1474836e+09) {
      bVar3 = (int)fVar7 == 0;
    }
    else {
      bVar3 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (!bVar3) {
      *(float *)(param_1 + 0x10) = fVar7 - DAT_089ef680;
      if (*(char *)(param_1 + 0x7f) == '\0') {
        return;
      }
      iVar6 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),10);
      iVar4 = FUN_0880689c(6,8);
      iVar4 = (**(code **)(*(int *)(iVar4 + 0xc) + 0xc))
                        (iVar4 + *(short *)(*(int *)(iVar4 + 0xc) + 8));
      if (iVar4 == 0) {
        fVar7 = *(float *)(param_1 + 0x14);
      }
      else {
        *(undefined2 *)(iVar4 + 0x66) = *(undefined2 *)(param_1 + 0x66);
        *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(iVar6 + 0x30);
        *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar6 + 0x34);
        *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar6 + 0x38);
        *(undefined1 *)(iVar4 + 0x68) = 6;
        *(undefined1 *)(iVar4 + 0x69) = 8;
        *(undefined1 *)(iVar4 + 0x6a) = 0;
        *(undefined1 *)(iVar4 + 0x6b) = 0;
        fVar7 = *(float *)(param_1 + 0x14);
      }
      if (fVar7 < 2.1474836e+09) {
        uVar5 = (uint)fVar7;
      }
      else {
        uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      if (0x11 < uVar5) {
        FUN_08804544(param_1,0x20045);
        *(undefined4 *)(param_1 + 0x14) = 0;
        return;
      }
      *(float *)(param_1 + 0x14) = fVar7 + DAT_089ef680;
      return;
    }
    *(undefined1 *)(param_1 + 0x7f) = 0;
    *(float *)(param_1 + 0x10) = (float)*(byte *)(param_1 + 0x7d);
    if (*(byte *)(param_1 + 0x7b) <= *(byte *)(param_1 + 0x79)) {
      *(char *)(param_1 + 0x7a) = *(char *)(param_1 + 0x7a) + '\x01';
      iVar6 = *(int *)(*(int *)(param_1 + 0xc4) + 0x7c);
      if ((*(byte *)(DAT_08a27a00 + 0x361) & 1) == 0) {
        *(undefined1 *)(iVar6 + 0x690) = 0;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x870) = 1;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x960) = 1;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0xa50) = 0;
        bVar3 = *(byte *)(param_1 + 0x7a) < *(byte *)(param_1 + 0x7c);
      }
      else {
        *(undefined1 *)(iVar6 + 0x10e0) = 0;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x12c0) = 1;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x13b0) = 1;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x14a0) = 0;
        bVar3 = *(byte *)(param_1 + 0x7a) < *(byte *)(param_1 + 0x7c);
      }
      if (!bVar3) {
        *(undefined1 *)(param_1 + 0xe4) = 6;
        FUN_08819aac(param_1,7);
        *(undefined1 *)(param_1 + 0x27) = 8;
        *(undefined1 *)(param_1 + 0x26) = 6;
        *(undefined1 *)(param_1 + 0x7f) = 0;
        return;
      }
      *(undefined1 *)(param_1 + 0x79) = 0;
      *(undefined1 *)(param_1 + 0x27) = 7;
      *(undefined1 *)(param_1 + 0x26) = 6;
      *(undefined1 *)(param_1 + 0xe4) = 6;
      FUN_08819aac(param_1,7);
      *(undefined1 *)(param_1 + 0x7f) = 0;
      return;
    }
    if (*(char *)(param_1 + 0x7e) == '\0') {
      switch(DAT_08a2784c) {
      case 1:
        FUN_08804544(param_1,0x20032);
        break;
      case 2:
        FUN_08804544(param_1,0x20033);
        break;
      case 3:
        FUN_08804544(param_1,0x20034);
        break;
      case 4:
        FUN_08804544(param_1,0x20035);
        break;
      case 5:
        FUN_08804544(param_1,0x20036);
      case 9:
      case 10:
      case 0xb:
      case 0xc:
        break;
      case 6:
        FUN_08804544(param_1,0x20037);
        break;
      case 7:
      case 0xd:
        FUN_08804544(param_1,0x20038);
        break;
      case 8:
        FUN_08804544(param_1,0x20039);
      }
      *(undefined1 *)(param_1 + 0x7e) = 1;
    }
    iVar6 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),10);
    FUN_0894d2cc(iVar6,(&DAT_089aa9ca)[DAT_08a2784c],*(undefined2 *)(param_1 + 0x66));
    if ((&DAT_089aa9ca)[DAT_08a2784c] == '\x0f') {
LAB_0881b2dc:
      uVar5 = (uint)DAT_08a2784c;
    }
    else {
      iVar4 = FUN_0880689c(6,(&DAT_089aa9ca)[DAT_08a2784c]);
      iVar4 = (**(code **)(*(int *)(iVar4 + 0xc) + 0xc))
                        (iVar4 + *(short *)(*(int *)(iVar4 + 0xc) + 8));
      if (iVar4 == 0) {
        uVar5 = (uint)DAT_08a2784c;
      }
      else {
        *(undefined2 *)(iVar4 + 0x66) = *(undefined2 *)(param_1 + 0x66);
        *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(iVar6 + 0x30);
        *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar6 + 0x34);
        uVar8 = *(undefined4 *)(iVar6 + 0x38);
        *(undefined1 *)(iVar4 + 0x68) = 6;
        *(undefined4 *)(iVar4 + 0x34) = uVar8;
        uVar1 = (&DAT_089aa9ca)[DAT_08a2784c];
        *(undefined1 *)(iVar4 + 0x6a) = 0;
        *(undefined1 *)(iVar4 + 0x69) = uVar1;
        *(undefined1 *)(iVar4 + 0x6b) = 0;
        if (DAT_08a2784c == 2) {
          bVar2 = *(byte *)(param_1 + 0x7a);
          if (bVar2 == 0) {
            *(undefined1 *)(iVar4 + 0x6b) = 1;
          }
          else if (bVar2 < 2) {
            *(undefined1 *)(iVar4 + 0x6b) = 2;
          }
          else {
            if (2 < bVar2) {
              uVar5 = 2;
              goto LAB_0881b2e0;
            }
            *(undefined1 *)(iVar4 + 0x6b) = 0;
          }
          goto LAB_0881b2dc;
        }
        uVar5 = (uint)DAT_08a2784c;
      }
    }
LAB_0881b2e0:
    if ((&DAT_089aa9ca)[uVar5] == '\b') {
      *(undefined1 *)(param_1 + 0x7f) = 1;
      *(undefined4 *)(param_1 + 0x14) = 0;
      FUN_08804544(param_1,0x20045);
    }
    *(char *)(param_1 + 0x79) = *(char *)(param_1 + 0x79) + '\x01';
    break;
  case 6:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = *(undefined1 *)(param_1 + 0x27);
      FUN_08819aac(param_1,0);
    }
    break;
  case 7:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 4;
      FUN_08819aac(param_1,6);
    }
  }
  return;
}


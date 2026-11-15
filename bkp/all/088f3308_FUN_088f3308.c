// FUN_088f3308 @ 088f3308 (size 1384)

void FUN_088f3308(int param_1)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float local_40 [10];
  
  local_40[0] = 2870.0;
  local_40[1] = 0.14;
  local_40[2] = 2900.0;
  local_40[3] = 0.24;
  local_40[4] = 2930.0;
  local_40[5] = 0.24;
  local_40[6] = 2960.0;
  local_40[7] = 0.24;
  local_40[8] = 2990.0;
  bVar1 = *(byte *)(param_1 + 0x27);
  fVar7 = 0.0;
  local_40[9] = 0.14;
  if (bVar1 < 6) {
    if (bVar1 == 1) {
      FUN_08804020(param_1);
      if (*(float *)(param_1 + 0x30) < 1135.0) {
        *(undefined4 *)(param_1 + 0x30) = 0x448de000;
        *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
        *(undefined1 *)(param_1 + 0xe4) = 5;
        FUN_0880701c(param_1,0,0,0x10);
      }
      fVar7 = *(float *)(param_1 + 0x14);
      if (fVar7 < 2.1474836e+09) {
        iVar4 = (int)fVar7;
      }
      else {
        iVar4 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
      }
      *(float *)(param_1 + 0x14) = fVar7 - DAT_089ef680;
      if (iVar4 == 0) {
        FUN_08804544(param_1,0x300e3);
        *(undefined4 *)(param_1 + 0x14) = 0x41200000;
      }
    }
    else if (bVar1 == 2) {
      uVar2 = FUN_088f210c(param_1);
      if (uVar2 < 4) {
        uVar2 = FUN_08922efc(&DAT_08a27878);
        uVar5 = *(uint *)(param_1 + 0x84);
        if ((uVar2 & 7) < uVar5) {
          *(undefined1 *)(param_1 + 0x27) = 0;
          *(undefined1 *)(param_1 + 0x25) = 3;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        else {
          *(uint *)(param_1 + 0x84) = uVar5 + (uVar5 < 8);
          *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x84) = 0;
        *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      }
    }
    else if (bVar1 == 3) {
      if (DAT_08a27852 == '\0') {
        uVar2 = FUN_08922efc(&DAT_08a27878);
        if (uVar2 % 3 == 0) {
          FUN_088f2134(param_1);
          cVar3 = *(char *)(param_1 + 0x27) + '\x01';
        }
        else {
          FUN_088f2220(param_1);
          cVar3 = *(char *)(param_1 + 0x27) + '\x01';
        }
      }
      else {
        uVar2 = 0;
        iVar4 = 0;
        do {
          if (*(ushort *)(param_1 + 0x314) <= (ushort)(byte)(&DAT_089b4dd0)[iVar4]) {
            bVar1 = FUN_08922efc(&DAT_08a27878);
            if ((bVar1 & 3) < (byte)(&DAT_089b4dd1)[iVar4]) {
              FUN_088f2134(param_1);
            }
            else {
              FUN_088f2220(param_1);
            }
            uVar2 = 4;
          }
          uVar2 = uVar2 + 1 & 0xff;
          iVar4 = uVar2 * 2;
        } while (uVar2 < 4);
        cVar3 = *(char *)(param_1 + 0x27) + '\x01';
      }
      *(char *)(param_1 + 0x27) = cVar3;
    }
    else if (bVar1 == 4) {
      fVar7 = *(float *)(param_1 + 0x10);
      if (fVar7 < 2.1474836e+09) {
        uVar2 = (uint)fVar7;
      }
      else {
        uVar2 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      *(float *)(param_1 + 0x10) = fVar7 + DAT_089ef680;
      if (0x3c < uVar2) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x27) = 5;
        if (*(int *)(param_1 + 0x74) != 0) {
          FUN_088f4dc4(*(int *)(param_1 + 0x74),
                       (uint)*(byte *)(param_1 + 0x70) << 0x18 |
                       (uint)*(byte *)(param_1 + 0x71) << 0x10 |
                       (uint)*(byte *)(param_1 + 0x72) << 8 | (uint)*(byte *)(param_1 + 0x73));
        }
      }
    }
    else if (bVar1 == 5) {
      fVar7 = *(float *)(param_1 + 0x10);
      if (DAT_08a27852 == '\0') {
        if (fVar7 < 2.1474836e+09) {
          uVar2 = (uint)fVar7;
        }
        else {
          uVar2 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
        }
        *(float *)(param_1 + 0x10) = fVar7 + DAT_089ef680;
        if (0x78 < uVar2) {
          *(undefined1 *)(param_1 + 0x27) = 0;
          *(undefined1 *)(param_1 + 0x25) = 2;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
      }
      else {
        if (fVar7 < 2.1474836e+09) {
          uVar2 = (uint)fVar7;
        }
        else {
          uVar2 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
        }
        *(float *)(param_1 + 0x10) = fVar7 + DAT_089ef680;
        if ((0x20 - (uint)*(ushort *)(param_1 + 0x314)) * -2 + 0x40 < uVar2) {
          *(undefined1 *)(param_1 + 0x27) = 0;
          *(undefined1 *)(param_1 + 0x25) = 2;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
      }
    }
    else {
      uVar2 = FUN_08922efc(&DAT_08a27878);
      fVar6 = (float)(uVar2 & 0xf) * 0.0625;
      if ((*(int *)(param_1 + 0x80) == 0) || (9.6 <= fVar6)) {
        uVar2 = 0;
        do {
          fVar7 = fVar7 + local_40[uVar2 * 2 + 1];
          if (fVar6 <= fVar7) {
            *(uint *)(param_1 + 0x7c) = uVar2;
            fVar7 = local_40[uVar2 * 2];
            goto LAB_088f34a0;
          }
          uVar2 = uVar2 + 1 & 0xff;
        } while (uVar2 < 5);
        fVar7 = local_40[*(int *)(param_1 + 0x7c) * 2];
      }
      else {
        *(undefined4 *)(param_1 + 0x80) = 0;
        fVar7 = local_40[*(int *)(param_1 + 0x7c) * 2];
      }
LAB_088f34a0:
      *(float *)(param_1 + 0x2c) = fVar7;
      *(undefined4 *)(param_1 + 0x48) = 0xbfc00000;
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      *(undefined1 *)(param_1 + 0xe4) = 5;
      FUN_0880701c(param_1,0xc,0,0x10);
    }
  }
  return;
}


// FUN_0889b54c @ 0889b54c (size 1608)

void FUN_0889b54c(int param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 0x10) {
    switch(bVar1) {
    case 0:
      iVar8 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
      fVar9 = *(float *)(iVar8 + 0x34);
      *(undefined4 *)(param_1 + 0x2e4) = 0x41300000;
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
      *(undefined1 *)(param_1 + 0xe4) = 0;
      *(float *)(param_1 + 0x30) = fVar9 - 11.0;
      if ((*(char *)(param_1 + 0x74) == '\0') || (*(short *)(param_1 + 0x356) != 0x300)) {
        *(undefined1 *)(param_1 + 0x70) = 0;
        FUN_0880701c(param_1,0x22,1,0x10);
        *(undefined4 *)(param_1 + 0x14) = 0x41200000;
        *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
        uVar4 = 0xbf000000;
        if (*(short *)(param_1 + 0x66) == -0x4000) {
          uVar4 = 0x3f000000;
        }
        *(undefined4 *)(param_1 + 0x44) = uVar4;
        uVar6 = FUN_08922efc(&DAT_08a27878);
        if ((uVar6 & 1) == 0) {
          FUN_08804544(param_1,0x30050);
          cVar2 = *(char *)(param_1 + 0x26);
        }
        else {
          FUN_08804544(param_1,0x3004f);
          cVar2 = *(char *)(param_1 + 0x26);
        }
        *(char *)(param_1 + 0x26) = cVar2 + '\x01';
      }
      else {
        FUN_0880701c(param_1,0x23,0,0x10);
        *(undefined1 *)(param_1 + 0x31d) = 0;
        *(undefined1 *)(param_1 + 0x26) = 10;
      }
      break;
    case 1:
      fVar9 = *(float *)(param_1 + 0x14);
      *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) | *(byte *)(param_1 + 0xdb);
      if (fVar9 < 2.1474836e+09) {
        iVar8 = (int)fVar9;
      }
      else {
        iVar8 = (int)(fVar9 - 2.1474836e+09) + -0x80000000;
      }
      if (iVar8 == 0) {
        fVar9 = *(float *)(param_1 + 0x10);
      }
      else {
        *(float *)(param_1 + 0x14) = fVar9 - DAT_089ef680;
        FUN_08804000(param_1);
        FUN_0880e1d0(param_1);
        fVar9 = *(float *)(param_1 + 0x10);
      }
      fVar9 = fVar9 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar9;
      if (fVar9 < 2.1474836e+09) {
        bVar3 = (int)fVar9 == 0;
      }
      else {
        bVar3 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar3) {
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 2:
      *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) | *(byte *)(param_1 + 0xdb);
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        *(undefined4 *)(param_1 + 0x48) = 0;
        uVar6 = FUN_088078bc(param_1);
        if ((uVar6 & 1) != 0) {
          FUN_08804544(param_1,0x30047);
        }
        if (*(char *)(param_1 + 0x70) != '\0') {
          FUN_08898328(param_1,5);
        }
      }
      break;
    case 10:
      uVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
      FUN_08951e9c(param_1,0xd0,uVar4,0);
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0x13,0x8000000);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0x12,0x8000000);
      *(undefined4 *)(param_1 + 0x10) = 0x42700000;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      break;
    case 0xb:
      *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) - DAT_089ef680;
      fVar9 = *(float *)(param_1 + 0x14) + DAT_089ef680;
      *(float *)(param_1 + 0x14) = fVar9;
      if (fVar9 < 2.1474836e+09) {
        uVar6 = (uint)fVar9;
      }
      else {
        uVar6 = (int)(fVar9 - 2.1474836e+09) + 0x80000000;
      }
      if (0xc < uVar6) {
        FUN_08804544(param_1,0x10079);
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      fVar9 = *(float *)(param_1 + 0x10);
      if (fVar9 < 2.1474836e+09) {
        bVar3 = (int)fVar9 == 0;
      }
      else {
        bVar3 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar3) {
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0x13,0x8000000);
        FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0x12,0x8000000);
        FUN_0880701c(param_1,0x24,1,0x10);
        iVar8 = 0;
        do {
          iVar5 = FUN_08805638(0x360);
          iVar7 = 0;
          if (iVar5 != 0) {
            FUN_0880cd58(iVar5);
            *(undefined **)(iVar5 + 0xb0) = &DAT_089cb1a8;
            *(undefined4 *)(iVar5 + 800) = 0;
            *(undefined4 *)(iVar5 + 0x324) = 0;
            *(undefined4 *)(iVar5 + 0x328) = 0;
            *(undefined4 *)(iVar5 + 0x32c) = 0;
            *(undefined4 *)(iVar5 + 0x330) = 0;
            *(undefined1 *)(iVar5 + 0x358) = 0;
            *(undefined1 *)(iVar5 + 0x359) = 0;
            uVar6 = 0;
            iVar7 = iVar5;
            do {
              *(undefined4 *)(iVar7 + 0x334) = 0;
              uVar6 = uVar6 + 1;
              iVar7 = iVar7 + 4;
            } while (uVar6 < 8);
            *(undefined **)(iVar5 + 0xb0) = &DAT_089ccf78;
            iVar7 = iVar5;
          }
          if (iVar7 != 0) {
            *(char *)(iVar7 + 0x6b) = (char)iVar8;
            *(undefined1 *)(iVar7 + 0x6d) = 0;
            *(int *)(iVar7 + 0xa8) = param_1;
            *(undefined4 *)(iVar7 + 0xac) = *(undefined4 *)(param_1 + 8);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < 9);
        FUN_088987fc(param_1);
        FUN_08804544(param_1,0x30045);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 0xc:
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
        *(char *)(param_1 + 0x26) = (char)((int)((uint)bVar1 * 4) >> 2) + '\x01';
      }
      break;
    case 0xd:
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        *(undefined4 *)(param_1 + 0x48) = 0;
        FUN_0880701c(param_1,0x25,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 0xe:
      uVar6 = FUN_088078bc(param_1);
      if ((uVar6 & 1) != 0) {
        FUN_08804544(param_1,0x30048);
      }
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        FUN_0880701c(param_1,0x26,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 0xf:
      uVar6 = FUN_088078bc(param_1);
      if ((uVar6 & 1) != 0) {
        FUN_08804544(param_1,0x30050);
      }
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0x31d) = 1;
        *(undefined1 *)(param_1 + 0x74) = 0;
        if (*(int *)(param_1 + 0xa0) != 0) {
          *(undefined1 *)(*(int *)(param_1 + 0xa0) + 0x74) = 1;
        }
        FUN_08898328(param_1,5);
      }
    }
  }
  return;
}


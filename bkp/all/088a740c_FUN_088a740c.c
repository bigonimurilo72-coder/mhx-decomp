// FUN_088a740c @ 088a740c (size 1608)

void FUN_088a740c(int param_1)

{
  byte bVar1;
  bool bVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  if (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0xa8) - 30.0) {
    iVar7 = *(int *)(param_1 + 0x70);
    if ((iVar7 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar7 + 8))) {
      *(undefined1 *)(iVar7 + 0x79) = 1;
    }
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  if (*(char *)(param_1 + 0x27) == '\0') {
    sVar3 = (short)(int)(DAT_089ef680 * 364.0);
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) - sVar3;
      if (0xbfff < *(ushort *)(param_1 + 0x60)) {
        *(undefined2 *)(param_1 + 0x60) = 0;
        *(undefined1 *)(param_1 + 0x27) = 1;
      }
    }
    else {
      *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + sVar3;
      if (0x7fff < *(ushort *)(param_1 + 0x60)) {
        cVar6 = *(char *)(param_1 + 0x26);
        goto LAB_088a7524;
      }
      if (0x3fff < *(ushort *)(param_1 + 0x62)) {
        *(undefined2 *)(param_1 + 0x60) = 0;
        *(undefined1 *)(param_1 + 0x27) = 1;
      }
    }
  }
  cVar6 = *(char *)(param_1 + 0x26);
LAB_088a7524:
  if (cVar6 == '\0') {
    fVar10 = *(float *)(param_1 + 0x78) + 0.0625;
    *(float *)(param_1 + 0x78) = fVar10;
    if (1.0 <= fVar10) {
      *(undefined4 *)(param_1 + 0x78) = 0x3f800000;
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
    local_30 = *(undefined4 *)(param_1 + 0x78);
    local_2c = local_30;
    local_28 = local_30;
    FUN_08963ef0(*(undefined4 *)(param_1 + 0xc4),&local_30);
    bVar1 = *(byte *)(param_1 + 0x25);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x25);
  }
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      FUN_08804000(param_1);
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        FUN_0894d068(0xdf,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
        FUN_08804544(param_1,0x3009e);
        FUN_0880701c(param_1,1,1,0x10);
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
    }
    else {
      uVar4 = FUN_088078bc(param_1);
      puVar8 = (undefined4 *)(param_1 + 0x2c);
      if ((uVar4 & 0x1000) != 0) {
        FUN_0894dd34(0x48,puVar8,*(undefined2 *)(param_1 + 0x66));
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
          uVar4 = 0;
          iVar7 = iVar5;
          do {
            *(undefined4 *)(iVar7 + 0x334) = 0;
            uVar4 = uVar4 + 1;
            iVar7 = iVar7 + 4;
          } while (uVar4 < 8);
          *(undefined **)(iVar5 + 0xb0) = &DAT_089cd128;
          iVar7 = iVar5;
        }
        if (iVar7 != 0) {
          *(undefined1 *)(iVar7 + 0x70) = 0;
          uVar9 = *(undefined4 *)(param_1 + 0x30);
          uVar11 = *(undefined4 *)(param_1 + 0x34);
          *(undefined4 *)(iVar7 + 0x2c) = *puVar8;
          *(undefined4 *)(iVar7 + 0x30) = uVar9;
          *(undefined4 *)(iVar7 + 0x34) = uVar11;
          *(undefined4 *)(iVar7 + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
          *(undefined4 *)(iVar7 + 0xac) = *(undefined4 *)(param_1 + 0xac);
        }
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
          uVar4 = 0;
          iVar7 = iVar5;
          do {
            *(undefined4 *)(iVar7 + 0x334) = 0;
            uVar4 = uVar4 + 1;
            iVar7 = iVar7 + 4;
          } while (uVar4 < 8);
          *(undefined **)(iVar5 + 0xb0) = &DAT_089cd128;
          iVar7 = iVar5;
        }
        if (iVar7 != 0) {
          *(undefined1 *)(iVar7 + 0x70) = 1;
          uVar9 = *(undefined4 *)(param_1 + 0x30);
          uVar11 = *(undefined4 *)(param_1 + 0x34);
          *(undefined4 *)(iVar7 + 0x2c) = *puVar8;
          *(undefined4 *)(iVar7 + 0x30) = uVar9;
          *(undefined4 *)(iVar7 + 0x34) = uVar11;
          *(undefined4 *)(iVar7 + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
          *(undefined4 *)(iVar7 + 0xac) = *(undefined4 *)(param_1 + 0xac);
        }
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
          uVar4 = 0;
          iVar7 = iVar5;
          do {
            *(undefined4 *)(iVar7 + 0x334) = 0;
            uVar4 = uVar4 + 1;
            iVar7 = iVar7 + 4;
          } while (uVar4 < 8);
          *(undefined **)(iVar5 + 0xb0) = &DAT_089cd128;
          iVar7 = iVar5;
        }
        if (iVar7 != 0) {
          *(undefined1 *)(iVar7 + 0x70) = 2;
          uVar9 = *(undefined4 *)(param_1 + 0x30);
          uVar11 = *(undefined4 *)(param_1 + 0x34);
          *(undefined4 *)(iVar7 + 0x2c) = *puVar8;
          *(undefined4 *)(iVar7 + 0x30) = uVar9;
          *(undefined4 *)(iVar7 + 0x34) = uVar11;
          *(undefined4 *)(iVar7 + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
          *(undefined4 *)(iVar7 + 0xac) = *(undefined4 *)(param_1 + 0xac);
        }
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
          uVar4 = 0;
          iVar7 = iVar5;
          do {
            *(undefined4 *)(iVar7 + 0x334) = 0;
            uVar4 = uVar4 + 1;
            iVar7 = iVar7 + 4;
          } while (uVar4 < 8);
          *(undefined **)(iVar5 + 0xb0) = &DAT_089cd128;
          iVar7 = iVar5;
        }
        if (iVar7 != 0) {
          *(undefined1 *)(iVar7 + 0x70) = 3;
          uVar9 = *(undefined4 *)(param_1 + 0x30);
          uVar11 = *(undefined4 *)(param_1 + 0x34);
          *(undefined4 *)(iVar7 + 0x2c) = *puVar8;
          *(undefined4 *)(iVar7 + 0x30) = uVar9;
          *(undefined4 *)(iVar7 + 0x34) = uVar11;
          *(undefined4 *)(iVar7 + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
          *(undefined4 *)(iVar7 + 0xac) = *(undefined4 *)(param_1 + 0xac);
        }
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
    }
  }
  else if (bVar1 < 3) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      iVar7 = *(int *)(param_1 + 0x70);
      if (iVar7 == 0) {
        cVar6 = bVar1 + 1;
      }
      else if (*(int *)(param_1 + 0x74) == *(int *)(iVar7 + 8)) {
        *(undefined1 *)(iVar7 + 0x79) = 1;
        cVar6 = *(char *)(param_1 + 0x25) + '\x01';
      }
      else {
        cVar6 = bVar1 + 1;
      }
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(char *)(param_1 + 0x25) = cVar6;
    }
  }
  else if (bVar1 < 4) {
    fVar10 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar10;
    if (fVar10 < 2.1474836e+09) {
      bVar2 = (int)fVar10 == 0;
    }
    else {
      bVar2 = (int)(fVar10 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined1 *)(param_1 + 0x24) = 2;
    }
    else {
      if (fVar10 < 2.1474836e+09) {
        bVar1 = (byte)(int)fVar10;
      }
      else {
        bVar1 = (byte)(int)(fVar10 - 2.1474836e+09);
      }
      *(byte *)(param_1 + 0x6c) = bVar1 & 1;
    }
  }
  FUN_08807100(param_1);
  return;
}


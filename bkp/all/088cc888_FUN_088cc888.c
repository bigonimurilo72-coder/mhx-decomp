// FUN_088cc888 @ 088cc888 (size 1512)

/* WARNING: Removing unreachable block (ram,0x088cc968) */
/* WARNING: Removing unreachable block (ram,0x088ccbc4) */

void FUN_088cc888(int param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  if (*(char *)(param_1 + 0x6b) == -0x7f) {
    fVar8 = *(float *)(param_1 + 0x18) - DAT_089ef680;
    *(float *)(param_1 + 0x18) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      bVar3 = (int)fVar8 == 0;
    }
    else {
      bVar3 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar3) {
      local_20 = *(undefined4 *)(param_1 + 0x80);
      local_1c = *(undefined4 *)(param_1 + 0x30);
      local_18 = *(undefined4 *)(param_1 + 0x34);
      FUN_0880462c(param_1,0x3009e,&local_20);
      *(undefined4 *)(param_1 + 0x18) = 0x41000000;
      goto LAB_088cc950;
    }
    bVar1 = *(byte *)(param_1 + 0x6b);
  }
  else {
LAB_088cc950:
    bVar1 = *(byte *)(param_1 + 0x6b);
  }
  bVar2 = *(byte *)(param_1 + 0x25);
  if ((bVar1 & 0x7f) == 0) {
    if (bVar2 == 0) {
      *(float *)(param_1 + 0x78) = *(float *)(param_1 + 0x78) + DAT_089ef680 * 8.5;
      *(float *)(param_1 + 0x7c) = *(float *)(param_1 + 0x7c) + DAT_089ef680 * 0.0333333;
      fVar8 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar8;
      if (fVar8 < 2.1474836e+09) {
        bVar3 = (int)fVar8 == 0x14;
      }
      else {
        bVar3 = (int)(fVar8 - 2.1474836e+09) == -0x7fffffec;
      }
      if (bVar3) {
        iVar7 = FUN_08805638(0x360);
        iVar5 = 0;
        if (iVar7 != 0) {
          FUN_0880cd58(iVar7);
          *(undefined **)(iVar7 + 0xb0) = &DAT_089cb1a8;
          *(undefined4 *)(iVar7 + 800) = 0;
          *(undefined4 *)(iVar7 + 0x324) = 0;
          *(undefined4 *)(iVar7 + 0x328) = 0;
          *(undefined4 *)(iVar7 + 0x32c) = 0;
          *(undefined4 *)(iVar7 + 0x330) = 0;
          *(undefined1 *)(iVar7 + 0x358) = 0;
          *(undefined1 *)(iVar7 + 0x359) = 0;
          uVar4 = 0;
          iVar5 = iVar7;
          do {
            *(undefined4 *)(iVar5 + 0x334) = 0;
            uVar4 = uVar4 + 1;
            iVar5 = iVar5 + 4;
          } while (uVar4 < 8);
          *(undefined **)(iVar7 + 0xb0) = &DAT_089cd798;
          iVar5 = iVar7;
        }
        if (iVar5 != 0) {
          iVar7 = *(int *)(param_1 + 0x70);
          *(int *)(iVar5 + 0x70) = iVar7;
          *(undefined4 *)(iVar5 + 0x74) = *(undefined4 *)(iVar7 + 8);
          *(undefined4 *)(iVar5 + 0x80) = *(undefined4 *)(param_1 + 0x80);
          *(byte *)(iVar5 + 0x6b) = *(byte *)(param_1 + 0x6b) & 0x80 | 1;
          uVar9 = *(undefined4 *)(param_1 + 0x30);
          uVar10 = *(undefined4 *)(param_1 + 0x34);
          *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
          *(undefined4 *)(iVar5 + 0x30) = uVar9;
          *(undefined4 *)(iVar5 + 0x34) = uVar10;
          goto LAB_088ccb00;
        }
        fVar8 = *(float *)(param_1 + 0x10);
      }
      else {
LAB_088ccb00:
        fVar8 = *(float *)(param_1 + 0x10);
      }
      if (fVar8 < 2.1474836e+09) {
        bVar3 = (int)fVar8 == 0x1e;
      }
      else {
        bVar3 = (int)(fVar8 - 2.1474836e+09) == -0x7fffffe2;
      }
      if (bVar3) {
        *(undefined4 *)(param_1 + 0x78) = 0x437f0000;
        *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
      uVar9 = *(undefined4 *)(param_1 + 0x7c);
      *(undefined4 *)(param_1 + 0xf0) = uVar9;
      *(undefined4 *)(param_1 + 0x104) = uVar9;
      *(undefined4 *)(param_1 + 0x118) = uVar9;
    }
    else {
      if (1 < bVar2) {
        uVar9 = *(undefined4 *)(param_1 + 0x2c);
        goto LAB_088ccdc8;
      }
      fVar8 = *(float *)(param_1 + 0x78) - DAT_089ef680 * 12.75;
      *(float *)(param_1 + 0x78) = fVar8;
      if (fVar8 <= 0.0) {
        *(undefined1 *)(param_1 + 0x24) = 3;
      }
    }
  }
  else if (bVar2 == 0) {
    *(float *)(param_1 + 0x78) = *(float *)(param_1 + 0x78) + DAT_089ef680 * 8.5;
    *(float *)(param_1 + 0x7c) = *(float *)(param_1 + 0x7c) + DAT_089ef680 * 0.0333333;
    if ((*(char *)(param_1 + 0x26) == '\0') && (128.0 <= *(float *)(param_1 + 0x78))) {
      *(undefined1 *)(param_1 + 0x31d) = 1;
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
    fVar8 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      bVar3 = (int)fVar8 == 0x1e;
    }
    else {
      bVar3 = (int)(fVar8 - 2.1474836e+09) == -0x7fffffe2;
    }
    if (bVar3) {
      *(undefined4 *)(param_1 + 0x78) = 0x437f0000;
      *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x7c);
  }
  else if (bVar2 < 2) {
    fVar8 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      bVar3 = (int)fVar8 == 300;
    }
    else {
      bVar3 = (int)(fVar8 - 2.1474836e+09) == -0x7ffffed4;
    }
    if (bVar3) {
      *(byte *)(param_1 + 0x25) = bVar2 + 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  else {
    if (2 < bVar2) {
      uVar9 = *(undefined4 *)(param_1 + 0x2c);
      goto LAB_088ccdc8;
    }
    fVar8 = *(float *)(param_1 + 0x78) - DAT_089ef680 * 12.75;
    *(float *)(param_1 + 0x78) = fVar8;
    if ((*(char *)(param_1 + 0x26) == '\0') && (fVar8 <= 128.0)) {
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
    if (fVar8 <= 0.0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  uVar9 = *(undefined4 *)(param_1 + 0x2c);
LAB_088ccdc8:
  *(undefined4 *)(param_1 + 0x120) = uVar9;
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  iVar5 = *(int *)(param_1 + 0xd4);
  uVar4 = 0;
  if (*(short *)(iVar5 + 0x68) != 0) {
    iVar7 = 0;
    do {
      fVar8 = *(float *)(param_1 + 0x78);
      if (fVar8 < 2.1474836e+09) {
        uVar6 = (uint)fVar8;
      }
      else {
        uVar6 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
      }
      uVar4 = uVar4 + 1;
      *(uint *)(*(int *)(iVar5 + 0x7c) + iVar7 + 0xa4) = uVar6 | 0x5d000000;
      iVar5 = *(int *)(param_1 + 0xd4);
      iVar7 = iVar7 + 0xf0;
    } while (uVar4 < *(ushort *)(iVar5 + 0x68));
  }
  FUN_08807364(param_1);
  return;
}


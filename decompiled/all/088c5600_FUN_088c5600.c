// FUN_088c5600 @ 088c5600 (size 912)

/* WARNING: Removing unreachable block (ram,0x088c5624) */

void FUN_088c5600(int param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  if (bVar1 == 0) {
    fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      bVar2 = (int)fVar7 == 0;
    }
    else {
      bVar2 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined1 *)(param_1 + 0x31d) = 1;
      *(undefined1 *)(param_1 + 0x6c) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
  }
  else if (bVar1 < 2) {
    fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      bVar2 = (int)fVar7 == 0;
    }
    else {
      bVar2 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined4 *)(param_1 + 0x78) = 0x437f0000;
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(byte *)(param_1 + 0x25) = bVar1 + 1;
    }
    if (*(char *)(param_1 + 0x6b) == '\0') {
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + DAT_089ef680 * 10.0;
      *(float *)(param_1 + 0x2d0) = *(float *)(param_1 + 0x2d0) + DAT_089ef680 * 10.0;
    }
    else {
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) - DAT_089ef680 * 10.0;
      *(float *)(param_1 + 0x2d4) = *(float *)(param_1 + 0x2d4) - DAT_089ef680 * 10.0;
    }
  }
  else {
    if (2 < bVar1) {
      iVar4 = *(int *)(param_1 + 0xd4);
      goto LAB_088c58e4;
    }
    fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      bVar2 = (int)fVar7 == 0;
    }
    else {
      bVar2 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
    else {
      fVar8 = *(float *)(param_1 + 0x78) - DAT_089ef680 * 8.5;
      *(float *)(param_1 + 0x78) = fVar8;
      if (fVar8 < 128.0) {
        *(undefined1 *)(param_1 + 0x31d) = 0;
      }
      if (fVar7 < 2.1474836e+09) {
        bVar2 = (int)fVar7 == 0xf;
      }
      else {
        bVar2 = (int)(fVar7 - 2.1474836e+09) == -0x7ffffff1;
      }
      if (!bVar2) {
        iVar4 = *(int *)(param_1 + 0xd4);
        goto LAB_088c58e4;
      }
      if (*(char *)(param_1 + 0x81) != '\0') {
        iVar4 = *(int *)(param_1 + 0xd4);
        goto LAB_088c58e4;
      }
      iVar4 = *(int *)(param_1 + 0x70);
      if (iVar4 == 0) {
LAB_088c58dc:
        *(undefined1 *)(param_1 + 0x81) = 1;
      }
      else if (*(int *)(param_1 + 0x74) == *(int *)(iVar4 + 8)) {
        iVar4 = FUN_088c446c(iVar4,*(char *)(param_1 + 0x80) + '\x01');
        if (iVar4 < 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x7e) = 1;
          goto LAB_088c58dc;
        }
        *(undefined1 *)(param_1 + 0x81) = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x81) = 1;
      }
    }
  }
  iVar4 = *(int *)(param_1 + 0xd4);
LAB_088c58e4:
  uVar3 = 0;
  if (*(short *)(iVar4 + 0x68) != 0) {
    iVar6 = 0;
    do {
      fVar7 = *(float *)(param_1 + 0x78);
      if (fVar7 < 2.1474836e+09) {
        uVar5 = (uint)fVar7;
      }
      else {
        uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      uVar3 = uVar3 + 1;
      *(uint *)(*(int *)(iVar4 + 0x7c) + iVar6 + 0xa4) = uVar5 | 0x5d000000;
      iVar4 = *(int *)(param_1 + 0xd4);
      iVar6 = iVar6 + 0xf0;
    } while (uVar3 < *(ushort *)(iVar4 + 0x68));
  }
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_08807364(param_1);
  return;
}


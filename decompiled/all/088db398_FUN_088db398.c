// FUN_088db398 @ 088db398 (size 820)

void FUN_088db398(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  
  fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  iVar4 = param_1 + 0xf0;
  *(float *)(param_1 + 0x10) = fVar5;
  if (fVar5 < 2.1474836e+09) {
    uVar1 = (uint)fVar5;
  }
  else {
    uVar1 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar1 < *(uint *)(param_1 + 0x9c)) {
    if (fVar5 < 2.1474836e+09) {
      uVar1 = (uint)fVar5;
    }
    else {
      uVar1 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (*(uint *)(param_1 + 0x98) <= uVar1) {
      fVar5 = *(float *)(param_1 + 0x90) + *(float *)(param_1 + 0xa0) * DAT_089ef680;
      *(float *)(param_1 + 0x90) = fVar5;
      if (255.0 <= fVar5) {
        *(undefined4 *)(param_1 + 0x90) = 0x437f0000;
      }
      fVar5 = *(float *)(param_1 + 0x94) + *(float *)(param_1 + 0xa4) * DAT_089ef680;
      *(float *)(param_1 + 0x94) = fVar5;
      if (1.0 < fVar5) {
        *(undefined4 *)(param_1 + 0x94) = 0x3f800000;
      }
    }
  }
  else {
    if (fVar5 < 2.1474836e+09) {
      uVar1 = (uint)fVar5;
    }
    else {
      uVar1 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar1 < 0xf0) {
      fVar5 = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0xa8) * DAT_089ef680;
      *(float *)(param_1 + 0x90) = fVar5;
      if (fVar5 <= 0.0) {
        *(undefined4 *)(param_1 + 0x90) = 0;
        fVar5 = 0.0;
      }
      fVar6 = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0xac) * DAT_089ef680;
      *(float *)(param_1 + 0x94) = fVar6;
      if (fVar6 < 0.0) {
        *(undefined4 *)(param_1 + 0x94) = 0;
      }
      if ((fVar5 == 0.0) && (*(float *)(param_1 + 0x94) == 0.0)) {
        *(undefined1 *)(param_1 + 0x24) = 3;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x24) = 3;
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x94) = 0;
    }
  }
  FUN_089267d8(iVar4);
  if (*(byte *)(param_1 + 0x6b) < 2) {
    uVar7 = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0xf0) = uVar7;
    *(undefined4 *)(param_1 + 0x104) = uVar7;
    *(undefined4 *)(param_1 + 0x118) = uVar7;
  }
  *(undefined2 *)(param_1 + 0x62) = 0xc000;
  FUN_08927bc8(iVar4,iVar4,(short)((int)(uint)*(ushort *)(param_1 + 0x62) >> 4));
  iVar4 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),8);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar4 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar4 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar4 + 0x38);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  iVar4 = *(int *)(param_1 + 0xd4);
  uVar1 = 0;
  iVar3 = 0;
  if (*(short *)(iVar4 + 0x68) != 0) {
    do {
      fVar5 = *(float *)(param_1 + 0x90);
      if (fVar5 < 2.1474836e+09) {
        uVar2 = (uint)fVar5;
      }
      else {
        uVar2 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      uVar1 = uVar1 + 1;
      *(uint *)(*(int *)(iVar4 + 0x7c) + iVar3 + 0xa4) = uVar2 | 0x5d000000;
      iVar4 = *(int *)(param_1 + 0xd4);
      iVar3 = iVar3 + 0xf0;
    } while (uVar1 < *(ushort *)(iVar4 + 0x68));
  }
  FUN_08807364(param_1);
  return;
}


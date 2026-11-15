// FUN_088c50d0 @ 088c50d0 (size 752)

void FUN_088c50d0(int param_1)

{
  bool bVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  
  iVar6 = param_1 + 0xf0;
  if (*(byte *)(param_1 + 0x25) == 0) {
    fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      bVar1 = (int)fVar7 == 0;
    }
    else {
      bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
      fVar2 = DAT_089ef680;
      *(undefined4 *)(param_1 + 0x10) = 0x41800000;
      *(undefined1 *)(param_1 + 0x25) = 1;
      fVar7 = 1.0;
      *(float *)(param_1 + 0x78) = fVar2 * 255.0;
    }
    else {
      fVar7 = *(float *)(param_1 + 0x7c) + DAT_089ef680 * 0.0625;
      *(float *)(param_1 + 0x7c) = fVar7;
      *(float *)(param_1 + 0x78) = *(float *)(param_1 + 0x78) + DAT_089ef680 * 16.0;
    }
    *(float *)(param_1 + 0xf0) = fVar7;
    *(float *)(param_1 + 0x104) = fVar7;
    *(float *)(param_1 + 0x118) = fVar7;
  }
  else if (*(byte *)(param_1 + 0x25) < 2) {
    fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      bVar1 = (int)fVar7 == 0;
    }
    else {
      bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      fVar7 = 2.0;
      *(undefined4 *)(param_1 + 0x7c) = 0x40000000;
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
    else {
      fVar7 = *(float *)(param_1 + 0x7c) + DAT_089ef680 * 0.0625;
      *(float *)(param_1 + 0x7c) = fVar7;
      *(float *)(param_1 + 0x78) = *(float *)(param_1 + 0x78) - DAT_089ef680 * 16.0;
    }
    *(float *)(param_1 + 0x118) = fVar7;
  }
  FUN_089267d8(iVar6);
  if (*(char *)(param_1 + 0x6b) != '\0') {
    FUN_08927e18(iVar6,iVar6,0x800);
  }
  *(short *)(param_1 + 0x82) = *(short *)(param_1 + 0x82) + (short)(int)(DAT_089ef680 * 273.0);
  FUN_08927dc0(iVar6,iVar6,(int)*(short *)(param_1 + 0x82));
  iVar6 = *(int *)(param_1 + 0xd4);
  uVar5 = 0;
  if (*(short *)(iVar6 + 0x68) != 0) {
    iVar4 = 0;
    do {
      fVar7 = *(float *)(param_1 + 0x78);
      if (fVar7 < 2.1474836e+09) {
        uVar3 = (uint)fVar7;
      }
      else {
        uVar3 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      uVar5 = uVar5 + 1;
      *(uint *)(*(int *)(iVar6 + 0x7c) + iVar4 + 0xa4) = uVar3 | 0x5d000000;
      iVar6 = *(int *)(param_1 + 0xd4);
      iVar4 = iVar4 + 0xf0;
    } while (uVar5 < *(ushort *)(iVar6 + 0x68));
  }
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_08807364(param_1);
  return;
}


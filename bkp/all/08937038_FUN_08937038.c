// FUN_08937038 @ 08937038 (size 1088)

void FUN_08937038(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  
  iVar1 = *(int *)(param_1 + 0xc4);
  if ((*(uint *)(param_1 + 0x78) & 1) != 0) {
    iVar4 = 1;
    iVar3 = 0xe0;
    do {
      iVar1 = *(int *)(iVar1 + 0x80) + iVar3;
      if ((iVar4 == 1) || (iVar4 == 4)) {
        FUN_08927dc0(iVar1,iVar1,(int)(short)(int)(DAT_089ef680 * 256.0));
        iVar1 = *(int *)(param_1 + 0xc4);
      }
      else {
        FUN_08927dc0(iVar1,iVar1,(int)(short)(int)(4096.0 - DAT_089ef680 * 256.0));
        iVar1 = *(int *)(param_1 + 0xc4);
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xe0;
    } while (iVar4 < 5);
    FUN_08963e5c(iVar1,5,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),7,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),8,0x8000000);
    *(undefined4 *)(param_1 + 0x10) = 0x42340000;
    return;
  }
  FUN_08963ea4(iVar1,5,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),7,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),8,0x8000000);
  if (*(byte *)(param_1 + 0x26) == 0) {
    fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar6;
    if (fVar6 < 2.1474836e+09) {
      uVar2 = (uint)fVar6;
    }
    else {
      uVar2 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
    }
    if (0x2c < uVar2) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    iVar1 = 1;
    iVar3 = 0xe0;
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0xc4) + 0x80) + iVar3;
      if ((iVar1 == 1) || (iVar1 == 4)) {
        FUN_08927dc0(iVar4,iVar4,(int)(short)(int)(DAT_089ef680 * 256.0));
      }
      else {
        FUN_08927dc0(iVar4,iVar4,(int)(short)(int)(4096.0 - DAT_089ef680 * 256.0));
      }
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0xe0;
    } while (iVar1 < 5);
    fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar6;
    if (fVar6 < 2.1474836e+09) {
      uVar2 = (uint)fVar6;
    }
    else {
      uVar2 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
    }
    if (0x13 < uVar2) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      iVar3 = FUN_088052c8(0x140);
      iVar1 = 0;
      if (iVar3 != 0) {
        FUN_088074ac(iVar3);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089ce768;
        iVar1 = iVar3;
      }
      *(int *)(param_1 + 0x84) = iVar1;
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x68) = 3;
        *(undefined1 *)(*(int *)(param_1 + 0x84) + 0x69) = 0x13;
        *(undefined1 *)(*(int *)(param_1 + 0x84) + 0x6a) = 4;
        *(undefined1 *)(*(int *)(param_1 + 0x84) + 0x6b) = *(undefined1 *)(param_1 + 0x6b);
        iVar1 = *(int *)(param_1 + 0x84);
        uVar5 = *(undefined4 *)(param_1 + 0x30);
        uVar7 = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar1 + 0x30) = uVar5;
        *(undefined4 *)(iVar1 + 0x34) = uVar7;
        *(undefined2 *)(*(int *)(param_1 + 0x84) + 0x62) = *(undefined2 *)(param_1 + 0x62);
        *(undefined2 *)(*(int *)(param_1 + 0x84) + 100) = *(undefined2 *)(param_1 + 100);
        *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(*(int *)(param_1 + 0x84) + 8);
      }
      iVar1 = *(int *)(param_1 + 0x7c);
      if ((iVar1 != 0) && (*(int *)(param_1 + 0x80) == *(int *)(iVar1 + 8))) {
        *(undefined1 *)(iVar1 + 0x24) = 2;
        *(undefined4 *)(param_1 + 0x7c) = 0;
      }
    }
  }
  return;
}


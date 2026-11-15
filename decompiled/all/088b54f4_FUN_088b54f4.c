// FUN_088b54f4 @ 088b54f4 (size 848)

void FUN_088b54f4(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      iVar2 = FUN_08805638(0x360);
      iVar3 = 0;
      if (iVar2 != 0) {
        FUN_0880cd58(iVar2);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar2 + 800) = 0;
        *(undefined4 *)(iVar2 + 0x324) = 0;
        *(undefined4 *)(iVar2 + 0x328) = 0;
        *(undefined4 *)(iVar2 + 0x32c) = 0;
        *(undefined4 *)(iVar2 + 0x330) = 0;
        *(undefined1 *)(iVar2 + 0x358) = 0;
        *(undefined1 *)(iVar2 + 0x359) = 0;
        uVar4 = 0;
        iVar3 = iVar2;
        do {
          *(undefined4 *)(iVar3 + 0x334) = 0;
          uVar4 = uVar4 + 1;
          iVar3 = iVar3 + 4;
        } while (uVar4 < 8);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cd3b8;
        iVar3 = iVar2;
      }
      *(int *)(param_1 + 0x84) = iVar3;
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 0x6b) = 0;
        *(int *)(*(int *)(param_1 + 0x84) + 0x70) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x74) = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(*(int *)(param_1 + 0x84) + 8);
      }
      iVar2 = FUN_08805638(0x360);
      iVar3 = 0;
      if (iVar2 != 0) {
        FUN_0880cd58(iVar2);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar2 + 800) = 0;
        *(undefined4 *)(iVar2 + 0x324) = 0;
        *(undefined4 *)(iVar2 + 0x328) = 0;
        *(undefined4 *)(iVar2 + 0x32c) = 0;
        *(undefined4 *)(iVar2 + 0x330) = 0;
        *(undefined1 *)(iVar2 + 0x358) = 0;
        *(undefined1 *)(iVar2 + 0x359) = 0;
        uVar4 = 0;
        iVar3 = iVar2;
        do {
          *(undefined4 *)(iVar3 + 0x334) = 0;
          uVar4 = uVar4 + 1;
          iVar3 = iVar3 + 4;
        } while (uVar4 < 8);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cd3b8;
        iVar3 = iVar2;
      }
      *(int *)(param_1 + 0x94) = iVar3;
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 0x6b) = 1;
        *(int *)(*(int *)(param_1 + 0x94) + 0x70) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x74) = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(*(int *)(param_1 + 0x94) + 8);
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      FUN_08807100(param_1);
    }
    else {
      fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar5;
      if (fVar5 < 2.1474836e+09) {
        uVar4 = (uint)fVar5;
      }
      else {
        uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (0x3c < uVar4) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(byte *)(param_1 + 0x26) = bVar1 + 1;
      }
      FUN_08807100(param_1);
    }
  }
  else if (bVar1 < 3) {
    fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar4 = (uint)fVar5;
    }
    else {
      uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (0x1e < uVar4) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(byte *)(param_1 + 0x26) = bVar1 + 1;
    }
  }
  else if (bVar1 < 4) {
    fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar4 = (uint)fVar5;
    }
    else {
      uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (10 < uVar4) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
  }
  return;
}


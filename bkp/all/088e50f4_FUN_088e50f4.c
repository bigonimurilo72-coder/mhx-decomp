// FUN_088e50f4 @ 088e50f4 (size 628)

void FUN_088e50f4(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  
  fVar5 = *(float *)(param_1 + 0x10) - DAT_089ef680;
  iVar3 = *(int *)(param_1 + 0x88);
  *(float *)(param_1 + 0x10) = fVar5;
  if (fVar5 < 2.1474836e+09) {
    bVar1 = (int)fVar5 == 0;
  }
  else {
    bVar1 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    if (iVar3 == 0) {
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
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cc7a8;
        iVar3 = iVar2;
      }
      *(int *)(param_1 + 0x88) = iVar3;
      if (iVar3 != 0) {
        iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),8);
        local_30 = *(undefined4 *)(iVar3 + 0x30);
        local_2c = *(float *)(iVar3 + 0x34);
        local_28 = *(undefined4 *)(param_1 + 0x34);
        FUN_088795b8(local_2c + 25.0,*(undefined4 *)(param_1 + 0x88),&local_30);
        *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(*(int *)(param_1 + 0x88) + 8);
      }
    }
    else if (*(int *)(param_1 + 0x8c) == 0) {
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
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cc7a8;
        iVar3 = iVar2;
      }
      *(int *)(param_1 + 0x8c) = iVar3;
      if (iVar3 != 0) {
        iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),8);
        local_24 = *(undefined4 *)(iVar3 + 0x30);
        local_20 = *(float *)(iVar3 + 0x34);
        local_1c = *(undefined4 *)(param_1 + 0x34);
        FUN_088795b8(local_20 + 25.0,*(undefined4 *)(param_1 + 0x8c),&local_24);
        *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(*(int *)(param_1 + 0x8c) + 8);
      }
    }
    FUN_088e3890(param_1);
    iVar3 = *(int *)(param_1 + 0x88);
  }
  if ((iVar3 != 0) && (*(int *)(iVar3 + 8) != *(int *)(param_1 + 0x90))) {
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  if ((*(int *)(param_1 + 0x8c) != 0) &&
     (*(int *)(*(int *)(param_1 + 0x8c) + 8) != *(int *)(param_1 + 0x94))) {
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  return;
}


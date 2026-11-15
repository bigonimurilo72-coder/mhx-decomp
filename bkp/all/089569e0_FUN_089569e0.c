// FUN_089569e0 @ 089569e0 (size 1352)

void FUN_089569e0(int param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  bVar2 = *(byte *)(param_1 + 0x25);
  if (bVar2 == 0) {
    fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (0x4b < uVar3) {
      *(undefined1 *)(param_1 + 0x25) = 1;
      bVar2 = *(byte *)(param_1 + 0x25);
    }
  }
  else if (bVar2 < 2) {
    iVar4 = FUN_088043bc(0x41c80000,param_1,DAT_08a27a00);
    if (iVar4 == 0) {
      iVar1 = FUN_08805638(0x360);
      iVar4 = 0;
      if (iVar1 != 0) {
        FUN_0880cd58(iVar1);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar1 + 800) = 0;
        *(undefined4 *)(iVar1 + 0x324) = 0;
        *(undefined4 *)(iVar1 + 0x328) = 0;
        *(undefined4 *)(iVar1 + 0x32c) = 0;
        *(undefined4 *)(iVar1 + 0x330) = 0;
        *(undefined1 *)(iVar1 + 0x358) = 0;
        *(undefined1 *)(iVar1 + 0x359) = 0;
        uVar3 = 0;
        iVar4 = iVar1;
        do {
          *(undefined4 *)(iVar4 + 0x334) = 0;
          uVar3 = uVar3 + 1;
          iVar4 = iVar4 + 4;
        } while (uVar3 < 8);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089cc7f8;
        iVar4 = iVar1;
      }
      *(int *)(param_1 + 0x70) = iVar4;
      if (iVar4 != 0) {
        FUN_0898c5f4(iVar4 + 0x2c,param_1 + 0x2c,0xc);
        *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x44) = 0xc0066666;
        *(undefined2 *)(*(int *)(param_1 + 0x70) + 0x72) = 0x1e;
        *(undefined2 *)(*(int *)(param_1 + 0x70) + 0x74) = 0x1e;
        *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x7c) = 0x43480000;
      }
      *(undefined4 *)(param_1 + 0x70) = 0;
      iVar1 = FUN_08805638(0x360);
      iVar4 = 0;
      if (iVar1 != 0) {
        FUN_0880cd58(iVar1);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar1 + 800) = 0;
        *(undefined4 *)(iVar1 + 0x324) = 0;
        *(undefined4 *)(iVar1 + 0x328) = 0;
        *(undefined4 *)(iVar1 + 0x32c) = 0;
        *(undefined4 *)(iVar1 + 0x330) = 0;
        *(undefined1 *)(iVar1 + 0x358) = 0;
        *(undefined1 *)(iVar1 + 0x359) = 0;
        uVar3 = 0;
        iVar4 = iVar1;
        do {
          *(undefined4 *)(iVar4 + 0x334) = 0;
          uVar3 = uVar3 + 1;
          iVar4 = iVar4 + 4;
        } while (uVar3 < 8);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089cc7f8;
        iVar4 = iVar1;
      }
      *(int *)(param_1 + 0x70) = iVar4;
      if (iVar4 != 0) {
        FUN_0898c5f4(iVar4 + 0x2c,param_1 + 0x2c,0xc);
        *(float *)(*(int *)(param_1 + 0x70) + 0x30) =
             *(float *)(*(int *)(param_1 + 0x70) + 0x30) + 60.0;
        *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x44) = 0xc0066666;
        *(undefined2 *)(*(int *)(param_1 + 0x70) + 0x72) = 0x1e;
        *(undefined2 *)(*(int *)(param_1 + 0x70) + 0x74) = 0x1e;
        *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x7c) = 0x43480000;
      }
      FUN_08804544(param_1,0x1004e);
    }
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    bVar2 = *(byte *)(param_1 + 0x25);
  }
  if (bVar2 == 1) {
    fVar5 = *(float *)(param_1 + 0x2c) - 45.0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    if ((*(byte *)(param_1 + 0x6b) & 1) == 0) {
      if ((*(byte *)(param_1 + 0x6b) & 2) == 0) {
        iVar4 = FUN_088043bc(param_1,DAT_08a27a00);
        if (iVar4 == 0) {
          iVar1 = FUN_08805638(0x360);
          iVar4 = 0;
          if (iVar1 != 0) {
            FUN_0880cd58(iVar1);
            *(undefined **)(iVar1 + 0xb0) = &DAT_089cb1a8;
            *(undefined4 *)(iVar1 + 800) = 0;
            *(undefined4 *)(iVar1 + 0x324) = 0;
            *(undefined4 *)(iVar1 + 0x328) = 0;
            *(undefined4 *)(iVar1 + 0x32c) = 0;
            *(undefined4 *)(iVar1 + 0x330) = 0;
            *(undefined1 *)(iVar1 + 0x358) = 0;
            *(undefined1 *)(iVar1 + 0x359) = 0;
            uVar3 = 0;
            iVar4 = iVar1;
            do {
              *(undefined4 *)(iVar4 + 0x334) = 0;
              uVar3 = uVar3 + 1;
              iVar4 = iVar4 + 4;
            } while (uVar3 < 8);
            *(undefined **)(iVar1 + 0xb0) = &DAT_089cc7f8;
            iVar4 = iVar1;
          }
          *(int *)(param_1 + 0x70) = iVar4;
          if (iVar4 != 0) {
            FUN_0898c5f4(iVar4 + 0x2c,param_1 + 0x2c,0xc);
            *(float *)(*(int *)(param_1 + 0x70) + 0x30) =
                 *(float *)(*(int *)(param_1 + 0x70) + 0x30) - 60.0;
            *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x44) = 0xc0066666;
            *(undefined2 *)(*(int *)(param_1 + 0x70) + 0x72) = 0x1e;
            *(undefined2 *)(*(int *)(param_1 + 0x70) + 0x74) = 0x1e;
            *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x7c) = 0x43480000;
          }
          *(undefined4 *)(param_1 + 0x70) = 0;
        }
      }
      else if ((*(float *)(DAT_08a27a00 + 0x2c) < fVar5 - 25.0) ||
              (fVar5 + 25.0 < *(float *)(DAT_08a27a00 + 0x2c))) {
        iVar1 = FUN_08805638(0x360);
        iVar4 = 0;
        if (iVar1 != 0) {
          FUN_0880cd58(iVar1);
          *(undefined **)(iVar1 + 0xb0) = &DAT_089cb1a8;
          *(undefined4 *)(iVar1 + 800) = 0;
          *(undefined4 *)(iVar1 + 0x324) = 0;
          *(undefined4 *)(iVar1 + 0x328) = 0;
          *(undefined4 *)(iVar1 + 0x32c) = 0;
          *(undefined4 *)(iVar1 + 0x330) = 0;
          *(undefined1 *)(iVar1 + 0x358) = 0;
          *(undefined1 *)(iVar1 + 0x359) = 0;
          uVar3 = 0;
          iVar4 = iVar1;
          do {
            *(undefined4 *)(iVar4 + 0x334) = 0;
            uVar3 = uVar3 + 1;
            iVar4 = iVar4 + 4;
          } while (uVar3 < 8);
          *(undefined **)(iVar1 + 0xb0) = &DAT_089cc7f8;
          iVar4 = iVar1;
        }
        *(int *)(param_1 + 0x70) = iVar4;
        if (iVar4 != 0) {
          FUN_0898c5f4(iVar4 + 0x2c,param_1 + 0x2c,0xc);
          *(float *)(*(int *)(param_1 + 0x70) + 0x2c) =
               *(float *)(*(int *)(param_1 + 0x70) + 0x2c) - 45.0;
          *(float *)(*(int *)(param_1 + 0x70) + 0x30) =
               *(float *)(*(int *)(param_1 + 0x70) + 0x30) - 60.0;
          *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x44) = 0xc0066666;
          *(undefined2 *)(*(int *)(param_1 + 0x70) + 0x72) = 0x1e;
          *(undefined2 *)(*(int *)(param_1 + 0x70) + 0x74) = 0x1e;
          *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x7c) = 0x43480000;
        }
        *(undefined4 *)(param_1 + 0x70) = 0;
      }
    }
  }
  fVar5 = (float)FUN_088044dc(param_1);
  iVar4 = FUN_088041e8(fVar5 + 40.0,param_1);
  if (iVar4 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}


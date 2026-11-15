// FUN_088da16c @ 088da16c (size 1656)

void FUN_088da16c(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float fVar6;
  float local_40;
  float local_3c;
  undefined4 local_38;
  
  piVar5 = *(int **)(param_1 + 0x9c);
  local_40 = 0.0;
  local_3c = 0.0;
  bVar1 = false;
  local_38 = 0;
  FUN_08807100();
  iVar3 = *piVar5;
  if (iVar3 < 1) {
    if (-1 < iVar3) {
      FUN_08804170(param_1);
      if (0.0 < *(float *)(param_1 + 0x58)) {
        if (*(float *)(param_1 + 0xa8) < *(float *)(param_1 + 0x34)) {
          *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0xa8);
          *(undefined4 *)(param_1 + 0x4c) = 0;
          *(undefined4 *)(param_1 + 0x58) = 0;
        }
      }
      else if ((*(float *)(param_1 + 0x58) < 0.0) &&
              (*(float *)(param_1 + 0x34) < *(float *)(param_1 + 0xa8))) {
        *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0xa8);
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(undefined4 *)(param_1 + 0x58) = 0;
      }
      *(undefined4 *)(param_1 + 0x48) = 0x3faccccd;
      FUN_08804020(param_1);
      fVar6 = *(float *)(param_1 + 0xa4) + (float)piVar5[1];
      if (fVar6 < *(float *)(param_1 + 0x30)) {
        *(float *)(param_1 + 0x30) = fVar6;
        FUN_0880701c(param_1,2,1,0x10);
        *(int **)(param_1 + 0x9c) = piVar5 + 2;
        *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0xa8);
        *(undefined4 *)(param_1 + 0x4c) = 0;
        bVar1 = true;
        *(undefined4 *)(param_1 + 0x58) = 0;
        FUN_08804544(param_1,0x10057);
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
          *(undefined **)(iVar2 + 0xb0) = &DAT_089cdc20;
          iVar3 = iVar2;
        }
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0x70) = param_1;
          *(undefined1 *)(iVar3 + 0x6b) = 0;
        }
        *(undefined4 *)(param_1 + 0x74) = 0x40000000;
        local_40 = 2.0;
        fVar6 = *(float *)(*(int *)(param_1 + 0x70) + 0x34) - *(float *)(param_1 + 0x34);
      }
      else {
        local_3c = *(float *)(param_1 + 0x74) - DAT_089ef680 * 0.7;
        *(float *)(param_1 + 0x74) = local_3c;
        if (local_3c < -16.0) {
          *(undefined4 *)(param_1 + 0x74) = 0xc1800000;
          local_3c = -16.0;
        }
        fVar6 = *(float *)(*(int *)(param_1 + 0x70) + 0x34) - *(float *)(param_1 + 0x34);
      }
      FUN_0880dc3c(0x40400000,0,0,fVar6,param_1,param_1 + 0x2c4,&local_40);
    }
  }
  else if (iVar3 < 2) {
    *(undefined4 *)(param_1 + 0x48) = 0xbfaccccd;
    FUN_08804020(param_1);
    fVar6 = *(float *)(param_1 + 0xa4) + (float)piVar5[1];
    if (*(float *)(param_1 + 0x30) < fVar6) {
      *(float *)(param_1 + 0x30) = fVar6;
      FUN_0880701c(param_1,4,1,0x10);
      *(int **)(param_1 + 0x9c) = piVar5 + 2;
      bVar1 = true;
      FUN_08804544(param_1,0x10057);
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
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cdc20;
        iVar3 = iVar2;
      }
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0x70) = param_1;
        *(undefined1 *)(iVar3 + 0x6b) = 1;
      }
      *(undefined4 *)(param_1 + 0x74) = 0x40000000;
      local_40 = 2.0;
    }
    else {
      local_3c = *(float *)(param_1 + 0x74) + DAT_089ef680 * 0.7;
      *(float *)(param_1 + 0x74) = local_3c;
      if (16.0 < local_3c) {
        *(undefined4 *)(param_1 + 0x74) = 0x41800000;
        local_3c = 16.0;
      }
    }
    FUN_0880dc3c(0x40400000,0,0,0,param_1,param_1 + 0x2c4,&local_40);
    FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
    if (*(short *)(param_1 + 0x14e) != 0) {
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x27) = 0;
    }
  }
  else if (iVar3 < 3) {
    *(undefined4 *)(param_1 + 0x44) = 0xbfaccccd;
    FUN_08804000(param_1);
    fVar6 = *(float *)(param_1 + 0xa0) + (float)piVar5[1];
    if (*(float *)(param_1 + 0x2c) < fVar6) {
      *(float *)(param_1 + 0x2c) = fVar6;
      iVar3 = piVar5[2];
      if (iVar3 == 0) {
        FUN_0880701c(param_1,1,1,0x10);
        FUN_08804544(param_1,0x10057);
      }
      else {
        if (iVar3 != 1) {
          *(undefined1 *)(param_1 + 0x24) = 2;
          *(undefined1 *)(param_1 + 0x25) = 0;
          *(undefined1 *)(param_1 + 0x26) = 0;
          *(undefined1 *)(param_1 + 0x27) = 0;
          goto LAB_088da7a4;
        }
        FUN_0880701c(param_1,3,1,0x10);
        FUN_08804544(param_1,0x10057);
      }
      *(int **)(param_1 + 0x9c) = piVar5 + 2;
      bVar1 = true;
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
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cdc20;
        iVar3 = iVar2;
      }
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0x70) = param_1;
        *(undefined1 *)(iVar3 + 0x6b) = 2;
      }
      *(undefined4 *)(param_1 + 0x74) = 0x40000000;
      local_3c = 2.0;
    }
    else {
      local_40 = *(float *)(param_1 + 0x74) + DAT_089ef680 * 0.7;
      *(float *)(param_1 + 0x74) = local_40;
      if (16.0 < local_40) {
        *(undefined4 *)(param_1 + 0x74) = 0x41800000;
        local_40 = 16.0;
      }
    }
    FUN_0880dc3c(0x40400000,0,0,0,param_1,param_1 + 0x2c4,&local_40);
  }
LAB_088da7a4:
  if (bVar1) {
    *(undefined1 *)(param_1 + 0x25) = 2;
  }
  return;
}


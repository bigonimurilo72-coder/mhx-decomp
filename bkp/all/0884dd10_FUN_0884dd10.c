// FUN_0884dd10 @ 0884dd10 (size 840)

void FUN_0884dd10(int param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar1 = FUN_0880bde8(0x340);
  pfVar3 = (float *)(param_1 + 0x2c);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_0880cd58(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cb270;
    *(undefined4 *)(iVar1 + 0x330) = 0;
    *(undefined4 *)(iVar1 + 0x32c) = 0;
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cba20;
    iVar2 = iVar1;
  }
  if (iVar2 == 0) {
    local_30 = *pfVar3;
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x30);
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    *(float *)(iVar2 + 0x2c) = *pfVar3;
    *(undefined4 *)(iVar2 + 0x30) = uVar4;
    *(undefined4 *)(iVar2 + 0x34) = uVar5;
    local_30 = *pfVar3;
  }
  local_2c = *(undefined4 *)(param_1 + 0x30);
  local_28 = *(undefined4 *)(param_1 + 0x34);
  local_30 = local_30 + 10.0;
  iVar2 = FUN_0884dca0(param_1,&local_30);
  if (iVar2 != 0) {
    iVar1 = FUN_0880bde8(0x340);
    iVar2 = 0;
    if (iVar1 != 0) {
      FUN_0880cd58(iVar1);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089cb270;
      *(undefined4 *)(iVar1 + 0x330) = 0;
      *(undefined4 *)(iVar1 + 0x32c) = 0;
      *(undefined **)(iVar1 + 0xb0) = &DAT_089cba20;
      iVar2 = iVar1;
    }
    if (iVar2 != 0) {
      *(float *)(iVar2 + 0x2c) = local_30;
      *(undefined4 *)(iVar2 + 0x30) = local_2c;
      *(undefined4 *)(iVar2 + 0x34) = local_28;
    }
    local_30 = local_30 + 10.0;
    iVar2 = FUN_0884dca0(param_1,&local_30);
    if (iVar2 != 0) {
      iVar1 = FUN_0880bde8(0x340);
      iVar2 = 0;
      if (iVar1 != 0) {
        FUN_0880cd58(iVar1);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089cb270;
        *(undefined4 *)(iVar1 + 0x330) = 0;
        *(undefined4 *)(iVar1 + 0x32c) = 0;
        *(undefined **)(iVar1 + 0xb0) = &DAT_089cba20;
        iVar2 = iVar1;
      }
      if (iVar2 == 0) {
        local_30 = *pfVar3;
        goto LAB_0884def8;
      }
      *(float *)(iVar2 + 0x2c) = local_30;
      *(undefined4 *)(iVar2 + 0x30) = local_2c;
      *(undefined4 *)(iVar2 + 0x34) = local_28;
    }
  }
  local_30 = *pfVar3;
LAB_0884def8:
  local_2c = *(undefined4 *)(param_1 + 0x30);
  local_28 = *(undefined4 *)(param_1 + 0x34);
  local_30 = local_30 - 10.0;
  iVar2 = FUN_0884dca0(param_1,&local_30);
  if (iVar2 != 0) {
    iVar1 = FUN_0880bde8(0x340);
    iVar2 = 0;
    if (iVar1 != 0) {
      FUN_0880cd58(iVar1);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089cb270;
      *(undefined4 *)(iVar1 + 0x330) = 0;
      *(undefined4 *)(iVar1 + 0x32c) = 0;
      *(undefined **)(iVar1 + 0xb0) = &DAT_089cba20;
      iVar2 = iVar1;
    }
    if (iVar2 != 0) {
      *(float *)(iVar2 + 0x2c) = local_30;
      *(undefined4 *)(iVar2 + 0x30) = local_2c;
      *(undefined4 *)(iVar2 + 0x34) = local_28;
    }
    local_30 = local_30 - 10.0;
    iVar2 = FUN_0884dca0(param_1,&local_30);
    if (iVar2 != 0) {
      iVar1 = FUN_0880bde8(0x340);
      iVar2 = 0;
      if (iVar1 != 0) {
        FUN_0880cd58(iVar1);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089cb270;
        *(undefined4 *)(iVar1 + 0x330) = 0;
        *(undefined4 *)(iVar1 + 0x32c) = 0;
        *(undefined **)(iVar1 + 0xb0) = &DAT_089cba20;
        iVar2 = iVar1;
      }
      if (iVar2 != 0) {
        *(float *)(iVar2 + 0x2c) = local_30;
        *(undefined4 *)(iVar2 + 0x30) = local_2c;
        *(undefined4 *)(iVar2 + 0x34) = local_28;
      }
    }
  }
  return;
}


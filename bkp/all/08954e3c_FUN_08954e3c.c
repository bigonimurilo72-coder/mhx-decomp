// FUN_08954e3c @ 08954e3c (size 560)

void FUN_08954e3c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  
  if (*(int *)(param_1 + 0x84) == 0) {
    fVar4 = 40.0;
  }
  else {
    fVar4 = 30.0;
  }
  iVar1 = FUN_08805638(0x360);
  iVar3 = 0;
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
    uVar2 = 0;
    iVar3 = iVar1;
    do {
      *(undefined4 *)(iVar3 + 0x334) = 0;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar2 < 8);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cc640;
    iVar3 = iVar1;
  }
  *(int *)(param_1 + 0x7c) = iVar3;
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x74) = *(undefined4 *)(param_1 + 0x74);
    *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x78) = *(undefined4 *)(param_1 + 0x78);
    FUN_0898c5f4(*(int *)(param_1 + 0x7c) + 0x2c,param_1 + 0x2c,0xc);
    FUN_0898c5f4(*(int *)(param_1 + 0x7c) + 0x44,param_1 + 0x44,0xc);
    *(undefined2 *)(*(int *)(param_1 + 0x7c) + 0x66) = *(undefined2 *)(param_1 + 0x66);
    *(int *)(*(int *)(param_1 + 0x7c) + 0x80) = param_1;
  }
  *(undefined4 *)(param_1 + 0x7c) = 0;
  iVar1 = FUN_08805638(0x360);
  iVar3 = 0;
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
    uVar2 = 0;
    iVar3 = iVar1;
    do {
      *(undefined4 *)(iVar3 + 0x334) = 0;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar2 < 8);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cc640;
    iVar3 = iVar1;
  }
  *(int *)(param_1 + 0x7c) = iVar3;
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x74) = *(undefined4 *)(param_1 + 0x74);
    *(float *)(*(int *)(param_1 + 0x7c) + 0x78) = *(float *)(param_1 + 0x78) - fVar4;
    FUN_0898c5f4(*(int *)(param_1 + 0x7c) + 0x2c,param_1 + 0x2c,0xc);
    *(float *)(*(int *)(param_1 + 0x7c) + 0x30) =
         *(float *)(*(int *)(param_1 + 0x7c) + 0x30) - fVar4;
    FUN_0898c5f4(*(int *)(param_1 + 0x7c) + 0x44,param_1 + 0x44,0xc);
    *(undefined2 *)(*(int *)(param_1 + 0x7c) + 0x66) = *(undefined2 *)(param_1 + 0x66);
    *(int *)(*(int *)(param_1 + 0x7c) + 0x80) = param_1;
  }
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_08804544(param_1,0x10044);
  return;
}


// FUN_0884f080 @ 0884f080 (size 536)

void FUN_0884f080(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float local_20;
  float local_1c;
  
  iVar1 = FUN_0880bde8(0x340);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_0880cd58(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cb270;
    *(undefined4 *)(iVar1 + 0x330) = 0;
    *(undefined4 *)(iVar1 + 0x32c) = 0;
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cba80;
  }
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    uVar3 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(iVar1 + 0x30) = uVar2;
    *(undefined4 *)(iVar1 + 0x34) = uVar3;
  }
  iVar1 = FUN_0880bde8(0x340);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_0880cd58(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cb270;
    *(undefined4 *)(iVar1 + 0x330) = 0;
    *(undefined4 *)(iVar1 + 0x32c) = 0;
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cba80;
  }
  if (iVar1 != 0) {
    FUN_08926514(0x41300000,*(short *)(param_1 + 0x78) + 0x5000,&local_20);
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    uVar3 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(iVar1 + 0x30) = uVar2;
    *(undefined4 *)(iVar1 + 0x34) = uVar3;
    *(float *)(iVar1 + 0x2c) = *(float *)(iVar1 + 0x2c) + local_20;
    *(float *)(iVar1 + 0x30) = *(float *)(iVar1 + 0x30) + local_1c;
  }
  iVar1 = FUN_0880bde8(0x340);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_0880cd58(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cb270;
    *(undefined4 *)(iVar1 + 0x330) = 0;
    *(undefined4 *)(iVar1 + 0x32c) = 0;
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cba80;
  }
  if (iVar1 != 0) {
    FUN_08926514(0x41300000,*(short *)(param_1 + 0x78) + -0x5000,&local_20);
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    uVar3 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(iVar1 + 0x30) = uVar2;
    *(undefined4 *)(iVar1 + 0x34) = uVar3;
    *(float *)(iVar1 + 0x2c) = *(float *)(iVar1 + 0x2c) + local_20;
    *(float *)(iVar1 + 0x30) = *(float *)(iVar1 + 0x30) + local_1c;
  }
  return;
}


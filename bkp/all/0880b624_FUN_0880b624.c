// FUN_0880b624 @ 0880b624 (size 360)

void FUN_0880b624(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = ((int)*(short *)(param_1 + 0x324) & 0x180U) >> 7;
  if (uVar1 == 0) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    *(undefined4 *)(param_1 + 0x338) = *param_2;
    *(undefined4 *)(param_1 + 0x33c) = uVar2;
    *(undefined4 *)(param_1 + 0x340) = uVar3;
    uVar3 = param_2[1];
    uVar2 = param_2[2];
    *(undefined4 *)(param_1 + 0x35c) = *param_2;
    *(undefined4 *)(param_1 + 0x360) = uVar3;
    *(undefined4 *)(param_1 + 0x364) = uVar2;
    *(float *)(param_1 + 0x360) = *(float *)(param_1 + 0x360) + *(float *)(param_1 + 0x354) * 0.5;
    return;
  }
  if (uVar1 < 2) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    *(undefined4 *)(param_1 + 0x338) = *param_2;
    *(undefined4 *)(param_1 + 0x33c) = uVar2;
    *(undefined4 *)(param_1 + 0x340) = uVar3;
    uVar3 = param_2[1];
    uVar2 = param_2[2];
    *(undefined4 *)(param_1 + 0x35c) = *param_2;
    *(undefined4 *)(param_1 + 0x360) = uVar3;
    *(undefined4 *)(param_1 + 0x364) = uVar2;
    return;
  }
  if (uVar1 < 3) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    *(undefined4 *)(param_1 + 0x338) = *param_2;
    *(undefined4 *)(param_1 + 0x33c) = uVar2;
    *(undefined4 *)(param_1 + 0x340) = uVar3;
    uVar3 = param_2[1];
    uVar2 = param_2[2];
    *(undefined4 *)(param_1 + 0x35c) = *param_2;
    *(undefined4 *)(param_1 + 0x360) = uVar3;
    *(undefined4 *)(param_1 + 0x364) = uVar2;
    *(float *)(param_1 + 0x360) = *(float *)(param_1 + 0x360) + *(float *)(param_1 + 0x354) * 0.5;
  }
  return;
}


// FUN_08806694 @ 08806694 (size 352)

void FUN_08806694(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = *param_3;
  fVar4 = param_3[1] + *(float *)(param_1 + 0x3c);
  fVar1 = *param_2;
  fVar3 = param_2[1];
  if (fVar2 - fVar1 < *(float *)(param_1 + 0x70)) {
    fVar1 = fVar2 - *(float *)(param_1 + 0x70);
    *param_2 = fVar1;
  }
  else if (*(float *)(param_1 + 0x78) < fVar2 - fVar1) {
    fVar1 = fVar2 - *(float *)(param_1 + 0x78);
    *param_2 = fVar1;
  }
  if (fVar4 - fVar3 < *(float *)(param_1 + 0x74)) {
    fVar3 = fVar4 - *(float *)(param_1 + 0x74);
    param_2[1] = fVar3;
  }
  else {
    if (fVar4 - fVar3 <= *(float *)(param_1 + 0x7c)) {
      fVar2 = *(float *)(param_1 + 0x40);
      goto LAB_0880675c;
    }
    fVar3 = fVar4 - *(float *)(param_1 + 0x7c);
    param_2[1] = fVar3;
  }
  fVar2 = *(float *)(param_1 + 0x40);
LAB_0880675c:
  fVar2 = fVar2 + *(float *)(param_1 + 0x68);
  fVar4 = *(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x6c);
  fVar6 = *(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x68);
  fVar5 = *(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0x6c);
  if (fVar1 < fVar2) {
    *param_2 = fVar2;
  }
  else if (fVar6 < fVar1) {
    *param_2 = fVar6;
  }
  if (fVar3 < fVar4) {
    param_2[1] = fVar4;
    return;
  }
  if (fVar5 < fVar3) {
    param_2[1] = fVar5;
  }
  return;
}


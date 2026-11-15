// FUN_08805928 @ 08805928 (size 108)

void FUN_08805928(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (*(short *)(param_2 + 0x66) == 0x4000) {
    fVar2 = *(float *)(param_2 + 0x2c) + *(float *)(param_2 + 0x324);
  }
  else {
    fVar2 = *(float *)(param_2 + 0x2c) - *(float *)(param_2 + 0x324);
  }
  fVar1 = *(float *)(param_2 + 0x30);
  fVar4 = *(float *)(param_2 + 0x328);
  fVar3 = *(float *)(param_2 + 0x34);
  fVar5 = *(float *)(param_2 + 0x32c);
  *param_1 = fVar2;
  param_1[1] = fVar1 + fVar4;
  param_1[2] = fVar3 + fVar5;
  return;
}


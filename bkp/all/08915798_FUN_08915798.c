// FUN_08915798 @ 08915798 (size 396)

void FUN_08915798(float param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5,
                 float *param_6)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = (float)*(byte *)(param_4 + 3);
  fVar3 = (float)(int)(float)(int)(0x7f - (uint)*(byte *)(param_3 + 0x14));
  fVar2 = (float)(int)(float)(int)(0x7f - (uint)*(byte *)(param_3 + 0x15));
  if (fVar4 < fVar3) {
    fVar3 = ((fVar3 - fVar4) * param_1) / (127.0 - fVar4);
  }
  else if (fVar3 < -fVar4) {
    fVar3 = ((fVar3 + fVar4) * param_1) / (128.0 - fVar4);
  }
  else {
    fVar3 = 0.0;
  }
  if (fVar4 < fVar2) {
    fVar2 = ((fVar2 - fVar4) * param_1) / (127.0 - fVar4);
  }
  else if (fVar2 < -fVar4) {
    fVar2 = ((fVar2 + fVar4) * param_1) / (128.0 - fVar4);
  }
  else {
    fVar2 = 0.0;
  }
  uVar1 = FUN_08988358(fVar3,fVar2);
  *param_5 = uVar1;
  fVar2 = (float)FUN_08988ca8(fVar3 * fVar3 + fVar2 * fVar2);
  if (param_1 < fVar2) {
    fVar2 = param_1;
  }
  *param_6 = fVar2;
  return;
}


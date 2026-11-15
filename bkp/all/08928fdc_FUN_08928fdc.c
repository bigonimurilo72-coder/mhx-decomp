// FUN_08928fdc @ 08928fdc (size 248)

uint FUN_08928fdc(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  
  fVar2 = param_1[1];
  fVar1 = SQRT(*param_1 * *param_1 + param_1[2] * param_1[2]);
  if (fVar2 < 0.0) {
    fVar1 = (float)FUN_08988358(-fVar2,fVar1);
    fVar3 = *param_1;
    fVar2 = param_1[2];
    uVar5 = (uint)(fVar1 * 651.8986);
  }
  else {
    fVar1 = (float)FUN_08988358(fVar2,fVar1);
    fVar3 = *param_1;
    fVar2 = param_1[2];
    uVar5 = -(int)(fVar1 * 651.8986);
  }
  if (fVar3 < 0.0) {
    fVar1 = (float)FUN_08988358(-fVar3,fVar2);
    uVar4 = 0x1000 - (int)(fVar1 * 651.8986);
  }
  else {
    fVar1 = (float)FUN_08988358(fVar3,fVar2);
    uVar4 = (uint)(fVar1 * 651.8986);
  }
  return uVar5 & 0xfff | (uVar4 & 0xfff) << 0x10;
}


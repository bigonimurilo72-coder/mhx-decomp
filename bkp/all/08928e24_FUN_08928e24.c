// FUN_08928e24 @ 08928e24 (size 228)

uint FUN_08928e24(float *param_1,float *param_2,short param_3,short param_4)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  
  uVar2 = (uint)param_4;
  fVar3 = (float)FUN_08988358(*param_2 - *param_1,param_2[2] - param_1[2]);
  uVar1 = (int)(short)(int)(fVar3 * 651.8986) - (int)param_3 & 0xfff;
  if (0x7ff < uVar1) {
    if ((int)(0x1000 - uVar1) < (int)uVar2) {
      uVar1 = (int)((uVar1 - 0x1000) * 0x10000) >> 0x10;
    }
    else {
      uVar1 = (uint)-param_4;
    }
    return uVar1;
  }
  if ((int)uVar1 < (int)uVar2) {
    return uVar1;
  }
  return uVar2;
}


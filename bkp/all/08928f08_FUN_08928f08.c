// FUN_08928f08 @ 08928f08 (size 212)

uint FUN_08928f08(float param_1,float param_2,float param_3,float param_4,short param_5,
                 short param_6)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  
  uVar2 = (uint)param_6;
  fVar3 = (float)FUN_08988358(param_3 - param_1,param_4 - param_2);
  uVar1 = (int)(short)(int)(fVar3 * 651.8986) - (int)param_5 & 0xfff;
  if (0x7ff < uVar1) {
    if ((int)(0x1000 - uVar1) < (int)uVar2) {
      uVar1 = (int)((uVar1 - 0x1000) * 0x10000) >> 0x10;
    }
    else {
      uVar1 = (uint)-param_6;
    }
    return uVar1;
  }
  if ((int)uVar1 < (int)uVar2) {
    return uVar1;
  }
  return uVar2;
}


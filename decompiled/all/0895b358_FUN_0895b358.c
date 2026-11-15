// FUN_0895b358 @ 0895b358 (size 184)

float FUN_0895b358(float param_1,float param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  
  if (param_4 == 0) {
    return param_1;
  }
  uVar1 = FUN_08922efc(&DAT_08a27878);
  fVar2 = (float)(int)(uVar1 % param_4);
  if ((int)(uVar1 % param_4) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar3 = (float)(int)param_4;
  if ((int)param_4 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  return ((param_2 - param_1) / fVar3) * fVar2 + param_1;
}


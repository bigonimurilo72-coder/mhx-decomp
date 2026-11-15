// FUN_0892910c @ 0892910c (size 260)

uint FUN_0892910c(float param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  param_1 = param_1 * 255.0;
  param_2 = param_2 * 255.0;
  param_4 = param_4 * 255.0;
  param_3 = param_3 * 255.0;
  if (param_1 < 2.1474836e+09) {
    iVar1 = (int)param_1;
  }
  else {
    iVar1 = (int)(param_1 - 2.1474836e+09) + -0x80000000;
  }
  if (param_2 < 2.1474836e+09) {
    uVar2 = (uint)param_2;
  }
  else {
    uVar2 = (int)(param_2 - 2.1474836e+09) + 0x80000000;
  }
  if (param_3 < 2.1474836e+09) {
    uVar3 = (uint)param_3;
  }
  else {
    uVar3 = (int)(param_3 - 2.1474836e+09) + 0x80000000;
  }
  uVar2 = ((iVar1 << 8 | uVar2) << 8 | uVar3) << 8;
  if (2.1474836e+09 <= param_4) {
    return uVar2 | (int)(param_4 - 2.1474836e+09) + 0x80000000U;
  }
  return uVar2 | (int)param_4;
}


// FUN_08981a70 @ 08981a70 (size 308)

/* WARNING: Removing unreachable block (ram,0x08981a78) */

float FUN_08981a70(float param_1)

{
  int iVar1;
  float fVar2;
  
  iVar1 = 1;
  if (param_1 < 0.0) {
    param_1 = -param_1;
  }
  if (6.2831855 < param_1) {
    param_1 = param_1 - (float)(int)(param_1 / 6.2831855) * 6.2831855;
  }
  if (3.1415927 < param_1) {
    param_1 = param_1 - 3.1415927;
    iVar1 = -1;
  }
  if (1.5707964 < param_1) {
    param_1 = 3.1415927 - param_1;
    iVar1 = -iVar1;
  }
  if (0.65345126 < param_1) {
    param_1 = 1.5707964 - param_1;
    fVar2 = param_1 * param_1;
    return (((fVar2 * -0.00019418877 + 0.008331325) * fVar2 + -0.16666639) * fVar2 * param_1 +
           param_1) * (float)iVar1;
  }
  param_1 = param_1 * param_1;
  return (((param_1 * -0.0013719854 + 0.04166315) * param_1 + -0.4999998) * param_1 + 1.0) *
         (float)iVar1;
}


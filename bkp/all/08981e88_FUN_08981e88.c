// FUN_08981e88 @ 08981e88 (size 628)

/* WARNING: Removing unreachable block (ram,0x08982018) */
/* WARNING: Removing unreachable block (ram,0x08981fa0) */
/* WARNING: Removing unreachable block (ram,0x089820a0) */
/* WARNING: Removing unreachable block (ram,0x08981ee0) */

float * FUN_08981e88(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = *param_2;
  fVar2 = param_2[5];
  fVar1 = param_2[10];
  fVar5 = fVar3 + fVar2 + fVar1 + 1.0;
  if (0.01 < fVar5) {
    fVar2 = SQRT(fVar5) * 0.5;
    fVar1 = 0.25 / fVar2;
    fVar5 = (param_2[6] - param_2[9]) * fVar1;
    fVar3 = (param_2[8] - param_2[2]) * fVar1;
    fVar1 = (param_2[1] - param_2[4]) * fVar1;
    goto LAB_08981f30;
  }
  if (fVar2 < fVar3) {
    if (fVar1 < fVar3) {
      fVar5 = SQRT(((fVar3 + 1.0) - fVar2) - fVar1) * 0.5;
      fVar4 = 0.25 / fVar5;
      fVar1 = param_2[8] + param_2[2];
      fVar2 = param_2[6] - param_2[9];
      fVar3 = (param_2[4] + param_2[1]) * fVar4;
      goto LAB_08981fe8;
    }
code_r0x08982080:
    fVar1 = SQRT(((fVar1 + 1.0) - fVar3) - fVar2) * 0.5;
    fVar4 = 0.25 / fVar1;
    fVar2 = param_2[1] - param_2[4];
    fVar5 = (param_2[8] + param_2[2]) * fVar4;
    fVar3 = (param_2[9] + param_2[6]) * fVar4;
  }
  else {
    if (fVar2 <= fVar1) goto code_r0x08982080;
    fVar3 = SQRT(((fVar2 + 1.0) - fVar1) - fVar3) * 0.5;
    fVar4 = 0.25 / fVar3;
    fVar1 = param_2[9] + param_2[6];
    fVar2 = param_2[8] - param_2[2];
    fVar5 = (param_2[4] + param_2[1]) * fVar4;
LAB_08981fe8:
    fVar1 = fVar1 * fVar4;
  }
  fVar2 = fVar2 * fVar4;
LAB_08981f30:
  *param_1 = fVar5;
  param_1[1] = fVar3;
  param_1[2] = fVar1;
  param_1[3] = fVar2;
  return param_1;
}


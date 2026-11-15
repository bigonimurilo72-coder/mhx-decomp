// FUN_08981ba4 @ 08981ba4 (size 644)

/* WARNING: Removing unreachable block (ram,0x08981bac) */

float FUN_08981ba4(float param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  iVar1 = 1;
  if (param_1 < 0.0) {
    param_1 = -param_1;
    iVar1 = -1;
  }
  if (1.0 <= param_1) {
    param_1 = 1.0 / param_1;
    if (param_1 < 0.1989) {
      fVar2 = param_1 * param_1;
      param_1 = param_1 * (((fVar2 * -0.14 + 0.2) * fVar2 + -0.3333333) * fVar2 + 1.0);
    }
    else {
      if (param_1 < 0.668106) {
        param_1 = (param_1 - 0.41421357) / (param_1 * 0.41421357 + 1.0);
        fVar2 = 0.3926991;
        fVar3 = param_1 * param_1;
        param_1 = param_1 * (((fVar3 * -0.14 + 0.2) * fVar3 + -0.3333333) * fVar3 + 1.0);
      }
      else {
        param_1 = (param_1 - 1.0) / (param_1 + 1.0);
        fVar2 = 0.7853982;
        fVar3 = param_1 * param_1;
        param_1 = param_1 * (((fVar3 * -0.14 + 0.2) * fVar3 + -0.3333333) * fVar3 + 1.0);
      }
      param_1 = param_1 + fVar2;
    }
    param_1 = 1.5707964 - param_1;
  }
  else if (param_1 < 0.1989) {
    fVar2 = param_1 * param_1;
    param_1 = param_1 * (((fVar2 * -0.14 + 0.2) * fVar2 + -0.3333333) * fVar2 + 1.0);
  }
  else {
    if (param_1 < 0.668106) {
      param_1 = (param_1 - 0.41421357) / (param_1 * 0.41421357 + 1.0);
      fVar2 = 0.3926991;
      fVar3 = param_1 * param_1;
      param_1 = param_1 * (((fVar3 * -0.14 + 0.2) * fVar3 + -0.3333333) * fVar3 + 1.0);
    }
    else {
      param_1 = (param_1 - 1.0) / (param_1 + 1.0);
      fVar2 = 0.7853982;
      fVar3 = param_1 * param_1;
      param_1 = param_1 * (((fVar3 * -0.14 + 0.2) * fVar3 + -0.3333333) * fVar3 + 1.0);
    }
    param_1 = param_1 + fVar2;
  }
  return param_1 * (float)iVar1;
}


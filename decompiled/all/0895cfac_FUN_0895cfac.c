// FUN_0895cfac @ 0895cfac (size 236)

/* WARNING: Type propagation algorithm not settling */

void FUN_0895cfac(float param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float local_20 [3];
  
  local_20[1] = 0.0;
  local_20[2] = 1.0;
  local_20[0] = param_1;
  local_20[0] = (float)FUN_089a4c3c(local_20,local_20 + 1,local_20 + 2);
  iVar1 = *(int *)(param_2 + 0x14);
  fVar2 = (float)iVar1;
  if (iVar1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar3 = (float)iVar1;
  if (iVar1 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar2 = fVar2 - fVar3 * local_20[0];
  if (fVar2 < 2.1474836e+09) {
    iVar1 = (int)fVar2;
  }
  else {
    iVar1 = (int)(fVar2 - 2.1474836e+09) + -0x80000000;
  }
  FUN_0895cf00(param_2,param_3,param_4,iVar1);
  return;
}


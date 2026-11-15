// FUN_089098fc @ 089098fc (size 332)

undefined4
FUN_089098fc(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  iVar1 = FUN_089093cc(param_3,param_4,param_5,param_1,param_2);
  if (iVar1 != 0) {
    local_30 = *param_2 + *param_1;
    local_2c = param_2[1] + param_1[1];
    local_28 = param_2[2] + param_1[2];
    local_24 = param_2[3] + param_1[3];
    fVar2 = (float)FUN_089264a8(param_6,param_3);
    fVar3 = (float)FUN_089264a8(param_6,param_1);
    fVar4 = (float)FUN_089264a8(param_6,&local_30);
    if (((fVar2 <= fVar3) || (fVar2 <= fVar4)) && ((fVar3 <= fVar2 || (fVar4 <= fVar2)))) {
      return 1;
    }
  }
  return 0;
}


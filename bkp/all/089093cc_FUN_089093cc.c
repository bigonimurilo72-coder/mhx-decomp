// FUN_089093cc @ 089093cc (size 496)

undefined4
FUN_089093cc(float *param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 auStack_30 [16];
  
  local_40 = *param_4;
  local_60 = *param_1 - local_40;
  local_3c = param_4[1];
  local_5c = param_1[1] - local_3c;
  local_38 = param_4[2];
  local_58 = param_1[2] - local_38;
  local_34 = param_4[3];
  local_54 = param_1[3] - local_34;
  local_50 = *param_2 - local_40;
  local_4c = param_2[1] - local_3c;
  local_48 = param_2[2] - local_38;
  local_44 = param_2[3] - local_34;
  local_40 = *param_3 - local_40;
  local_3c = param_3[1] - local_3c;
  local_38 = param_3[2] - local_38;
  local_34 = param_3[3] - local_34;
  FUN_089264f8(auStack_30,&local_60,&local_50);
  fVar1 = (float)FUN_089264a8(param_5,auStack_30);
  FUN_089264f8(auStack_30,&local_50,&local_40);
  fVar2 = (float)FUN_089264a8(param_5,auStack_30);
  FUN_089264f8(auStack_30,&local_40,&local_60);
  fVar3 = (float)FUN_089264a8(param_5,auStack_30);
  if ((((fVar1 < 0.0) || (fVar2 < 0.0)) || (fVar3 < 0.0)) &&
     (((0.0 < fVar1 || (0.0 < fVar2)) || (0.0 < fVar3)))) {
    return 0;
  }
  return 1;
}


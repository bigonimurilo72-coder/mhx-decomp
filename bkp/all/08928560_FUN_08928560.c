// FUN_08928560 @ 08928560 (size 248)

void FUN_08928560(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,float param_6,float param_7,float param_8,undefined4 *param_9)

{
  float fStackX_0;
  undefined4 local_70 [5];
  undefined4 local_5c;
  float local_48;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_30;
  
  local_30 = (fStackX_0 * param_6 - param_8 * param_7) / (fStackX_0 - param_8);
  FUN_089267d8();
  *param_9 = param_1;
  param_9[5] = param_1;
  param_9[10] = 0;
  param_9[0xf] = 0;
  param_9[0xe] = 0x3f800000;
  param_9[0xb] = 0x3f800000;
  FUN_089267d8(local_70);
  local_38 = local_30;
  local_70[0] = param_2;
  local_5c = param_3;
  local_48 = (fStackX_0 * param_8 * (param_7 - param_6)) / (fStackX_0 - param_8);
  local_40 = param_4;
  local_3c = param_5;
  FUN_089266d4(param_9,local_70,param_9);
  return;
}


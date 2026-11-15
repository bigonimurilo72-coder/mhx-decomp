// FUN_08909e68 @ 08909e68 (size 192)

undefined4
FUN_08909e68(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  float fVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  FUN_08908dbc(param_4,param_2,param_3,&local_30);
  fVar1 = (float)FUN_0892630c(&local_30,param_4);
  if (param_1 * param_1 < fVar1) {
    return 0;
  }
  *param_5 = local_30;
  param_5[1] = local_2c;
  param_5[2] = local_28;
  param_5[3] = 0x3f800000;
  return 1;
}


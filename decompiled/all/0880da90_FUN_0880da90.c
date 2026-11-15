// FUN_0880da90 @ 0880da90 (size 92)

void FUN_0880da90(undefined4 param_1,float param_2,float param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 ushort *param_9)

{
  *param_9 = *param_9 & 0xfffd;
  *(undefined4 *)(param_9 + 4) = param_1;
  *(float *)(param_9 + 6) = param_2;
  *(float *)(param_9 + 0xc) = param_3;
  *(float *)(param_9 + 8) = param_2 - 0.5;
  *(float *)(param_9 + 10) = param_3 + 0.5;
  *(undefined4 *)(param_9 + 0xe) = param_7;
  FUN_0880daec(param_4,param_5,param_6);
  return;
}


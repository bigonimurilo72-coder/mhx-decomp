// FUN_0880dbc0 @ 0880dbc0 (size 60)

void FUN_0880dbc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,ushort *param_6)

{
  *(undefined4 *)(param_6 + 2) = param_1;
  *param_6 = *param_6 & 0xfff9 | 2;
  FUN_0880dca0(param_2,param_3,param_4);
  return;
}


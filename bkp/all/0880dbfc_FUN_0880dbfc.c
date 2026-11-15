// FUN_0880dbfc @ 0880dbfc (size 64)

void FUN_0880dbfc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,ushort *param_8)

{
  *param_8 = *param_8 & 0xfff9;
  *(undefined4 *)(param_8 + 2) = param_1;
  *(undefined4 *)(param_8 + 6) = param_2;
  *(undefined4 *)(param_8 + 8) = param_3;
  FUN_0880dca0(param_4,param_5,param_6);
  return;
}


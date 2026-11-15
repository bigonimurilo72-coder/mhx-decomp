// FUN_0880dc3c @ 0880dc3c (size 100)

void FUN_0880dc3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,ushort *param_6,undefined4 *param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *param_6 = *param_6 & 0xfff9 | 4;
  *(undefined4 *)(param_6 + 2) = param_1;
  uVar2 = param_7[1];
  uVar1 = param_7[2];
  *(undefined4 *)(param_6 + 4) = *param_7;
  *(undefined4 *)(param_6 + 6) = uVar2;
  *(undefined4 *)(param_6 + 8) = uVar1;
  FUN_0880dca0(param_2,param_3,param_4);
  return;
}


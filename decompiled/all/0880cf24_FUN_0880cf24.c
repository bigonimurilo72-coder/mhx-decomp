// FUN_0880cf24 @ 0880cf24 (size 184)

void FUN_0880cf24(undefined4 param_1,int param_2,short param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_0880da28(param_1);
  FUN_0880f430(param_1,param_2,(int)param_3,param_4,param_5,param_6,param_7,param_8);
  *(ushort *)(param_2 + 2) =
       *(ushort *)(param_2 + 2) | (ushort)((int)(uint)*(ushort *)(param_2 + 2) >> 4) & 0xf;
  return;
}


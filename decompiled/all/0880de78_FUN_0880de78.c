// FUN_0880de78 @ 0880de78 (size 120)

void FUN_0880de78(undefined4 param_1,int param_2,short param_3,undefined4 param_4)

{
  FUN_0880da28(param_1);
  FUN_0880c838(param_1,param_2,(int)param_3,param_4);
  *(ushort *)(param_2 + 2) =
       *(ushort *)(param_2 + 2) | (ushort)((int)(uint)*(ushort *)(param_2 + 2) >> 4) & 0xf;
  return;
}


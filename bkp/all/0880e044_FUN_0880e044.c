// FUN_0880e044 @ 0880e044 (size 212)

void FUN_0880e044(int param_1,int param_2,short param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0880da28();
  if ((DAT_089f2a00 != -0x154) && (iVar1 = FUN_08908068(), iVar1 != 0)) {
    *(int *)(param_1 + 0x300) = DAT_089f2a00 + 0x154;
    FUN_0880c99c(param_1,param_2,(int)param_3,param_4);
  }
  FUN_0880c838(param_1,param_2,(int)param_3,param_4);
  *(ushort *)(param_2 + 2) =
       *(ushort *)(param_2 + 2) | (ushort)((int)(uint)*(ushort *)(param_2 + 2) >> 4) & 0xf;
  *(ushort *)(param_2 + 2) = *(ushort *)(param_2 + 2) | *(ushort *)(param_2 + 2) >> 8 & 0xf;
  return;
}


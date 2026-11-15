// FUN_0880d178 @ 0880d178 (size 292)

void FUN_0880d178(int param_1,int param_2,short param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  
  FUN_0880da28();
  if ((DAT_089f2a00 != -0x154) && (iVar1 = FUN_08908068(), iVar1 != 0)) {
    *(int *)(param_1 + 0x300) = DAT_089f2a00 + 0x154;
    FUN_0880fbd0(param_1,param_2,(int)param_3,param_4,param_5,param_6,param_7,param_8);
  }
  FUN_0880f430(param_1,param_2,(int)param_3,param_4,param_5,param_6,param_7,param_8);
  *(ushort *)(param_2 + 2) =
       *(ushort *)(param_2 + 2) | (ushort)((int)(uint)*(ushort *)(param_2 + 2) >> 4) & 0xf;
  *(ushort *)(param_2 + 2) = *(ushort *)(param_2 + 2) | *(ushort *)(param_2 + 2) >> 8 & 0xf;
  return;
}


// FUN_0880cb30 @ 0880cb30 (size 100)

void FUN_0880cb30(undefined4 param_1,ushort *param_2,float *param_3)

{
  int iVar1;
  
  if ((((*param_2 & 4) == 0) && (iVar1 = *(int *)(param_2 + 0x98), iVar1 != 0)) &&
     ((*(ushort *)(iVar1 + 0x324) & 4) != 0)) {
    *param_3 = *param_3 + (*(float *)(iVar1 + 0x338) - *(float *)(iVar1 + 0x344));
    param_3[1] = param_3[1] + (*(float *)(iVar1 + 0x33c) - *(float *)(iVar1 + 0x348));
  }
  return;
}


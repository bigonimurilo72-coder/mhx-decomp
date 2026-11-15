// FUN_0880ccc0 @ 0880ccc0 (size 96)

void FUN_0880ccc0(undefined4 param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  
  if ((*(ushort *)(param_2 + 4) & 3) != 0) {
    if ((*(ushort *)(param_2 + 4) & 2) == 0) {
      fVar1 = param_3[1];
    }
    else {
      *param_3 = (*param_3 + *param_4) * 0.5;
      fVar1 = param_3[1];
    }
    param_3[1] = fVar1 - DAT_089ef680 * 0.1;
  }
  return;
}


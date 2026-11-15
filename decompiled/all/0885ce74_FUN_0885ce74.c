// FUN_0885ce74 @ 0885ce74 (size 236)

void FUN_0885ce74(int param_1)

{
  bool bVar1;
  float fVar2;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_0880dbc0(0x40a00000,0,0x40a00000,0,param_1,param_1 + 0x2c4);
  }
  fVar2 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar2;
  if (fVar2 < 2.1474836e+09) {
    bVar1 = (int)fVar2 == 0x3c;
  }
  else {
    bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x7fffffc4;
  }
  if (bVar1) {
    FUN_0885d05c(param_1,0);
    FUN_0880dbc0(0x40e00000,0,0x40e00000,0,param_1,param_1 + 0x2c4);
  }
  return;
}


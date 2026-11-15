// FUN_0881e688 @ 0881e688 (size 92)

void FUN_0881e688(undefined1 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_08980a1c(&DAT_08a27a18,0x30);
  *(undefined4 *)(param_1 + 8) = uVar1;
  *param_1 = 1;
  param_1[2] = 0;
  param_1[1] = 1;
  param_1[3] = 1;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[0x2e] = 0;
  FUN_0881e80c(param_1);
  return;
}


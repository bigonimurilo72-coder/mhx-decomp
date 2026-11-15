// FUN_0888b50c @ 0888b50c (size 252)

void FUN_0888b50c(int param_1)

{
  float fVar1;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_08806a34(param_1,0x68104);
  *(undefined2 *)(param_1 + 0x60) = 0xc000;
  *(undefined2 *)(param_1 + 0x62) = 0x4000;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 2;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  *(undefined1 *)(param_1 + 0x31c) = 1;
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40600000,0,0,0,param_1,param_1 + 0x2c4);
  FUN_08926514(0x40000000,*(undefined2 *)(param_1 + 100),param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x5c) = 0x3fc00000;
  fVar1 = (float)*(int *)(param_1 + 0x8c);
  if (*(int *)(param_1 + 0x8c) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(param_1 + 0x10) = fVar1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


// FUN_088e6450 @ 088e6450 (size 300)

void FUN_088e6450(int param_1)

{
  undefined2 uVar1;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x95;
  *(undefined1 *)(param_1 + 0x6a) = 3;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40a00000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 2;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined2 *)(param_1 + 0x316) = 3;
  if (DAT_08a27852 != '\0') {
    *(undefined2 *)(param_1 + 0x316) = 5;
  }
  *(undefined1 *)(param_1 + 0x31c) = 10;
  *(undefined1 *)(param_1 + 799) = 0;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  local_20 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x44);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_1c = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x48);
  uVar1 = FUN_08805448(param_1 + 0x2c,&local_20);
  *(undefined2 *)(param_1 + 0x60) = 0x4000;
  *(undefined2 *)(param_1 + 0x62) = 0;
  *(undefined2 *)(param_1 + 100) = uVar1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}


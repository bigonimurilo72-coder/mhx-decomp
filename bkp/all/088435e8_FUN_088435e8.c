// FUN_088435e8 @ 088435e8 (size 336)

void FUN_088435e8(int param_1)

{
  undefined2 uVar1;
  
  FUN_08806918();
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  *(undefined2 *)(param_1 + 0x60) = 0xc000;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40800000,0,0,0,param_1,param_1 + 0x2c4);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da5c(0x40400000,0,0,0,param_1,param_1 + 0x14c);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 6;
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(undefined2 *)(param_1 + 0x78) = 0xc000;
    *(undefined4 *)(param_1 + 0x44) = 0x40000000;
    uVar1 = *(undefined2 *)(param_1 + 0x78);
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0xc0000000;
    *(undefined2 *)(param_1 + 0x78) = 0x4000;
    uVar1 = *(undefined2 *)(param_1 + 0x78);
  }
  *(undefined2 *)(param_1 + 100) = uVar1;
  *(undefined2 *)(param_1 + 0x7a) = uVar1;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  FUN_08804544(param_1,0x2003e);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  FUN_08843334(param_1);
  return;
}


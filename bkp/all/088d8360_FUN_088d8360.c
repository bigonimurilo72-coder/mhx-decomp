// FUN_088d8360 @ 088d8360 (size 352)

void FUN_088d8360(int param_1)

{
  undefined2 uVar1;
  
  if (*(float *)(DAT_08a27a00 + 0x2c) <= *(float *)(param_1 + 0x2c)) {
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbfc(0x41c80000,0x41e80000,0x40e00000,0x40800000,0,0,param_1,param_1 + 0x2c4);
    *(undefined2 *)(param_1 + 0x314) = 0x20;
    *(undefined1 *)(param_1 + 0x31d) = 0;
    uVar1 = 6;
    if (DAT_08a27852 == '\0') {
      uVar1 = 4;
    }
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    *(undefined2 *)(param_1 + 0x316) = uVar1;
    *(undefined1 *)(param_1 + 0x31c) = 9;
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    FUN_08806918(param_1);
    FUN_08806dd4(param_1);
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined1 *)(param_1 + 0xad) = 0;
    *(undefined1 *)(param_1 + 0xae) = 0;
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 0;
    return;
  }
  if (DAT_08a2784c == '\x04') {
    FUN_088184e0(&DAT_089f2a00,(uint)*(byte *)(param_1 + 0x6b) * 2 + 6);
  }
  else if (DAT_08a2784c == '\t') {
    FUN_088184e0(&DAT_089f2a00,1);
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}


// FUN_088cce80 @ 088cce80 (size 332)

void FUN_088cce80(int param_1)

{
  undefined2 uVar1;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8c;
  *(undefined1 *)(param_1 + 0x6a) = 5;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 2;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  FUN_0880dbc0(0x40800000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x60) = 0xc000;
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(undefined2 *)(param_1 + 0x72) = 0xc000;
    *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
    uVar1 = *(undefined2 *)(param_1 + 0x72);
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0xbf800000;
    *(undefined2 *)(param_1 + 0x72) = 0x4000;
    uVar1 = *(undefined2 *)(param_1 + 0x72);
  }
  *(undefined2 *)(param_1 + 100) = uVar1;
  *(undefined2 *)(param_1 + 0x74) = uVar1;
  *(undefined2 *)(param_1 + 0x76) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}


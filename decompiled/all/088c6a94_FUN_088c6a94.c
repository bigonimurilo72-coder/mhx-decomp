// FUN_088c6a94 @ 088c6a94 (size 320)

void FUN_088c6a94(int param_1)

{
  undefined2 uVar1;
  
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    if (*(float *)(param_1 + 0x2c) < 3230.0) {
      *(undefined4 *)(param_1 + 0x44) = 0xbf91745d;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xc002e8ba;
    }
    FUN_088c76a8(param_1,0xd);
    *(undefined4 *)(param_1 + 0x48) = 0x40533333;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    uVar1 = *(undefined2 *)(param_1 + 0x66);
  }
  else {
    if (3230.0 < *(float *)(param_1 + 0x2c)) {
      *(undefined4 *)(param_1 + 0x44) = 0x3f91745d;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0x4002e8ba;
    }
    FUN_088c76a8(param_1,0xd);
    *(undefined4 *)(param_1 + 0x48) = 0x40533333;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    uVar1 = *(undefined2 *)(param_1 + 0x66);
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  FUN_0894dd34(0x54,param_1 + 0x2c,uVar1);
  FUN_08804544(param_1,0x3008c);
  FUN_08804544(param_1,0x300a0);
  *(undefined1 *)(param_1 + 0x25) = 7;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}


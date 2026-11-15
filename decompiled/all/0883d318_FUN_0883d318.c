// FUN_0883d318 @ 0883d318 (size 340)

void FUN_0883d318(int param_1)

{
  bool bVar1;
  float fVar2;
  
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x390);
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(short *)(param_1 + 0x66) = *(short *)(param_1 + 0x39a);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    *(undefined4 *)(param_1 + 0x3b4) = 0x41200000;
    if (*(short *)(param_1 + 0x39a) == -0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x3f4ccccd;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xbf4ccccd;
    }
    *(undefined4 *)(param_1 + 0x48) = 0x40533333;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    FUN_0883fa20(param_1,0xb);
    FUN_0883ef38(param_1);
  }
  fVar2 = *(float *)(param_1 + 0x3b4) - DAT_089ef680;
  *(float *)(param_1 + 0x3b4) = fVar2;
  if (fVar2 < 2.1474836e+09) {
    bVar1 = (int)fVar2 == 0;
  }
  else {
    bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    *(undefined1 *)(param_1 + 0x25) = 5;
    FUN_0883faf4(param_1,7,6);
  }
  else if ((*(ushort *)(param_1 + 0x14e) & 1) != 0) {
    *(undefined1 *)(param_1 + 0x25) = 6;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}


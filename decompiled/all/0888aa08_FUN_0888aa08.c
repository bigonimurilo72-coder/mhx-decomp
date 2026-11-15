// FUN_0888aa08 @ 0888aa08 (size 184)

undefined4 FUN_0888aa08(int param_1)

{
  uint uVar1;
  float fVar2;
  
  *(short *)(param_1 + 0x66) =
       (short)(int)((float)*(ushort *)(param_1 + 0x66) + (DAT_089ef680 * 32768.0) / 30.0);
  fVar2 = *(float *)(param_1 + 0x14) + DAT_089ef680;
  *(float *)(param_1 + 0x14) = fVar2;
  if (fVar2 < 2.1474836e+09) {
    uVar1 = (uint)fVar2;
  }
  else {
    uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
  }
  if (0x1d < uVar1) {
    *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x78);
    return 1;
  }
  return 0;
}


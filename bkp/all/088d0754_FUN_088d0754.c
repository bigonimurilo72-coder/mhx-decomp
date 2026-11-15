// FUN_088d0754 @ 088d0754 (size 280)

undefined4 FUN_088d0754(int param_1)

{
  bool bVar1;
  uint uVar2;
  float fVar3;
  
  uVar2 = FUN_088078bc();
  if ((uVar2 & 3) != 0) {
    FUN_08804544(param_1,0x10024);
  }
  *(short *)(param_1 + 0x62) =
       (short)(int)((float)*(ushort *)(param_1 + 0x62) + DAT_089ef680 * 32768.0 * 0.015625);
  fVar3 = *(float *)(param_1 + 0x18) - DAT_089ef680;
  *(float *)(param_1 + 0x18) = fVar3;
  if (fVar3 < 2.1474836e+09) {
    bVar1 = (int)fVar3 == 0;
  }
  else {
    bVar1 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    FUN_088d086c(param_1);
    FUN_08804544(param_1,0x10024);
    return 1;
  }
  return 0;
}


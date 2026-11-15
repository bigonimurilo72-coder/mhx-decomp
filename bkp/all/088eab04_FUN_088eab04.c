// FUN_088eab04 @ 088eab04 (size 240)

undefined4 FUN_088eab04(int param_1)

{
  bool bVar1;
  float fVar2;
  
  *(short *)(param_1 + 0x62) =
       (short)(int)((float)*(ushort *)(param_1 + 0x62) + (DAT_089ef680 * -32768.0) / 18.0);
  fVar2 = *(float *)(param_1 + 0x18) - DAT_089ef680;
  *(float *)(param_1 + 0x18) = fVar2;
  if (fVar2 < 2.1474836e+09) {
    bVar1 = (int)fVar2 == 0;
  }
  else {
    bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    FUN_088eabf4(param_1);
    FUN_08804544(param_1,0x300f5);
    return 1;
  }
  return 0;
}


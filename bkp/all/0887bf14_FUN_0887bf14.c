// FUN_0887bf14 @ 0887bf14 (size 252)

void FUN_0887bf14(int param_1)

{
  uint uVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0x10);
  if (fVar2 < 2.1474836e+09) {
    uVar1 = (uint)fVar2;
  }
  else {
    uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar1 % 0x14 == 0) {
    FUN_08804544(param_1,0x10083);
    fVar2 = *(float *)(param_1 + 0x10);
  }
  *(float *)(param_1 + 0x10) = fVar2 + DAT_089ef680;
  *(short *)(param_1 + 0x62) =
       (short)(int)((float)*(ushort *)(param_1 + 0x62) + DAT_089ef680 * 444.0);
  if ((0x3fff < *(ushort *)(param_1 + 0x62)) && (*(ushort *)(param_1 + 0x62) < 0xc001)) {
    *(undefined2 *)(param_1 + 0x62) = 0x4000;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_0887c7b0(param_1);
  return;
}


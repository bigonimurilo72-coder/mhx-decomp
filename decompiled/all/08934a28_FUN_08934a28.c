// FUN_08934a28 @ 08934a28 (size 356)

void FUN_08934a28(int param_1)

{
  int iVar1;
  float fVar2;
  
  FUN_088040d8();
  fVar2 = *(float *)(param_1 + 0x10);
  if (fVar2 < 2.1474836e+09) {
    iVar1 = (int)fVar2;
  }
  else {
    iVar1 = (int)(fVar2 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar1 != 0) {
    *(float *)(param_1 + 0x10) = fVar2 - DAT_089ef680;
    *(short *)(param_1 + 0x60) =
         (short)(int)((float)*(ushort *)(param_1 + 0x60) +
                     (float)(int)*(short *)(param_1 + 0x70) * DAT_089ef680);
    *(short *)(param_1 + 0x62) =
         (short)(int)((float)*(ushort *)(param_1 + 0x62) +
                     (float)(int)*(short *)(param_1 + 0x72) * DAT_089ef680);
    *(short *)(param_1 + 100) =
         (short)(int)((float)*(ushort *)(param_1 + 100) +
                     (float)(int)*(short *)(param_1 + 0x74) * DAT_089ef680);
  }
  if (*(float *)(param_1 + 0x30) <= -530.0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  iVar1 = FUN_088041e8(0x41700000,param_1);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x6c) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x6c) = 0;
  }
  return;
}


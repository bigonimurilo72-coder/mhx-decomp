// FUN_08900ea4 @ 08900ea4 (size 240)

void FUN_08900ea4(int param_1)

{
  uint uVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0x14);
  if (fVar2 < 2.1474836e+09) {
    uVar1 = (uint)fVar2;
  }
  else {
    uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar1 < 0xf) {
    *(short *)(param_1 + 0x62) =
         (short)(int)((float)*(ushort *)(param_1 + 0x62) + (DAT_089ef680 * 32768.0) / 15.0);
    *(float *)(param_1 + 0x14) = fVar2 + DAT_089ef680;
  }
  else {
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0xe4) = 10;
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  FUN_08804000(param_1);
  FUN_0880e1d0(param_1);
  return;
}


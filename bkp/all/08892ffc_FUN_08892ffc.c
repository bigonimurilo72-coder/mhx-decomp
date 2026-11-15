// FUN_08892ffc @ 08892ffc (size 248)

void FUN_08892ffc(int param_1)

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
  if (uVar1 < 0x20) {
    *(short *)(param_1 + 0x62) =
         (short)(int)((float)*(ushort *)(param_1 + 0x62) + DAT_089ef680 * 32768.0 * 0.03125);
    *(float *)(param_1 + 0x14) = fVar2 + DAT_089ef680;
  }
  else {
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  FUN_08893224(param_1);
  FUN_08807100(param_1);
  return;
}


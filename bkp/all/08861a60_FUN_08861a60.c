// FUN_08861a60 @ 08861a60 (size 148)

void FUN_08861a60(int param_1)

{
  *(short *)(param_1 + 0x62) =
       (short)(int)((float)*(ushort *)(param_1 + 0x62) + (DAT_089ef680 * 32768.0) / 31.0);
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    FUN_0880701c(param_1,0,0,0x10);
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  return;
}


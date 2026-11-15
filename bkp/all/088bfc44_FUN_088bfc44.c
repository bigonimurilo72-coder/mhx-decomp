// FUN_088bfc44 @ 088bfc44 (size 156)

void FUN_088bfc44(int param_1)

{
  if (*(char *)(param_1 + 0x7a) == '\0') {
    if ((&DAT_089b319c)[(uint)*(ushort *)(param_1 + 0x76) * 8] != '\x02') {
      *(undefined1 *)(param_1 + 0x78) = 1;
      *(undefined4 *)(param_1 + 0x1c) = 0x41a00000;
      if (*(short *)(param_1 + 0x74) == -1) {
        FUN_088bfbc4(param_1,0xffff);
      }
    }
    return;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  *(undefined4 *)(param_1 + 0x1c) = 0x41a00000;
  FUN_088bfbc4(param_1,5);
  return;
}


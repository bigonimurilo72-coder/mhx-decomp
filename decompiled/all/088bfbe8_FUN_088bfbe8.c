// FUN_088bfbe8 @ 088bfbe8 (size 92)

void FUN_088bfbe8(int param_1)

{
  if ((&DAT_089b319c)[(uint)*(ushort *)(param_1 + 0x76) * 8] != '\x02') {
    *(undefined1 *)(param_1 + 0x78) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 0x41a00000;
    if (*(short *)(param_1 + 0x74) == -1) {
      FUN_088bfbc4(param_1,0xffff);
    }
  }
  return;
}


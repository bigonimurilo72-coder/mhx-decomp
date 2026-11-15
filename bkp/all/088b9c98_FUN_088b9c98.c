// FUN_088b9c98 @ 088b9c98 (size 92)

void FUN_088b9c98(int param_1)

{
  if ((&DAT_089b2f34)[(uint)*(ushort *)(param_1 + 0x76) * 8] != '\x02') {
    *(undefined1 *)(param_1 + 0x78) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 0x41a00000;
    if (*(short *)(param_1 + 0x74) == -1) {
      FUN_088b9c74(param_1,0xffff);
    }
  }
  return;
}


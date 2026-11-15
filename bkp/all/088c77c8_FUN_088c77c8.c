// FUN_088c77c8 @ 088c77c8 (size 92)

void FUN_088c77c8(int param_1)

{
  if ((&DAT_089b35dc)[(uint)*(ushort *)(param_1 + 0x76) * 8] != '\x02') {
    *(undefined1 *)(param_1 + 0x78) = 2;
    *(undefined4 *)(param_1 + 0x1c) = 0x41a00000;
    if (*(short *)(param_1 + 0x74) == -1) {
      FUN_088c76a8(param_1,0xffff);
    }
  }
  return;
}


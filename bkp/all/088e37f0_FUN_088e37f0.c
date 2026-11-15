// FUN_088e37f0 @ 088e37f0 (size 64)

undefined4 FUN_088e37f0(int param_1,uint param_2)

{
  if (((uint)*(ushort *)(&DAT_089b46e8 + (*(byte *)(param_1 + 0x9a) & 7) * 2) &
      1 << (param_2 & 0x1f)) != 0) {
    return 1;
  }
  return 0;
}


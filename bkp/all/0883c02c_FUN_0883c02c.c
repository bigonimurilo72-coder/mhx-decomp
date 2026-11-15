// FUN_0883c02c @ 0883c02c (size 104)

undefined4 FUN_0883c02c(int param_1)

{
  if ((*(float *)(&DAT_089af6e8 + (uint)*(byte *)(param_1 + 0x35c) * 4) <=
       *(float *)(param_1 + 0x32c)) && ((*(uint *)(param_1 + 0x36c) & 0x2000) != 0)) {
    *(undefined *)(param_1 + 0x3d2) = (&DAT_089af76a)[*(byte *)(param_1 + 0x35c)];
    *(undefined1 *)(param_1 + 0x3d3) = 2;
    *(undefined1 *)(param_1 + 0x3d1) = 1;
    return 1;
  }
  return 0;
}


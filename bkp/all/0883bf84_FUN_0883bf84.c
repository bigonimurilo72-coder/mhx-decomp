// FUN_0883bf84 @ 0883bf84 (size 168)

undefined4 FUN_0883bf84(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x35b);
  if ((*(float *)(&DAT_089af69c + uVar1 * 4) * (float)(byte)(&DAT_089af6d8)[uVar1] <=
       *(float *)(param_1 + 0x32c)) && ((*(uint *)(param_1 + 0x36c) & 0x1000) != 0)) {
    *(undefined *)(param_1 + 0x3d2) = (&DAT_089af75b)[uVar1];
    *(undefined1 *)(param_1 + 0x3d3) = 1;
    *(undefined1 *)(param_1 + 0x3d1) = 1;
    *(undefined1 *)(param_1 + 0x3d6) = 1;
    if ((*(uint *)(param_1 + 0x368) & 0x10) != 0) {
      *(undefined1 *)(param_1 + 0x3d6) = 2;
    }
    if ((*(uint *)(param_1 + 0x368) & 0x40) != 0) {
      *(undefined1 *)(param_1 + 0x3d6) = 0;
    }
    return 1;
  }
  return 0;
}


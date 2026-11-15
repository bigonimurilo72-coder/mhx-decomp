// FUN_0880450c @ 0880450c (size 44)

undefined4 FUN_0880450c(int param_1)

{
  if (param_1 != 0) {
    return *(undefined4 *)(&DAT_089aa3b0 + ((int)(uint)*(byte *)(param_1 + 0x11) >> 4) * 4);
  }
  return 0;
}


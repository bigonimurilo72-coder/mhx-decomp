// FUN_0891a888 @ 0891a888 (size 48)

undefined4 FUN_0891a888(uint param_1,undefined4 param_2)

{
  if (0xf < param_1) {
    return 0x80000001;
  }
  (&DAT_089d0f88)[param_1] = param_2;
  return 0;
}


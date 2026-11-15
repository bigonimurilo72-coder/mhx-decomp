// FUN_08915fdc @ 08915fdc (size 120)

undefined4 FUN_08915fdc(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 < 2) {
    if (-1 < param_3) {
      if (param_3 < 1) {
        return 0x9b00000;
      }
      return 0x9b10000;
    }
  }
  else {
    if (param_3 < 3) {
      return 0x9b20000;
    }
    if (param_3 < 4) {
      return *(undefined4 *)
              (&DAT_089b5748 +
              (uint)*(byte *)(param_1 + 0x217) * 0x80 + (uint)*(byte *)(param_1 + 0x216) * 8);
    }
  }
  return 0;
}


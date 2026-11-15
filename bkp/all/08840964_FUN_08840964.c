// FUN_08840964 @ 08840964 (size 156)

undefined4 FUN_08840964(int param_1)

{
  uint uVar1;
  float fVar2;
  
  if ((((*(char *)(param_1 + 0x6c) == '\0') || (*(char *)(param_1 + 0x402) != '\0')) ||
      (*(char *)(param_1 + 0x403) != '\0')) || ((*(uint *)(param_1 + 1000) & 2) != 0)) {
    return 0;
  }
  if (*(char *)(param_1 + 0x325) == '\x02') {
    fVar2 = *(float *)(param_1 + 800);
    if (fVar2 < 2.1474836e+09) {
      uVar1 = (uint)fVar2;
    }
    else {
      uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
    }
    if ((uVar1 & 1) == 0) {
      return 0;
    }
  }
  return 1;
}


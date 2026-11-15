// FUN_088fd0a4 @ 088fd0a4 (size 192)

void FUN_088fd0a4(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    if ((*(float *)(DAT_08a27a00 + 0x2c) <= 3815.0) || (*(int *)(param_1 + 0x88) != 0)) {
      uVar1 = FUN_08922efc(&DAT_08a27878);
      if ((uVar1 & 1) == 0) {
        if (3760.0 < *(float *)(param_1 + 0x2c)) {
          *(undefined1 *)(param_1 + 0x27) = 0;
        }
        else {
          *(undefined1 *)(param_1 + 0x27) = 1;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x27) = 2;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x27) = 4;
    }
    *(undefined1 *)(param_1 + 0x25) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}


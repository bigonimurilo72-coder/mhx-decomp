// FUN_088a95e8 @ 088a95e8 (size 88)

void FUN_088a95e8(int param_1)

{
  FUN_0880701c(param_1,2,1,0x10);
  *(undefined1 *)(param_1 + 0x25) = 7;
  *(undefined1 *)(param_1 + 0x26) = 0;
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x27) = 1;
  }
  return;
}


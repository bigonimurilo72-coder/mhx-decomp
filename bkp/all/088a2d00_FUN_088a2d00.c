// FUN_088a2d00 @ 088a2d00 (size 128)

void FUN_088a2d00(int param_1)

{
  short sVar1;
  
  if (*(char *)(param_1 + 0x72) == '\0') {
    FUN_0880701c(param_1,0x11,1,0x10);
    sVar1 = *(short *)(param_1 + 0x66);
  }
  else {
    FUN_0880701c(param_1,0x12,1,0x10);
    sVar1 = *(short *)(param_1 + 0x66);
  }
  *(undefined1 *)(param_1 + 0x25) = 3;
  *(undefined1 *)(param_1 + 0x26) = 0;
  if (sVar1 == -0x4000) {
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x27) = 1;
  }
  return;
}


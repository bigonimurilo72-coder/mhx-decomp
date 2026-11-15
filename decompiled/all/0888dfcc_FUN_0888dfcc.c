// FUN_0888dfcc @ 0888dfcc (size 108)

void FUN_0888dfcc(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_08922efc(&DAT_08a27878);
  if ((uVar1 & 3) == 0) {
    FUN_0888e1fc(param_1);
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      *(undefined1 *)(param_1 + 0x27) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x27) = 2;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
  return;
}


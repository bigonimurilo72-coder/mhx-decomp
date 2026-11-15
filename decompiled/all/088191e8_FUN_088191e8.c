// FUN_088191e8 @ 088191e8 (size 144)

void FUN_088191e8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_08921ad8(&DAT_08a32360);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    if (((DAT_08a2784c == '\b') || (DAT_08a2784c == '\x06')) || (DAT_08a2784c == '\x04')) {
      FUN_08916494(&DAT_089f22e0,4);
    }
    else {
      FUN_08916494(&DAT_089f22e0,5);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


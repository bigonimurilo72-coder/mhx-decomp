// FUN_0892ac64 @ 0892ac64 (size 188)

void FUN_0892ac64(int param_1)

{
  if (*(char *)(param_1 + 0xdb) != '\0') {
    FUN_0880701c(param_1,0,0,0x10);
    *(undefined1 *)(param_1 + 0x25) = 4;
    *(undefined1 *)(param_1 + 0x26) = 0;
    if ((*(byte *)(param_1 + 0x6b) & 1) == 0) {
      if ((*(byte *)(param_1 + 0x6b) & 0x10) == 0) {
        FUN_0883fe98(DAT_08a27a00);
      }
      else {
        FUN_0892ad98(param_1);
      }
      FUN_088187fc(&DAT_089f2a00);
    }
    else {
      FUN_08916494(&DAT_089f22e0,3);
      FUN_0883fe28(0xc2480000,DAT_08a27a00,0x4000);
    }
  }
  FUN_08807100(param_1);
  return;
}


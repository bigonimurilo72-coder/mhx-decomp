// FUN_08959b7c @ 08959b7c (size 152)

void FUN_08959b7c(int param_1)

{
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  if ((DAT_08a27858 & 4) != 0) {
    FUN_088184e0(&DAT_089f2a00,6);
    FUN_088184e0(&DAT_089f2a00,7);
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}


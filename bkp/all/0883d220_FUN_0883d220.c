// FUN_0883d220 @ 0883d220 (size 140)

void FUN_0883d220(int param_1)

{
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_0883fa20(param_1,3);
  }
  if (*(char *)(param_1 + 0x39d) == '\0') {
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  else {
    FUN_0883e708(param_1);
    FUN_0883ed1c(param_1);
  }
  FUN_0883e6e0(param_1);
  FUN_0883e6b8(param_1);
  return;
}


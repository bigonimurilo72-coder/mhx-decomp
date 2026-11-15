// FUN_0883bcd4 @ 0883bcd4 (size 96)

void FUN_0883bcd4(int param_1)

{
  if (*(char *)(param_1 + 0xdb) != '\0') {
    if (*(char *)(param_1 + 0x27) == '\0') {
      *(undefined1 *)(param_1 + 0x25) = 6;
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined1 *)(param_1 + 0x3d4) = 1;
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x54))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x50));
  }
  return;
}


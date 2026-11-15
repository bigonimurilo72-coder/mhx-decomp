// FUN_08943088 @ 08943088 (size 120)

void FUN_08943088(int param_1)

{
  if (*(char *)(param_1 + 0x7c) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    return;
  }
  if (*(char *)(param_1 + 0x27) == '\0') {
    *(undefined1 *)(param_1 + 0x27) = 1;
    FUN_08943380(param_1);
  }
  FUN_089433d8(param_1);
  FUN_08943364(param_1);
  FUN_089432e0(param_1);
  return;
}


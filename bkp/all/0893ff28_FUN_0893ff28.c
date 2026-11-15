// FUN_0893ff28 @ 0893ff28 (size 148)

void FUN_0893ff28(int param_1)

{
  if (*(char *)(param_1 + 0x27) == '\0') {
    *(undefined1 *)(param_1 + 0x27) = 1;
    FUN_08940538(param_1);
    FUN_0880701c(param_1,2,0,0x10);
  }
  if (*(char *)(param_1 + 0x70) != '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined1 *)(param_1 + 0x27) = 0;
    FUN_08940494(param_1);
  }
  if (*(char *)(param_1 + 0x78) != '\0') {
    *(undefined1 *)(param_1 + 0x26) = 5;
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
  FUN_0894051c(param_1);
  FUN_089404e8(param_1);
  *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x80);
  return;
}


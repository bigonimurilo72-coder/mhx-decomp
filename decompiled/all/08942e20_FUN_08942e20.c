// FUN_08942e20 @ 08942e20 (size 152)

void FUN_08942e20(int param_1)

{
  if (*(char *)(param_1 + 0x27) == '\0') {
    *(undefined1 *)(param_1 + 0x27) = 1;
    FUN_08943380(param_1);
    *(undefined2 *)(param_1 + 0xe0) = 0;
    FUN_0880701c(param_1,2,0,0x10);
  }
  if (*(char *)(param_1 + 0x70) != '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined1 *)(param_1 + 0x27) = 0;
    FUN_08943290(param_1);
  }
  if (*(char *)(param_1 + 0x78) != '\0') {
    *(undefined1 *)(param_1 + 0x26) = 5;
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
  FUN_08943364(param_1);
  FUN_089432e0(param_1);
  *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x80);
  return;
}


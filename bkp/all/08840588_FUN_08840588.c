// FUN_08840588 @ 08840588 (size 88)

void FUN_08840588(int param_1,undefined1 param_2)

{
  if (*(short *)(param_1 + 0x314) != 0) {
    *(undefined1 *)(param_1 + 0x407) = param_2;
    *(undefined1 *)(param_1 + 0x401) = 1;
    *(undefined1 *)(param_1 + 0x405) = 1;
    *(undefined1 *)(param_1 + 0x24) = 4;
    *(undefined1 *)(param_1 + 0x27) = 0;
    FUN_088408b8(param_1);
    FUN_08840530(param_1);
  }
  return;
}


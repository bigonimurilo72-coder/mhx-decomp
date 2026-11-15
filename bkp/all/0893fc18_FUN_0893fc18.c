// FUN_0893fc18 @ 0893fc18 (size 56)

undefined4 FUN_0893fc18(int param_1,int param_2)

{
  if (*(char *)(param_2 + 0x76) == '\0') {
    *(int *)(param_2 + 0xa8) = param_1;
    *(undefined4 *)(param_2 + 0xac) = *(undefined4 *)(param_1 + 8);
    *(undefined1 *)(param_2 + 0x77) = 1;
    *(undefined1 *)(param_2 + 0x7c) = 0;
    *(undefined1 *)(param_2 + 0x7d) = 0;
    *(undefined1 *)(param_2 + 0x76) = 1;
    return 1;
  }
  return 0;
}


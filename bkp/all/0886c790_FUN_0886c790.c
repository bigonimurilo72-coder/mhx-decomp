// FUN_0886c790 @ 0886c790 (size 92)

void FUN_0886c790(int param_1)

{
  if (*(char *)(param_1 + 0x26) == '\0') {
    FUN_08804000(param_1);
    FUN_0880e168(param_1);
    if (*(short *)(param_1 + 0x14e) != 0) {
      *(undefined4 *)(param_1 + 0x8c) = 1;
      *(undefined2 *)(param_1 + 0x314) = 0;
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  return;
}


// FUN_08859714 @ 08859714 (size 128)

void FUN_08859714(int param_1)

{
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    FUN_0880701c(param_1,3,1,0x10);
    FUN_08859964(param_1,1);
    FUN_08804544(param_1,0x10021);
  }
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = *(undefined1 *)(param_1 + 0x27);
  }
  FUN_08807100(param_1);
  return;
}


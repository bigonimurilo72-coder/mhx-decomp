// FUN_088d77b0 @ 088d77b0 (size 120)

void FUN_088d77b0(int param_1)

{
  FUN_08807100();
  if (*(char *)(param_1 + 0xdb) == '\0') {
    if (*(char *)(param_1 + 0xaf) != '\0') {
      *(undefined1 *)(param_1 + 0x25) = 10;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  else {
    FUN_0880701c(param_1,*(uint *)(param_1 + 0x7c) & 0xffff,0,0x10);
    *(undefined1 *)(param_1 + 0x25) = 4;
    *(undefined4 *)(param_1 + 0x10) = 0x42b40000;
    *(undefined4 *)(param_1 + 0x78) = 5;
  }
  return;
}


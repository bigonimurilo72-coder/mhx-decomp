// FUN_088749d4 @ 088749d4 (size 116)

void FUN_088749d4(int param_1)

{
  if (*(char *)(param_1 + 0xdb) != '\0') {
    if (*(int *)(param_1 + 0x70) == 0) {
      FUN_0880701c(param_1,0,0,0x10);
    }
    else {
      FUN_0880701c(param_1,1,0,0x10);
    }
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 3;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


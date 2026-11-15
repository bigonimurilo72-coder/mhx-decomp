// FUN_088524e8 @ 088524e8 (size 88)

void FUN_088524e8(int param_1)

{
  *(undefined1 *)(param_1 + 0x31d) = 0;
  FUN_08804544(param_1,0x10014);
  if (*(char *)(param_1 + 0x6b) == '\0') {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 1;
    FUN_088522c8(param_1);
  }
  return;
}


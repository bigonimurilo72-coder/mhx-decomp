// FUN_08852430 @ 08852430 (size 96)

void FUN_08852430(int param_1)

{
  *(undefined1 *)(param_1 + 0x31d) = 0;
  FUN_08804544(param_1,0x10014);
  FUN_08852578(param_1);
  if (*(char *)(param_1 + 0x6b) == '\0') {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 1;
    FUN_088522c8(param_1);
  }
  return;
}


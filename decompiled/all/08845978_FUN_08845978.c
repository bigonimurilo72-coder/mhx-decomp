// FUN_08845978 @ 08845978 (size 112)

void FUN_08845978(int param_1)

{
  if (*(char *)(param_1 + 0x6a) == '\0') {
    FUN_08845a34(param_1);
  }
  if (*(char *)(param_1 + 0x24) == '\x03') {
    FUN_08804544(param_1,0x10015);
  }
  else {
    FUN_08804544(param_1,0x10014);
  }
  *(undefined1 *)(param_1 + 0x24) = 5;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  return;
}


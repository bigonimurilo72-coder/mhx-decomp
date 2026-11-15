// FUN_088401ec @ 088401ec (size 68)

void FUN_088401ec(int param_1)

{
  if (*(char *)(param_1 + 0x24) == '\x01') {
    *(undefined1 *)(param_1 + 0x25) = 0x12;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x403) = 1;
    *(undefined1 *)(param_1 + 0x401) = 1;
    FUN_08804544(param_1,0x20003);
  }
  return;
}


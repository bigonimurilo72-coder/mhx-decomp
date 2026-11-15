// FUN_08838ad0 @ 08838ad0 (size 64)

void FUN_08838ad0(int param_1)

{
  if (*(char *)(param_1 + 0xdb) != '\0') {
    FUN_0883f870(param_1);
    *(undefined1 *)(param_1 + 0x3d4) = 1;
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}


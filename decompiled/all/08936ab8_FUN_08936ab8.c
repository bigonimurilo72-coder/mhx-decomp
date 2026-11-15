// FUN_08936ab8 @ 08936ab8 (size 164)

void FUN_08936ab8(int param_1)

{
  byte bVar1;
  
  FUN_08807364();
  if (*(char *)(param_1 + 0x6a) == '\x03') {
    bVar1 = *(byte *)(param_1 + 0x25);
    if (bVar1 == 0) {
      *(char *)(param_1 + 0x70) = *(char *)(param_1 + 0x70) + -0x10;
      if (*(byte *)(param_1 + 0x70) < 0x10) {
        *(undefined1 *)(param_1 + 0x25) = 1;
      }
    }
    else if (bVar1 < 2) {
      *(char *)(param_1 + 0x70) = *(char *)(param_1 + 0x70) + '\x10';
      if (0xef < *(byte *)(param_1 + 0x70)) {
        *(byte *)(param_1 + 0x25) = bVar1 - 1;
      }
    }
    FUN_08936bac(param_1);
  }
  return;
}


// FUN_088e3830 @ 088e3830 (size 96)

void FUN_088e3830(int param_1)

{
  byte bVar1;
  
  *(undefined1 *)(param_1 + 0x9b) = *(undefined1 *)(param_1 + 0x9a);
  bVar1 = FUN_08922efc(&DAT_08a27878);
  *(byte *)(param_1 + 0x9a) = bVar1 & 7;
  if (*(char *)(param_1 + 0x9a) == *(char *)(param_1 + 0x9b)) {
    *(char *)(param_1 + 0x9a) = *(char *)(param_1 + 0x9a) + '\x01';
    *(byte *)(param_1 + 0x9a) = *(byte *)(param_1 + 0x9a) & 7;
  }
  return;
}


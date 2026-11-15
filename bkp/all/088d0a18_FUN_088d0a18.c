// FUN_088d0a18 @ 088d0a18 (size 180)

void FUN_088d0a18(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    *(undefined1 *)(param_1 + 0xe4) = 10;
    FUN_0880701c(param_1,*(undefined1 *)(param_1 + 0x70),1,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (bVar1 < 2) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,*(undefined1 *)(param_1 + 0x71),0,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if ((bVar1 < 3) && (*(char *)(param_1 + 0xdb) != '\0')) {
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}


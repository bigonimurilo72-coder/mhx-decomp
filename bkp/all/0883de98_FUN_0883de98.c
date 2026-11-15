// FUN_0883de98 @ 0883de98 (size 324)

void FUN_0883de98(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x36c);
  if ((uVar2 & 0x2000) != 0) {
    *(undefined1 *)(param_1 + 0x3a7) = 3;
    *(undefined1 *)(param_1 + 0x3a8) = 3;
  }
  if (*(char *)(param_1 + 0x3a9) == '\0') {
    if ((uVar2 & 0x80) != 0) {
      *(undefined1 *)(param_1 + 0x3a9) = 0xc;
      *(undefined1 *)(param_1 + 0x3aa) = 2;
    }
    if ((uVar2 & 0x20) != 0) {
      *(undefined1 *)(param_1 + 0x3a9) = 0xc;
      *(undefined1 *)(param_1 + 0x3aa) = 1;
    }
  }
  else {
    *(char *)(param_1 + 0x3a9) = *(char *)(param_1 + 0x3a9) + -1;
    if (*(char *)(param_1 + 0x3aa) == '\x01') {
      if ((uVar2 & 0x20) != 0) {
        *(undefined1 *)(param_1 + 0x3a7) = 3;
        *(undefined1 *)(param_1 + 0x3a8) = 2;
      }
    }
    else if ((uVar2 & 0x80) != 0) {
      *(undefined1 *)(param_1 + 0x3a7) = 3;
      *(undefined1 *)(param_1 + 0x3a8) = 1;
    }
  }
  if (*(char *)(param_1 + 0x3a7) != '\0') {
    *(undefined1 *)(param_1 + 0x39c) = 1;
    *(char *)(param_1 + 0x3a7) = *(char *)(param_1 + 0x3a7) + -1;
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x3a5);
  *(undefined1 *)(param_1 + 0x39c) = 0;
  if (bVar1 < 2) {
    if ((bVar1 != 0) && ((*(uint *)(param_1 + 0x368) & 0x80) != 0)) {
      *(undefined1 *)(param_1 + 0x39c) = 2;
      return;
    }
  }
  else if (bVar1 < 3) {
    if ((*(uint *)(param_1 + 0x368) & 0x20) != 0) {
      *(undefined1 *)(param_1 + 0x39c) = 2;
      return;
    }
  }
  else if ((bVar1 < 4) && ((*(uint *)(param_1 + 0x368) & 0x2000) != 0)) {
    *(undefined1 *)(param_1 + 0x39c) = 2;
  }
  return;
}


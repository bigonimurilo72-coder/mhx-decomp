// FUN_088b1498 @ 088b1498 (size 296)

void FUN_088b1498(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = FUN_088078bc();
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      if (*(char *)(param_1 + 0x27) != '\0') {
        FUN_0880701c(param_1,1,1,0);
        *(undefined1 *)(param_1 + 0x27) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,2,0,0);
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    if (*(char *)(param_1 + 0x27) != '\0') {
      FUN_0880701c(param_1,3,1,0);
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 4) {
    if ((uVar2 & 1) != 0) {
      FUN_08804544(param_1,0x300be);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  return;
}


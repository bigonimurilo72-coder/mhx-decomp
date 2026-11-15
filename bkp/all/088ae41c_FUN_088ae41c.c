// FUN_088ae41c @ 088ae41c (size 160)

void FUN_088ae41c(int param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = FUN_088078bc();
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_0880701c(param_1,0x30,1,0);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    if ((uVar2 & 0x100) == 0) {
      cVar1 = *(char *)(param_1 + 0xdb);
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x25) = 2;
      cVar1 = *(char *)(param_1 + 0xdb);
    }
    if (cVar1 != '\0') {
      FUN_0880701c(param_1,0x31,0,0);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  return;
}


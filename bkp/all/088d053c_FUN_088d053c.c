// FUN_088d053c @ 088d053c (size 172)

void FUN_088d053c(int param_1)

{
  uint uVar1;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    *(undefined1 *)(param_1 + 0xe4) = 0xf;
    FUN_0880701c(param_1,0x3e,1,0x10);
    FUN_08804544(param_1,0x300ef);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    uVar1 = FUN_088078bc(param_1);
    if ((uVar1 & 1) != 0) {
      FUN_08804544(param_1,0x10086);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  return;
}


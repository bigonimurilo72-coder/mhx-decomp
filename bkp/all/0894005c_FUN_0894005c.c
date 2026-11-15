// FUN_0894005c @ 0894005c (size 128)

void FUN_0894005c(int param_1)

{
  uint uVar1;
  
  if ((*(char *)(param_1 + 0x72) != '\0') && (uVar1 = FUN_088078bc(param_1), (uVar1 & 1) != 0)) {
    FUN_08804544(param_1,0x10086);
  }
  if (*(char *)(param_1 + 0x70) == '\0') {
    if (*(char *)(param_1 + 0xdb) == '\0') {
      FUN_089404e8(param_1);
      return;
    }
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}


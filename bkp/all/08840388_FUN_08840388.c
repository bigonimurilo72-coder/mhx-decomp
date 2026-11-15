// FUN_08840388 @ 08840388 (size 108)

void FUN_08840388(int param_1)

{
  int iVar1;
  
  if ((((*(char *)(param_1 + 0x24) == '\x01') && (iVar1 = FUN_08840a78(param_1), iVar1 != 0)) &&
      (((*(ushort *)(param_1 + 0x14e) & 4) != 0 || ((*(ushort *)(param_1 + 0x14e) & 8) != 0)))) &&
     (*(char *)(param_1 + 0x25) != '\x10')) {
    *(undefined1 *)(param_1 + 0x25) = 0x10;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}


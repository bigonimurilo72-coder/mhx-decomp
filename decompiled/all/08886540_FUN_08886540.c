// FUN_08886540 @ 08886540 (size 152)

void FUN_08886540(int param_1)

{
  if (*(byte *)(param_1 + 0x26) == 0) {
    *(undefined1 *)(param_1 + 0x26) = 1;
    FUN_0880701c(param_1,0x32,1,0);
  }
  else if ((*(byte *)(param_1 + 0x26) < 2) && (*(char *)(param_1 + 0xdb) != '\0')) {
    *(undefined1 *)(param_1 + 0x26) = 2;
    FUN_0880701c(param_1,0x37,0,0);
    FUN_08804544(param_1,0x30017);
  }
  FUN_08807100(param_1);
  return;
}


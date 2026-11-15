// FUN_088aeb50 @ 088aeb50 (size 164)

void FUN_088aeb50(int param_1)

{
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_0880701c(param_1,1,1,0);
    FUN_08804544(param_1,0x300c1);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if ((*(byte *)(param_1 + 0x26) < 2) && (*(char *)(param_1 + 0xdb) != '\0')) {
    *(undefined1 *)(param_1 + 0x31d) = 1;
    FUN_0880701c(param_1,2,0,0);
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 1;
  }
  return;
}


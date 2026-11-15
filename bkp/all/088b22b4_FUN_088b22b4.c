// FUN_088b22b4 @ 088b22b4 (size 108)

void FUN_088b22b4(int param_1)

{
  FUN_088078bc();
  if (*(char *)(param_1 + 0x26) == '\0') {
    FUN_0880701c(param_1,0x23,1,0);
    FUN_08804544(param_1,0x30044);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  FUN_08807100(param_1);
  return;
}


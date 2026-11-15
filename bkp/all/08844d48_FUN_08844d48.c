// FUN_08844d48 @ 08844d48 (size 88)

void FUN_08844d48(int param_1)

{
  if (*(char *)(param_1 + 0x6b) == '\0') {
    FUN_08844ebc(param_1);
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x31d) = 0;
  }
  FUN_08804544(param_1,0x10015);
  FUN_08844c38(param_1);
  return;
}


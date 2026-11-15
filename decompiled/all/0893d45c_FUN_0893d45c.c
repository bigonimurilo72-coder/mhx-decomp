// FUN_0893d45c @ 0893d45c (size 152)

void FUN_0893d45c(int param_1)

{
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_08804544(param_1,0x10012);
    *(undefined4 *)(param_1 + 0x54) = 0x3e99999a;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if ((*(byte *)(param_1 + 0x26) < 2) &&
          (FUN_088040d8(param_1), -28.0 <= *(float *)(param_1 + 0x30))) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}


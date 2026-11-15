// FUN_08933b40 @ 08933b40 (size 168)

void FUN_08933b40(int param_1)

{
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_08804544(param_1,0x10013);
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if ((*(byte *)(param_1 + 0x26) < 2) &&
          (FUN_088040d8(param_1), *(float *)(param_1 + 0x30) <= -540.0)) {
    *(undefined4 *)(param_1 + 0x30) = 0xc4070000;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}


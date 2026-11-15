// FUN_0893d350 @ 0893d350 (size 196)

void FUN_0893d350(int param_1)

{
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_08804544(param_1,0x10013);
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if ((*(byte *)(param_1 + 0x26) < 2) &&
          (FUN_088040d8(param_1), *(float *)(param_1 + 0x30) <= -60.0)) {
    *(undefined4 *)(param_1 + 0x30) = 0xc2700000;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    *(undefined1 *)(param_1 + 0x26) = 0;
    FUN_088184e0(&DAT_089f2a00,0);
    FUN_0883fe98(DAT_08a27a00);
  }
  return;
}


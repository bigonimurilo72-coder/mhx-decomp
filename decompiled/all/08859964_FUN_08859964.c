// FUN_08859964 @ 08859964 (size 112)

void FUN_08859964(int param_1,char param_2)

{
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfff9 | 2;
  *(undefined4 *)(param_1 + 0x2e0) = 0;
  *(undefined4 *)(param_1 + 0x2e8) = 0;
  if (param_2 == '\0') {
    *(undefined4 *)(param_1 + 0x2c8) = 0x40a00000;
    *(undefined4 *)(param_1 + 0x2e4) = 0x40a00000;
    *(undefined1 *)(param_1 + 0x31c) = 6;
    return;
  }
  *(undefined4 *)(param_1 + 0x2c8) = 0x40e00000;
  *(undefined4 *)(param_1 + 0x2e4) = 0x40e00000;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  return;
}


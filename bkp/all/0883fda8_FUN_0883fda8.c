// FUN_0883fda8 @ 0883fda8 (size 80)

void FUN_0883fda8(float param_1,int param_2)

{
  if (*(short *)(param_2 + 0x314) != 0) {
    *(float *)(param_2 + 0x30) = *(float *)(param_2 + 0x30) + param_1 * DAT_089ef680;
    if (*(float *)(param_2 + 0x48) < 0.0) {
      *(undefined4 *)(param_2 + 0x48) = 0;
    }
    *(ushort *)(param_2 + 0x14c) = *(ushort *)(param_2 + 0x14c) | 4;
    *(undefined1 *)(param_2 + 0x400) = 3;
  }
  return;
}


// FUN_0894ca70 @ 0894ca70 (size 540)

void FUN_0894ca70(int param_1)

{
  switch(*(undefined1 *)(param_1 + 0x6a)) {
  case 0:
    if (*(byte *)(param_1 + 0x25) == 0) {
      if ((*(uint *)(param_1 + 0x78) & 1) != 0) {
        *(undefined4 *)(param_1 + 0x44) = 0xbf000000;
        *(undefined1 *)(param_1 + 0x25) = 1;
      }
    }
    else if ((*(byte *)(param_1 + 0x25) < 2) &&
            (FUN_08804000(param_1), *(float *)(param_1 + 0x2c) <= -70.0)) {
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffffffe;
      *(undefined4 *)(param_1 + 0x2c) = 0xc28c0000;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    break;
  case 1:
    if (*(byte *)(param_1 + 0x25) == 0) {
      if ((*(uint *)(param_1 + 0x78) & 1) != 0) {
        *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
        *(undefined1 *)(param_1 + 0x25) = 1;
      }
    }
    else if ((*(byte *)(param_1 + 0x25) < 2) &&
            (FUN_08804000(param_1), 70.0 <= *(float *)(param_1 + 0x2c))) {
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffffffe;
      *(undefined4 *)(param_1 + 0x2c) = 0x428c0000;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    break;
  case 2:
    FUN_088040d8(param_1);
    *(short *)(param_1 + 0x60) =
         (short)(int)((float)*(ushort *)(param_1 + 0x60) - DAT_089ef680 * 128.0);
    if (*(float *)(param_1 + 0x30) <= 500.0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
    FUN_088041b4(param_1);
    *(short *)(param_1 + 0x60) =
         (short)(int)((float)*(ushort *)(param_1 + 0x60) + DAT_089ef680 * 128.0);
    if (*(float *)(param_1 + 0x30) <= 500.0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  return;
}


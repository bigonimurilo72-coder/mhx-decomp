// FUN_08900450 @ 08900450 (size 420)

void FUN_08900450(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    FUN_088040d8(param_1);
    if (*(float *)(param_1 + 0x30) <= 310.0) {
      *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x40400000;
      DAT_08a27918 = 0x40800000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      FUN_0894dd34(0x20,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      FUN_08804544(param_1,0x1003b);
      FUN_08804544(param_1,0x20047);
    }
  }
  else if (bVar1 < 2) {
    FUN_088040d8(param_1);
    if (*(float *)(param_1 + 0x30) <= 310.0) {
      *(undefined4 *)(param_1 + 0x48) = 0x3f000000;
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x40400000;
      DAT_08a27918 = 0x40800000;
      FUN_08804544(param_1,0x20047);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if ((bVar1 < 3) && (FUN_088040d8(param_1), *(float *)(param_1 + 0x30) <= 310.0)) {
    *(undefined4 *)(param_1 + 0x30) = 0x439b0000;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  return;
}


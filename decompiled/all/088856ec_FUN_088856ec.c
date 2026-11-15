// FUN_088856ec @ 088856ec (size 388)

void FUN_088856ec(int param_1)

{
  byte bVar1;
  
  *(short *)(param_1 + 0x90) =
       (short)(int)((float)*(ushort *)(param_1 + 0x90) + DAT_089ef680 * 256.0);
  bVar1 = *(byte *)(param_1 + 0x26);
  *(short *)(param_1 + 0x92) =
       (short)(int)((float)*(ushort *)(param_1 + 0x92) + DAT_089ef680 * 128.0);
  if (bVar1 == 0) {
    FUN_0880701c(param_1,0xe,0,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (1 < bVar1) {
    if (2 < bVar1) {
      return;
    }
    if (*(char *)(param_1 + 0xdb) == '\0') {
      return;
    }
    FUN_0880701c(param_1,8,0,0x10);
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0x42200000;
    return;
  }
  FUN_088040d8(param_1);
  if (*(float *)(param_1 + 0x30) <= -180.0) {
    FUN_0880701c(param_1,0xf,1,0x10);
    DAT_08a27910 = 0;
    DAT_08a27914 = 0x40800000;
    DAT_08a27918 = 0x41200000;
    FUN_08804544(param_1,0x1003b);
    *(undefined4 *)(param_1 + 0x30) = 0xc3340000;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  return;
}


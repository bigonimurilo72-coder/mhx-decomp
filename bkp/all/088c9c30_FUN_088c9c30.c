// FUN_088c9c30 @ 088c9c30 (size 296)

void FUN_088c9c30(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    if (*(float *)(param_1 + 0x48) <= 0.0) {
      FUN_088c76a8(param_1,0xe);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 2) {
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        *(undefined4 *)(param_1 + 0x2c) = 0x454b2000;
      }
      else {
        *(undefined4 *)(param_1 + 0x2c) = 0x4548a000;
      }
      FUN_088c76a8(param_1,0xc);
      FUN_08804544(param_1,0x3008f);
      FUN_0894dd34(0x54,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if ((bVar1 < 3) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_088cb528(param_1);
  }
  return;
}


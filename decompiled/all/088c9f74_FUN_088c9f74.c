// FUN_088c9f74 @ 088c9f74 (size 348)

void FUN_088c9f74(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_088c78e0(param_1);
      FUN_088c76a8(param_1,7);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 2) {
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      if (3300.0 <= *(float *)(param_1 + 0x2c)) {
        *(undefined4 *)(param_1 + 0x2c) = 0x454e4000;
        *(undefined4 *)(param_1 + 0x44) = 0;
        FUN_088c76a8(param_1,8);
        FUN_08804544(param_1,0x30091);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (*(float *)(param_1 + 0x2c) <= 3160.0) {
      *(undefined4 *)(param_1 + 0x2c) = 0x45458000;
      *(undefined4 *)(param_1 + 0x44) = 0;
      FUN_088c76a8(param_1,8);
      FUN_08804544(param_1,0x30091);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    FUN_088c79fc(param_1);
  }
  else if ((bVar1 < 3) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_088cb528(param_1);
  }
  return;
}


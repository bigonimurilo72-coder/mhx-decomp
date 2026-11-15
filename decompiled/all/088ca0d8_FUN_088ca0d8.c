// FUN_088ca0d8 @ 088ca0d8 (size 580)

void FUN_088ca0d8(int param_1)

{
  byte bVar1;
  bool bVar2;
  float fVar3;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        if (3180.0 <= *(float *)(param_1 + 0x2c)) {
          FUN_088c76cc(param_1);
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
          *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
          *(undefined1 *)(param_1 + 0x27) = 2;
        }
      }
      else if (*(float *)(param_1 + 0x2c) <= 3320.0) {
        FUN_088c76cc(param_1);
        *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        *(undefined1 *)(param_1 + 0x27) = 2;
      }
    }
    else {
      fVar3 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar3;
      if (fVar3 < 2.1474836e+09) {
        bVar2 = (int)fVar3 == 0;
      }
      else {
        bVar2 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        FUN_088c76cc(param_1);
        *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + -1;
        if (*(char *)(param_1 + 0x27) == '\0') {
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        }
        else {
          *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
        }
      }
    }
  }
  else if (bVar1 < 3) {
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      if (3250.0 <= *(float *)(param_1 + 0x2c)) {
        *(undefined4 *)(param_1 + 0x2c) = 0x454b2000;
        *(undefined4 *)(param_1 + 0x44) = 0;
        FUN_088c76a8(param_1,5);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (*(float *)(param_1 + 0x2c) <= 3210.0) {
      *(undefined4 *)(param_1 + 0x2c) = 0x4548a000;
      *(undefined4 *)(param_1 + 0x44) = 0;
      FUN_088c76a8(param_1,5);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if ((bVar1 < 4) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_088cb528(param_1);
  }
  return;
}


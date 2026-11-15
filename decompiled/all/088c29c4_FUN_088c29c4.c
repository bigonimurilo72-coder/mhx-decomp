// FUN_088c29c4 @ 088c29c4 (size 652)

void FUN_088c29c4(int param_1)

{
  byte bVar1;
  bool bVar2;
  float fVar3;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (5 < bVar1) {
    return;
  }
  if (bVar1 == 1) {
    fVar3 = *(float *)(param_1 + 0x10) - DAT_089ef680;
  }
  else {
    if (bVar1 == 2) {
      if (0.0 < *(float *)(param_1 + 0x48)) {
        return;
      }
      FUN_088bfbe8(param_1);
      FUN_088bfbc4(param_1,0x14);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      return;
    }
    if (bVar1 == 3) {
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
        return;
      }
      FUN_088bfbc4(param_1,0x15);
      FUN_08804544(param_1,0x3008f);
      FUN_0894dd34(0x56,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      return;
    }
    if (bVar1 == 4) {
      if (*(char *)(param_1 + 0xdb) == '\0') {
        return;
      }
      FUN_088bfc44(param_1);
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      return;
    }
    if (bVar1 == 5) {
      fVar3 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar3;
      if (fVar3 < 2.1474836e+09) {
        bVar2 = (int)fVar3 == 0;
      }
      else {
        bVar2 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
      }
      if (!bVar2) {
        return;
      }
      FUN_088c3690(param_1);
      return;
    }
    FUN_088bfc44(param_1);
    *(undefined4 *)(param_1 + 0x10) = 0x41600000;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    fVar3 = 14.0 - DAT_089ef680;
  }
  *(float *)(param_1 + 0x10) = fVar3;
  if (fVar3 < 2.1474836e+09) {
    bVar2 = (int)fVar3 == 0;
  }
  else {
    bVar2 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar2) {
    *(undefined4 *)(param_1 + 0x48) = 0x4019999a;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    FUN_088bfbc4(param_1,0x13);
    FUN_08804544(param_1,0x3008c);
    FUN_08804544(param_1,0x300b4);
    FUN_0894dd34(0x56,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  return;
}


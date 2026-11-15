// FUN_088bccb0 @ 088bccb0 (size 468)

void FUN_088bccb0(int param_1)

{
  byte bVar1;
  bool bVar2;
  float fVar3;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      fVar3 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar3;
      if (fVar3 < 2.1474836e+09) {
        bVar2 = (int)fVar3 == 0;
      }
      else {
        bVar2 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        FUN_088b9c98(param_1);
        *(undefined4 *)(param_1 + 0x48) = 0x40533333;
        *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
        FUN_08804544(param_1,0x3008c);
        FUN_08804544(param_1,0x300a0);
        FUN_088b9c74(param_1,7);
        FUN_0894dd34(0x54,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (*(float *)(param_1 + 0x48) <= 0.0) {
      FUN_088b9c98(param_1);
      FUN_088b9c74(param_1,8);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      FUN_088b9c74(param_1,9);
      FUN_08804544(param_1,0x3008f);
      FUN_0894dd34(0x54,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if ((bVar1 < 4) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_088bce8c(param_1);
  }
  return;
}


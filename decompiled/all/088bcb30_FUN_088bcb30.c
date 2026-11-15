// FUN_088bcb30 @ 088bcb30 (size 380)

void FUN_088bcb30(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      FUN_088b9c98(param_1);
      *(undefined4 *)(param_1 + 0x48) = 0x40533333;
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      FUN_08804544(param_1,0x3008c);
      FUN_08804544(param_1,0x300a0);
      FUN_088b9c74(param_1,7);
      FUN_0894dd34(0x54,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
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
      FUN_088b9c98(param_1);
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


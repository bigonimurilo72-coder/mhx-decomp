// FUN_088c9d60 @ 088c9d60 (size 532)

void FUN_088c9d60(int param_1)

{
  uint uVar1;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    if (*(float *)(param_1 + 0x48) <= 0.0) {
      FUN_088c76a8(param_1,0xe);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 1:
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        *(undefined4 *)(param_1 + 0x2c) = 0x45458000;
      }
      else {
        *(undefined4 *)(param_1 + 0x2c) = 0x454e4000;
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
    break;
  case 2:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_088cb528(param_1);
    }
    break;
  case 10:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_088c76a8(param_1,0xf);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xb:
    uVar1 = FUN_088078bc(param_1);
    if ((uVar1 & 0x1000) != 0) {
      FUN_08804544(param_1,0x3008d);
      FUN_08804544(param_1,0x300a1);
      *(undefined4 *)(param_1 + 0x48) = 0x40533333;
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xc:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_088c76a8(param_1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xd:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_088c76a8(param_1,0x11);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xe:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_088c76a8(param_1,0x12);
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
  }
  return;
}


// FUN_088c94ec @ 088c94ec (size 512)

void FUN_088c94ec(int param_1)

{
  int iVar1;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    if ((DAT_08a27858 & 2) != 0) {
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
      *(undefined2 *)(param_1 + 0x62) = 0x4000;
      *(undefined1 *)(param_1 + 0x6c) = 1;
      FUN_088c76a8(param_1,4);
      *(undefined4 *)(param_1 + 0x44) = 0x3f733333;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 1:
    if (*(float *)(param_1 + 0x2c) < 3160.0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0x45458000;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    FUN_088c76a8(param_1,0x29);
    *(undefined2 *)(param_1 + 0x314) = 0x10;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  case 2:
    break;
  case 3:
    FUN_088c76a8(param_1,0x1a);
    FUN_08804544(param_1,0x300aa);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 4:
    if (*(char *)(param_1 + 0xdb) == '\0') {
      return;
    }
    iVar1 = *(int *)(param_1 + 0xa8);
    if ((iVar1 != 0) && (*(int *)(param_1 + 0xac) == *(int *)(iVar1 + 8))) {
      *(char *)(iVar1 + 0x25) = *(char *)(iVar1 + 0x25) + '\x01';
    }
    FUN_088c76a8(param_1,0x2a);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  case 5:
    break;
  case 6:
    FUN_088c76a8(param_1,0x2b);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 7:
    if (*(char *)(param_1 + 0xdb) == '\0') {
      return;
    }
    iVar1 = *(int *)(param_1 + 0xa8);
    if ((iVar1 != 0) && (*(int *)(param_1 + 0xac) == *(int *)(iVar1 + 8))) {
      *(char *)(iVar1 + 0x25) = *(char *)(iVar1 + 0x25) + '\x01';
    }
    FUN_088c76a8(param_1,0x29);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  case 8:
    break;
  case 9:
    FUN_088c66c4(param_1,1);
  }
  return;
}


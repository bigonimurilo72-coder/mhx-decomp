// FUN_088c167c @ 088c167c (size 544)

void FUN_088c167c(int param_1)

{
  byte bVar1;
  bool bVar2;
  float fVar3;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 0xb) {
    switch(bVar1) {
    case 0:
      if ((DAT_08a27858 & 2) != 0) {
        *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
        *(char *)(param_1 + 0x26) = (char)((int)((uint)bVar1 * 4) >> 2) + '\x01';
      }
      break;
    case 1:
      fVar3 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar3;
      if (fVar3 < 2.1474836e+09) {
        bVar2 = (int)fVar3 == 0;
      }
      else {
        bVar2 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        *(undefined1 *)(param_1 + 0x6c) = 1;
        *(undefined2 *)(param_1 + 0x66) = 0xc000;
        *(undefined2 *)(param_1 + 0x62) = 0xc000;
        FUN_088bfbc4(param_1,10);
        *(undefined4 *)(param_1 + 0x44) = 0xbf733333;
        *(undefined4 *)(param_1 + 0x50) = 0;
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 2:
      if (3300.0 < *(float *)(param_1 + 0x2c)) {
        return;
      }
      *(undefined4 *)(param_1 + 0x2c) = 0x454e4000;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      FUN_088bfbc4(param_1,0);
      *(undefined2 *)(param_1 + 0x314) = 0x10;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    case 3:
      break;
    case 4:
      FUN_088bfbc4(param_1,0x26);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      break;
    case 5:
      if (*(char *)(param_1 + 0xdb) == '\0') {
        return;
      }
      FUN_08804544(param_1,0x300bf);
      FUN_088bfbc4(param_1,0x27);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    case 6:
      break;
    case 7:
      FUN_088bfbc4(param_1,0x28);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      break;
    case 8:
      if (*(char *)(param_1 + 0xdb) == '\0') {
        return;
      }
      FUN_088bfbc4(param_1,0);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    case 9:
      break;
    case 10:
      *(undefined1 *)(param_1 + 0x31d) = 1;
      FUN_088c3690(param_1);
    }
  }
  return;
}


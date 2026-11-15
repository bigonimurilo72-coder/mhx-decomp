// FUN_088c2084 @ 088c2084 (size 396)

void FUN_088c2084(int param_1)

{
  byte bVar1;
  char *pcVar2;
  
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    if (*(float *)(param_1 + 0x2c) <= 3160.0) {
      bVar1 = *(byte *)(param_1 + 0x26);
      goto LAB_088c2184;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0x45458000;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_088bfbc4(param_1,0xe);
    FUN_08804544(param_1,0x30091);
    pcVar2 = (char *)(param_1 + 0x26);
    *pcVar2 = *pcVar2 + '\x01';
    *pcVar2 = '\x02';
  }
  else {
    if (3300.0 <= *(float *)(param_1 + 0x2c)) {
      bVar1 = *(byte *)(param_1 + 0x26);
      goto LAB_088c2184;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0x454e4000;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_088bfbc4(param_1,0xe);
    FUN_08804544(param_1,0x30091);
    pcVar2 = (char *)(param_1 + 0x26);
    *pcVar2 = *pcVar2 + '\x01';
    *pcVar2 = '\x02';
  }
  bVar1 = *(byte *)(param_1 + 0x26);
LAB_088c2184:
  if (bVar1 == 0) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_088bfda0(param_1);
      FUN_088bfbc4(param_1,0xd);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 2) {
    FUN_088bfebc(param_1);
  }
  else if ((bVar1 < 3) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_088c3690(param_1);
  }
  return;
}


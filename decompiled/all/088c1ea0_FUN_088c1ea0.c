// FUN_088c1ea0 @ 088c1ea0 (size 472)

void FUN_088c1ea0(int param_1)

{
  short sVar1;
  int iVar2;
  byte bVar3;
  char *pcVar4;
  
  if (*(char *)(param_1 + 0x27) == '\0') {
    if (*(char *)(param_1 + 0x79) == '\x16') {
      iVar2 = FUN_088bf774(param_1);
      if (iVar2 == 1) {
        *(undefined1 *)(param_1 + 0x79) = 0x1a;
        FUN_088bee5c(param_1);
        return;
      }
      goto LAB_088c1edc;
    }
    sVar1 = *(short *)(param_1 + 0x66);
  }
  else {
LAB_088c1edc:
    sVar1 = *(short *)(param_1 + 0x66);
  }
  if (sVar1 == 0x4000) {
    if (*(float *)(param_1 + 0x2c) <= 3300.0) {
      bVar3 = *(byte *)(param_1 + 0x26);
      goto LAB_088c1ff0;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0x454e4000;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_088bfbc4(param_1,0xe);
    FUN_08804544(param_1,0x30091);
    pcVar4 = (char *)(param_1 + 0x26);
    *pcVar4 = *pcVar4 + '\x01';
    *pcVar4 = '\x02';
  }
  else {
    if (3160.0 <= *(float *)(param_1 + 0x2c)) {
      bVar3 = *(byte *)(param_1 + 0x26);
      goto LAB_088c1ff0;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0x45458000;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_088bfbc4(param_1,0xe);
    FUN_08804544(param_1,0x30091);
    pcVar4 = (char *)(param_1 + 0x26);
    *pcVar4 = *pcVar4 + '\x01';
    *pcVar4 = '\x02';
  }
  bVar3 = *(byte *)(param_1 + 0x26);
LAB_088c1ff0:
  if (bVar3 == 0) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_088bfda0(param_1);
      FUN_088bfbc4(param_1,0xd);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar3 < 2) {
    FUN_088bfebc(param_1);
  }
  else if ((bVar3 < 3) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_088c3690(param_1);
  }
  return;
}


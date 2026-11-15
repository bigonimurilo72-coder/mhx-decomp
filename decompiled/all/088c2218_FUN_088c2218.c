// FUN_088c2218 @ 088c2218 (size 456)

void FUN_088c2218(int param_1)

{
  int iVar1;
  byte bVar2;
  char *pcVar3;
  
  if (((*(char *)(param_1 + 0x27) == '\0') && (*(char *)(param_1 + 0x79) == '\x17')) &&
     (iVar1 = FUN_088bf774(param_1), iVar1 == 1)) {
    *(undefined1 *)(param_1 + 0x79) = 0x1a;
    FUN_088bee5c(param_1);
    return;
  }
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    if (*(float *)(param_1 + 0x2c) <= 3230.0) {
      bVar2 = *(byte *)(param_1 + 0x26);
      goto LAB_088c2354;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0x4549e000;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_088bfbc4(param_1,0xe);
    FUN_08804544(param_1,0x30091);
    pcVar3 = (char *)(param_1 + 0x26);
    *pcVar3 = *pcVar3 + '\x01';
    *pcVar3 = '\x02';
  }
  else {
    if (3230.0 <= *(float *)(param_1 + 0x2c)) {
      bVar2 = *(byte *)(param_1 + 0x26);
      goto LAB_088c2354;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0x4549e000;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_088bfbc4(param_1,0xe);
    FUN_08804544(param_1,0x30091);
    pcVar3 = (char *)(param_1 + 0x26);
    *pcVar3 = *pcVar3 + '\x01';
    *pcVar3 = '\x02';
  }
  bVar2 = *(byte *)(param_1 + 0x26);
LAB_088c2354:
  if (bVar2 == 0) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_088bfda0(param_1);
      FUN_088bfbc4(param_1,0xd);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar2 < 2) {
    FUN_088bfebc(param_1);
  }
  else if ((bVar2 < 3) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_088c3690(param_1);
  }
  return;
}


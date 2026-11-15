// FUN_088c302c @ 088c302c (size 484)

void FUN_088c302c(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  *(undefined1 *)(param_1 + 0x31c) = 0;
  fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  bVar1 = *(byte *)(param_1 + 0x26);
  *(float *)(param_1 + 0x10) = fVar4;
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      iVar2 = *(int *)(param_1 + 0xa8);
      if (((iVar2 != 0) && (*(int *)(param_1 + 0xac) == *(int *)(iVar2 + 8))) &&
         (*(char *)(iVar2 + 0x81) == '\x02')) {
        FUN_088bffa0(param_1);
        FUN_088bfbc4(param_1,7);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_088bfbc4(param_1,8);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    FUN_088bffa0(param_1);
    if (*(char *)(param_1 + 0x7a) != '\0') {
      FUN_088bfbe8(param_1);
      FUN_088bfbc4(param_1,9);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if ((bVar1 < 4) && (*(char *)(param_1 + 0xdb) != '\0')) {
    iVar2 = *(int *)(param_1 + 0xa8);
    if ((iVar2 != 0) &&
       ((*(int *)(param_1 + 0xac) == *(int *)(iVar2 + 8) && (*(char *)(iVar2 + 0x82) != '\0')))) {
      FUN_088c3690(param_1);
      return;
    }
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar3 < 0x12d) {
      FUN_088bffa0(param_1);
      FUN_088bfbc4(param_1,7);
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
    else {
      FUN_088c3690(param_1);
    }
  }
  return;
}


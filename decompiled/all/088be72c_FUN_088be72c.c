// FUN_088be72c @ 088be72c (size 296)

void FUN_088be72c(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    if (*(char *)(param_1 + 0x7a) == '\x01') {
      FUN_088bfc44(param_1);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else {
      iVar3 = FUN_088bf698(param_1);
      if (iVar3 == 1) {
        *(undefined1 *)(param_1 + 0x7b) = 1;
        FUN_088c3690(param_1);
      }
    }
  }
  else if (bVar1 < 2) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
      *(byte *)(param_1 + 0x26) = bVar1 + 1;
    }
  }
  else if (bVar1 < 3) {
    fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      bVar2 = (int)fVar4 == 0;
    }
    else {
      bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      FUN_088c3690(param_1);
    }
  }
  return;
}


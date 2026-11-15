// FUN_088c1cb4 @ 088c1cb4 (size 488)

void FUN_088c1cb4(int param_1)

{
  byte bVar1;
  bool bVar2;
  float fVar3;
  
  if (*(char *)(param_1 + 0x31e) != '\0') {
    *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x318);
    *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    FUN_088bfbc4(param_1,2);
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined1 *)(param_1 + 0x27) = 1;
    *(undefined1 *)(param_1 + 0x31c) = 0;
    return;
  }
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
        *(undefined1 *)(param_1 + 0x31c) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0x42700000;
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x31c) = 0;
      fVar3 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar3;
      if (fVar3 < 2.1474836e+09) {
        bVar2 = (int)fVar3 == 0;
      }
      else {
        bVar2 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        if (*(char *)(param_1 + 0x27) == '\0') {
          *(undefined1 *)(param_1 + 0x7b) = 0;
          FUN_088c3690(param_1);
          return;
        }
        FUN_088bfbc4(param_1,3);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
  }
  else if (bVar1 < 3) {
    *(undefined1 *)(param_1 + 0x31c) = 0;
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x7b) = 0;
      FUN_088c3690(param_1);
    }
  }
  else if ((bVar1 < 4) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_088c3690(param_1);
  }
  return;
}


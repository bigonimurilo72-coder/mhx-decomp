// FUN_088c2eb0 @ 088c2eb0 (size 376)

void FUN_088c2eb0(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  *(undefined1 *)(param_1 + 0x31c) = 0;
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_088bfbc4(param_1,8);
        *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else {
      fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar4;
      if (fVar4 < 2.1474836e+09) {
        bVar2 = (int)fVar4 == 0;
      }
      else {
        bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        iVar3 = *(int *)(param_1 + 0xa8);
        if ((iVar3 != 0) && (*(int *)(param_1 + 0xac) == *(int *)(iVar3 + 8))) {
          *(undefined1 *)(iVar3 + 0x81) = 2;
        }
        *(undefined1 *)(param_1 + 0x7a) = 0;
        *(undefined2 *)(param_1 + 0x72) = 0xffff;
        FUN_088bffa0(param_1);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
  }
  else if (bVar1 < 3) {
    FUN_088bffa0(param_1);
    if (*(char *)(param_1 + 0x7a) != '\0') {
      FUN_088c40ec(param_1);
      FUN_088bfbc4(param_1,9);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if ((bVar1 < 4) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_088c3690(param_1);
  }
  return;
}


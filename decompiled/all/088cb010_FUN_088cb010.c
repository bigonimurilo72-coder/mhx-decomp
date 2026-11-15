// FUN_088cb010 @ 088cb010 (size 560)

void FUN_088cb010(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  
  *(undefined1 *)(param_1 + 0x31c) = 0;
  bVar1 = *(byte *)(param_1 + 0x26);
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  if (bVar1 == 0) {
    iVar3 = *(int *)(param_1 + 0xa8);
    if (((iVar3 != 0) && (*(int *)(param_1 + 0xac) == *(int *)(iVar3 + 8))) &&
       (*(char *)(iVar3 + 0x81) != '\0')) {
      FUN_088c7a8c(param_1);
      FUN_088c76a8(param_1,0x20);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 2) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_088c76a8(param_1,0x26);
      *(undefined4 *)(param_1 + 0x14) = 0x41a00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      *(undefined1 *)(param_1 + 0x27) = 3;
    }
  }
  else if (bVar1 < 3) {
    fVar5 = *(float *)(param_1 + 0x14) - DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      bVar2 = (int)fVar5 == 0;
    }
    else {
      bVar2 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + -1;
      FUN_088c76cc(param_1);
      if (*(char *)(param_1 + 0x27) == '\0') {
        fVar5 = *(float *)(param_1 + 0x10);
        if (fVar5 < 2.1474836e+09) {
          uVar4 = (uint)fVar5;
        }
        else {
          uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
        }
        if (300 < uVar4) {
          FUN_088cb528(param_1);
          return;
        }
        *(undefined4 *)(param_1 + 0x14) = 0x41f00000;
        *(undefined1 *)(param_1 + 0x27) = 3;
        return;
      }
      iVar3 = *(int *)(param_1 + 0xa8);
      *(undefined4 *)(param_1 + 0x14) = 0x41200000;
      if (((iVar3 != 0) && (*(int *)(param_1 + 0xac) == *(int *)(iVar3 + 8))) &&
         (*(char *)(iVar3 + 0x83) != '\0')) {
        FUN_088cb528(param_1);
      }
    }
  }
  return;
}


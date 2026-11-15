// FUN_088cb244 @ 088cb244 (size 428)

void FUN_088cb244(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  *(undefined1 *)(param_1 + 0x31c) = 0;
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_088c76a8(param_1,0x21);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 2) {
      iVar3 = *(int *)(param_1 + 0xa8);
      if (((iVar3 != 0) && (*(int *)(param_1 + 0xac) == *(int *)(iVar3 + 8))) &&
         (*(char *)(iVar3 + 0x81) == '\x02')) {
        *(undefined1 *)(iVar3 + 0x81) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0x42a00000;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 3) {
      fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar4;
      if (fVar4 < 2.1474836e+09) {
        bVar2 = (int)fVar4 == 0;
      }
      else {
        bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        *(undefined1 *)(param_1 + 0x7a) = 2;
        FUN_088cbab8(param_1);
        FUN_088c76a8(param_1,0x22);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 4) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_088cb528(param_1);
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0xa8);
      if (iVar3 != 0) {
        if ((*(int *)(param_1 + 0xac) == *(int *)(iVar3 + 8)) && (*(char *)(iVar3 + 0x81) != '\0'))
        {
          FUN_088c7a8c(param_1);
          FUN_088c76a8(param_1,0x20);
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        }
      }
    }
  }
  return;
}


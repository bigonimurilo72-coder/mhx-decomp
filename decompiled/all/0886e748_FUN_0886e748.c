// FUN_0886e748 @ 0886e748 (size 240)

void FUN_0886e748(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  float fVar3;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined4 *)(param_1 + 0x10) = 0x41c80000;
    FUN_08926568(0x3f800000,*(undefined2 *)(param_1 + 0x66),param_1 + 0x44);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else {
    FUN_08804000(param_1);
    fVar3 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar3;
    if (fVar3 < 2.1474836e+09) {
      bVar1 = (int)fVar3 == 0;
    }
    else {
      bVar1 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      uVar2 = 0x1555;
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        uVar2 = 0xeaaa;
      }
      FUN_08926514(0x3f800000,uVar2,param_1 + 0x44);
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
  }
  return;
}


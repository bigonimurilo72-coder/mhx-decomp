// FUN_088595c4 @ 088595c4 (size 336)

void FUN_088595c4(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  float fVar3;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0x42f00000;
    FUN_0880701c(param_1,1,0,0x10);
    FUN_08807100(param_1);
    FUN_08859964(param_1,0);
  }
  uVar1 = FUN_088058ac(param_1);
  fVar3 = *(float *)(param_1 + 0x10);
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  if (fVar3 < 2.1474836e+09) {
    iVar2 = (int)fVar3;
  }
  else {
    iVar2 = (int)(fVar3 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar2 == 0) {
    iVar2 = FUN_0880443c(0x42480000,0x42480000,param_1,DAT_08a27a00);
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x27) = 2;
    }
  }
  else {
    *(float *)(param_1 + 0x10) = fVar3 - DAT_089ef680;
    if (((*(short *)(param_1 + 0x66) == *(short *)(DAT_08a27a00 + 0x66)) &&
        (iVar2 = FUN_088043fc(0x42480000,param_1,DAT_08a27a00), iVar2 != 0)) &&
       (iVar2 = FUN_08859ec8(param_1), iVar2 != 0)) {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x27) = 4;
    }
  }
  return;
}


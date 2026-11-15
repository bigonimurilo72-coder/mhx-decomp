// FUN_088e7338 @ 088e7338 (size 260)

void FUN_088e7338(int param_1)

{
  char cVar1;
  uint uVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 0x10);
  if (fVar3 < 2.1474836e+09) {
    uVar2 = (uint)fVar3;
  }
  else {
    uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar2 < 0xf) {
    *(float *)(param_1 + 0x10) = fVar3 + DAT_089ef680;
  }
  else {
    if (*(int *)(param_1 + 0xa8) == 0) {
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + 1.5;
      }
      else {
        *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) - 1.5;
      }
      *(float *)(param_1 + 0x44) = -*(float *)(param_1 + 0x44);
      *(short *)(param_1 + 0x66) = *(short *)(param_1 + 0x66) + -0x8000;
      *(undefined4 *)(param_1 + 0xa8) = 1;
      cVar1 = *(char *)(param_1 + 0xdb);
    }
    else {
      cVar1 = *(char *)(param_1 + 0xdb);
    }
    if (cVar1 != '\0') {
      FUN_088e72e0(param_1);
    }
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
  }
  return;
}


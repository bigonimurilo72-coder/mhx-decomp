// FUN_088bce8c @ 088bce8c (size 472)

void FUN_088bce8c(int param_1)

{
  int iVar1;
  float fVar2;
  
  if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
    FUN_088b9988(param_1);
    return;
  }
  switch(*(undefined1 *)(param_1 + 0x79)) {
  case 0:
    *(undefined1 *)(param_1 + 0x79) = 1;
    FUN_088b9398(param_1);
    break;
  case 1:
    fVar2 = *(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c);
    if (fVar2 < 0.0) {
      fVar2 = *(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c);
    }
    if (80.0 < fVar2) {
      *(undefined1 *)(param_1 + 0x79) = 8;
      FUN_088b9b00(param_1);
    }
    else {
      *(undefined1 *)(param_1 + 0x79) = 2;
      FUN_088b9554(param_1);
    }
    break;
  case 2:
    iVar1 = FUN_088b9aac(param_1);
    if (iVar1 == 1) {
      *(undefined1 *)(param_1 + 0x79) = 3;
      FUN_088b951c(param_1);
    }
    else {
      *(undefined1 *)(param_1 + 0x79) = 4;
      FUN_088b9b00(param_1);
    }
    break;
  case 3:
    *(undefined1 *)(param_1 + 0x79) = 4;
    FUN_088b9b00(param_1);
    break;
  case 4:
    *(undefined1 *)(param_1 + 0x79) = 5;
    FUN_088b951c(param_1);
    break;
  case 5:
    *(undefined1 *)(param_1 + 0x79) = 6;
    FUN_088b9674(param_1);
    break;
  case 6:
    *(undefined1 *)(param_1 + 0x79) = 7;
    FUN_088b951c(param_1);
    break;
  case 7:
    *(undefined1 *)(param_1 + 0x79) = 1;
    FUN_088b9398(param_1);
    break;
  case 8:
    *(undefined1 *)(param_1 + 0x79) = 9;
    FUN_088b9398(param_1);
    break;
  case 9:
    *(undefined1 *)(param_1 + 0x79) = 1;
    FUN_088b9398(param_1);
  }
  return;
}


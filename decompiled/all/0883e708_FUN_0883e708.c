// FUN_0883e708 @ 0883e708 (size 148)

void FUN_0883e708(int param_1)

{
  char cVar1;
  float fVar2;
  
  if (*(char *)(param_1 + 0x69) == '\0') {
    if (*(char *)(param_1 + 0x3a4) == '\0') {
      fVar2 = 0.95;
    }
    else {
      fVar2 = 2.1;
    }
    cVar1 = *(char *)(param_1 + 0x39d);
  }
  else {
    if ((*(byte *)(param_1 + 0x361) & 2) == 0) {
      fVar2 = 1.2;
    }
    else {
      fVar2 = 1.7;
    }
    cVar1 = *(char *)(param_1 + 0x39d);
  }
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x44) = 0;
    return;
  }
  if (*(short *)(param_1 + 0x66) != 0x4000) {
    *(float *)(param_1 + 0x44) = -fVar2;
    return;
  }
  *(float *)(param_1 + 0x44) = fVar2;
  return;
}


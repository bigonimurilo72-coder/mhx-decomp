// FUN_0883ddd4 @ 0883ddd4 (size 148)

undefined4 FUN_0883ddd4(int param_1)

{
  float fVar1;
  float fVar2;
  
  if (*(char *)(param_1 + 0x405) != '\0') {
    return 0;
  }
  fVar1 = *(float *)(param_1 + 0x3f4);
  fVar2 = *(float *)(param_1 + 0x2c) - fVar1;
  if (fVar2 < 0.0) {
    fVar2 = fVar1 - *(float *)(param_1 + 0x2c);
  }
  if (fVar2 < 0.95) {
    *(float *)(param_1 + 0x2c) = fVar1;
    return 0;
  }
  FUN_0883de68();
  return 1;
}


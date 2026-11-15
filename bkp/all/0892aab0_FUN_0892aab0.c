// FUN_0892aab0 @ 0892aab0 (size 300)

void FUN_0892aab0(int param_1)

{
  float fVar1;
  
  if ((*(byte *)(param_1 + 0x6b) & 2) == 0) {
    fVar1 = *(float *)(param_1 + 0x2c);
  }
  else if (*(int *)(param_1 + 0x70) == 0) {
    fVar1 = *(float *)(param_1 + 0x2c);
  }
  else {
    if (*(int *)(param_1 + 0x74) == *(int *)(*(int *)(param_1 + 0x70) + 8)) {
      return;
    }
    fVar1 = *(float *)(param_1 + 0x2c);
  }
  if ((fVar1 - 5.0) - *(float *)(DAT_08a27a00 + 0x154) <= *(float *)(DAT_08a27a00 + 0x2c)) {
    if ((*(float *)(param_1 + 0x30) <= *(float *)(DAT_08a27a00 + 0x30)) &&
       (*(float *)(DAT_08a27a00 + 0x30) + *(float *)(DAT_08a27a00 + 0x158) <=
        *(float *)(param_1 + 0x30) + 30.0)) {
      FUN_0880701c(param_1,1,1,0x10);
      *(undefined1 *)(param_1 + 0x25) = 1;
      FUN_08804544(param_1,0x10012);
      FUN_0883fe00(DAT_08a27a00);
      FUN_088187e8(&DAT_089f2a00);
      FUN_08818854(&DAT_089f2a00);
      FUN_088188d0(&DAT_089f2a00);
      if ((*(byte *)(param_1 + 0x6b) & 0x10) != 0) {
        FUN_0892a8b4(*(undefined1 *)(param_1 + 0x6d));
      }
    }
  }
  return;
}


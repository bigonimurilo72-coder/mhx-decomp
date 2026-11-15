// FUN_0892cb98 @ 0892cb98 (size 464)

void FUN_0892cb98(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(DAT_08a27a00 + 0x30);
  fVar2 = *(float *)(param_1 + 0x30);
  if ((*(byte *)(param_1 + 0x6b) & 0x10) == 0) {
    if ((fVar2 <= fVar1) && (fVar1 <= fVar2 + 100.0)) {
      if ((*(float *)(param_1 + 0x2c) - 40.0 <= *(float *)(DAT_08a27a00 + 0x2c)) &&
         (*(float *)(DAT_08a27a00 + 0x2c) <= *(float *)(param_1 + 0x2c) + 40.0)) {
        FUN_08804544(param_1,0x1007a);
        FUN_0880701c(param_1,1,1,0x10);
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined1 *)(param_1 + 0x26) = 0;
        FUN_0883fe58(DAT_08a27a00,*(undefined2 *)(DAT_08a27a00 + 0x66));
        FUN_0892bee4(param_1);
        FUN_088188d0(&DAT_089f2a00);
        DAT_08a27858 = DAT_08a27858 | 8;
      }
    }
  }
  else if ((fVar2 <= fVar1) && (fVar1 <= fVar2 + 50.0)) {
    if ((*(float *)(param_1 + 0x2c) - 25.0 <= *(float *)(DAT_08a27a00 + 0x2c)) &&
       (*(float *)(DAT_08a27a00 + 0x2c) <= *(float *)(param_1 + 0x2c) + 25.0)) {
      FUN_08804544(param_1,0x1007a);
      FUN_0880701c(param_1,1,1,0x10);
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      FUN_0883fe58(DAT_08a27a00,*(undefined2 *)(DAT_08a27a00 + 0x66));
      FUN_0892bee4(param_1);
      FUN_088188d0(&DAT_089f2a00);
      DAT_08a27858 = DAT_08a27858 | 8;
    }
  }
  return;
}


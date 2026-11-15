// FUN_0886aabc @ 0886aabc (size 428)

void FUN_0886aabc(int param_1)

{
  if (*(byte *)(param_1 + 0x26) == 0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xbd19999a;
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    if (*(int *)(*(int *)(param_1 + 0x70) + 0x74) == param_1) {
      *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x74) = 0;
      FUN_0880786c(param_1,3);
    }
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
      if ((*(ushort *)(param_1 + 0x14e) & 4) != 0) {
        *(short *)(param_1 + 100) = *(short *)(param_1 + 0x66);
        if (*(short *)(param_1 + 0x66) == -0x4000) {
          *(undefined1 *)(param_1 + 0x7d) = 2;
          *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) - 1.0;
        }
        else {
          *(undefined1 *)(param_1 + 0x7d) = 1;
          *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + 1.0;
        }
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        FUN_08804544(param_1,0x10037);
        if ((*(ushort *)(param_1 + 0x14e) & 0x40) == 0) {
          *(undefined1 *)(param_1 + 0x26) = 0;
        }
        else {
          *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
          *(undefined1 *)(param_1 + 0x26) = 0;
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) - 1.0;
      FUN_08804544(param_1,0x10037);
      *(undefined1 *)(param_1 + 0x7d) = 0;
      if ((*(ushort *)(param_1 + 0x14e) & 0x20) != 0) {
        *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
        *(undefined4 *)(param_1 + 0x54) = 0;
      }
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  return;
}


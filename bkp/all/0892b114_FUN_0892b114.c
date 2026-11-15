// FUN_0892b114 @ 0892b114 (size 400)

void FUN_0892b114(int param_1)

{
  byte bVar1;
  byte bVar2;
  
  if ((*(byte *)(param_1 + 0x6b) & 1) == 0) {
    if ((*(float *)(param_1 + 0x2c) + 5.0 + *(float *)(DAT_08a27a00 + 0x154) <
         *(float *)(DAT_08a27a00 + 0x2c)) && (DAT_08a27898 == '\0')) {
      *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
      *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + 10.0;
      FUN_0880701c(param_1,3,1,0x10);
      *(undefined1 *)(param_1 + 0x25) = 3;
      FUN_08804544(param_1,0x10013);
      bVar1 = *(byte *)(param_1 + 0x6b);
      bVar2 = bVar1 & 8;
      if (((bVar1 & 8) != 0) && (bVar2 = bVar1 & 8, (bVar1 & 4) == 0)) {
        FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
        bVar1 = *(byte *)(param_1 + 0x6b);
        bVar2 = bVar1 & 8;
      }
      if ((bVar2 == 0) && ((bVar1 & 4) != 0)) {
        FUN_08960420(*(undefined4 *)(param_1 + 0xc4),1);
      }
    }
  }
  else if ((*(float *)(param_1 + 0x30) + 10.0 <= *(float *)(DAT_08a27a00 + 0x30)) &&
          (DAT_08a27898 == '\0')) {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
    FUN_0880701c(param_1,3,1,0x10);
    FUN_08807100(param_1);
    *(undefined1 *)(param_1 + 0x25) = 3;
    FUN_08804544(param_1,0x10013);
    FUN_0883fe00(DAT_08a27a00);
  }
  return;
}

